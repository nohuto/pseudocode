/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_cba55e9308f0975a547068194c01a2ab___ @ 0x18019E61C
 * Callers:
 *     ?GetExplorerCommandProvider@CFolderTypeDescription@@UEAAJPEAPEAUIExplorerCommandProvider@@@Z @ 0x18019F3B0 (-GetExplorerCommandProvider@CFolderTypeDescription@@UEAAJPEAPEAUIExplorerCommandProvider@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_cba55e9308f0975a547068194c01a2ab___(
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
