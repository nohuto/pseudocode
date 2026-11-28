/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_c98070053602ceddf5c6c0c5725eab00___ @ 0x1801E795C
 * Callers:
 *     ?GetExplorerCommandProvider@CFolderTypeDescription@@UEAAJPEAPEAUIExplorerCommandProvider@@@Z @ 0x1801E86E0 (-GetExplorerCommandProvider@CFolderTypeDescription@@UEAAJPEAPEAUIExplorerCommandProvider@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_c98070053602ceddf5c6c0c5725eab00___(
        PSRWLOCK *a1,
        __int64 a2)
{
  int CommandProviderForFolderType; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (CommandProviderForFolderType = GetCommandProviderForFolderType(*(_QWORD *)a2 + 32LL, **(_QWORD **)(a2 + 8)))
      : (CommandProviderForFolderType = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        CommandProviderForFolderType == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (CommandProviderForFolderType = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1),
          CommandProviderForFolderType >= 0) )
    {
      CommandProviderForFolderType = GetCommandProviderForFolderType(*(_QWORD *)a2 + 32LL, **(_QWORD **)(a2 + 8));
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)CommandProviderForFolderType;
}
