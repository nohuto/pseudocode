/*
 * XREFs of ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x1800B0020
 * Callers:
 *     ?SuspendUpdating@CRecycleBinManager@@UEAAJH@Z @ 0x1803A3130 (-SuspendUpdating@CRecycleBinManager@@UEAAJH@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x1803A32E0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800B00A4 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::IsEmpty(struct _DPA **this)
{
  int v2; // ebx
  INT_PTR i; // rdi
  struct _DPA *v4; // rcx
  int v5; // eax
  PVOID Ptr; // rax

  v2 = CRecycleBinManager::_InitializeAllBins((CRecycleBinManager *)this);
  if ( v2 >= 0 )
  {
    v2 = 0;
    for ( i = 0LL; ; ++i )
    {
      v4 = this[8];
      v5 = v4 ? *(_DWORD *)v4 : 0;
      if ( i >= v5 )
        break;
      Ptr = g_pfn_DPA_GetPtr(v4, i);
      if ( (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 56LL))(Ptr) == 1 )
        return 1;
    }
  }
  return (unsigned int)v2;
}
