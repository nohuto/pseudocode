/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_565c3e478d05587109bf7d48609c6406_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180361A90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_565c3e478d05587109bf7d48609c6406_>::`scalar deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  __int64 v4; // rcx

  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(lpMem + 5);
  v4 = lpMem[3];
  if ( v4 )
  {
    lpMem[3] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
