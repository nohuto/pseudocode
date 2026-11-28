/*
 * XREFs of ?CheckForDuplicateItem@CAutoDestItemsList@@QEAAJPEAUIShellItem@@@Z @ 0x180495634
 * Callers:
 *     ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x180496E78 (-_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoDestItemsList::CheckForDuplicateItem(CAutoDestItemsList *this, struct IShellItem *a2)
{
  unsigned int v4; // esi
  signed int i; // edi
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-30h] BYREF
  int v10; // [rsp+3Ch] [rbp-2Ch] BYREF

  v4 = 0;
  for ( i = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 2) + 24LL))(
              *((_QWORD *)this + 2),
              &v9); i >= 0; ++v4 )
  {
    if ( v4 >= v9 )
      break;
    v8 = 0LL;
    v6 = *((_QWORD *)this + 2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
           v6,
           v4,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v8) >= 0
      && (*(int (__fastcall **)(__int64, struct IShellItem *, __int64, int *))(*(_QWORD *)v8 + 56LL))(
           v8,
           a2,
           805306368LL,
           &v10) >= 0 )
    {
      i = v10 == 0 ? 0x80004005 : 0;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  }
  return (unsigned int)i;
}
