/*
 * XREFs of ?PurgeAll@CRecycleBinManager@@UEAAJPEAUIFileOperation@@@Z @ 0x18036F670
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18004D490 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z @ 0x18036EE3C (-AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@.c)
 */

__int64 __fastcall CRecycleBinManager::PurgeAll(struct _DPA **this, struct IFileOperation *a2)
{
  int v4; // edi
  INT_PTR i; // rsi
  struct _DPA *v6; // rcx
  int v7; // edx
  PVOID Ptr; // rax

  v4 = CRecycleBinManager::_InitializeAllBins((CRecycleBinManager *)this);
  if ( v4 >= 0 )
  {
    for ( i = 0LL; ; ++i )
    {
      v6 = this[8];
      v7 = v6 ? *(_DWORD *)v6 : 0;
      if ( i >= v7 )
        break;
      Ptr = g_pfn_DPA_GetPtr(v6, i);
      (*(void (__fastcall **)(PVOID, struct IFileOperation *))(*(_QWORD *)Ptr + 64LL))(Ptr, a2);
    }
    CRecycleBinFinishOperation::AddFinishOperation(a2, (struct IRecycleBinManager *)this);
  }
  return (unsigned int)v4;
}
