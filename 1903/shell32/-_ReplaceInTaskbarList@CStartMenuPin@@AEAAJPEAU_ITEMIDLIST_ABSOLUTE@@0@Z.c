/*
 * XREFs of ?_ReplaceInTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1801152FC
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802E9FC0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStartMenuPin::_ReplaceInTaskbarList(
        CStartMenuPin *this,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        struct _ITEMIDLIST_ABSOLUTE *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_TaskbandPin, 0LL, 1u, &GUID_0dd79ae2_d156_45d4_9eeb_3b549769e940, &ppv);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 371LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\startpin.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_9;
  }
  v5 = (*(__int64 (__fastcall **)(LPVOID, struct _ITEMIDLIST_ABSOLUTE *, struct _ITEMIDLIST_ABSOLUTE *, __int64))(*(_QWORD *)ppv + 128LL))(
         ppv,
         a2,
         a3,
         18LL);
  v6 = v5;
  if ( v5 != -2147023728 )
  {
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_9;
    }
    v7 = 378LL;
    goto LABEL_7;
  }
  v6 = 1;
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v6;
}
