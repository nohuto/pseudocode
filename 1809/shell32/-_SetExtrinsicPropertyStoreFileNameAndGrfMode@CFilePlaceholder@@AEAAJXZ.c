/*
 * XREFs of ?_SetExtrinsicPropertyStoreFileNameAndGrfMode@CFilePlaceholder@@AEAAJXZ @ 0x1803CAB9C
 * Callers:
 *     ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x1803C99A0 (-Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePlaceholder::_SetExtrinsicPropertyStoreFileNameAndGrfMode(CFilePlaceholder *this)
{
  int v1; // esi
  __int64 *v3; // rdi
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( *((_QWORD *)this + 15) )
  {
    v3 = (__int64 *)((char *)this + 184);
    if ( *((_QWORD *)this + 23) )
    {
      v5 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
      v1 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))*v3)(
             *v3,
             &GUID_73ccb781_dcec_41e9_aafb_ab5d5165387f,
             &v5);
      if ( v1 >= 0 )
      {
        v1 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 40LL))(
               v5,
               *((_QWORD *)this + 15),
               *((unsigned int *)this + 36));
        if ( v1 >= 0 )
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v3);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
    }
  }
  return (unsigned int)v1;
}
