/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_e31e8a155de67d1af5312145da161ac9_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803C8310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e31e8a155de67d1af5312145da161ac9_>::`scalar deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  __int64 v4; // rcx

  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(lpMem + 6);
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
