/*
 * XREFs of ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z @ 0x18036F62C
 * Callers:
 *     ?PurgeAll@CRecycleBinManager@@UEAAJPEAUIFileOperation@@@Z @ 0x18036FE60 (-PurgeAll@CRecycleBinManager@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x18036FEF0 (-PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z @ 0x1803701E0 (-RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?AdviseFO@CRecycleBinFinishOperation@@QEAAJPEAUIFileOperation@@@Z @ 0x18036F6BC (-AdviseFO@CRecycleBinFinishOperation@@QEAAJPEAUIFileOperation@@@Z.c)
 *     ?Release@CRecycleBinFinishOperation@@UEAAKXZ @ 0x1803700C0 (-Release@CRecycleBinFinishOperation@@UEAAKXZ.c)
 */

__int64 __fastcall CRecycleBinFinishOperation::AddFinishOperation(
        struct IFileOperation *a1,
        struct IRecycleBinManager *a2)
{
  CRecycleBinFinishOperation *v4; // rax
  CRecycleBinFinishOperation *v5; // rbx
  unsigned int v6; // edi

  v4 = (CRecycleBinFinishOperation *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 2) = 0LL;
    *(_QWORD *)v4 = &CRecycleBinFinishOperation::`vftable';
    *((_DWORD *)v4 + 2) = 1;
    *((_QWORD *)v4 + 4) = a2;
    (*(void (__fastcall **)(struct IRecycleBinManager *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = CRecycleBinFinishOperation::AdviseFO(v5, a1);
    CRecycleBinFinishOperation::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
