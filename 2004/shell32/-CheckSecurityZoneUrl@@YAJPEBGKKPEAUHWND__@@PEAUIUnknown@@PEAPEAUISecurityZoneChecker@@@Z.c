/*
 * XREFs of ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z @ 0x1801E48D4
 * Callers:
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x1801EF28C (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x180200318 (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 *     ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z @ 0x1804F33F0 (-s_OpenLocation@COpenLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetSecurityZoneChecker@@YAJPEAPEAUISecurityZoneChecker@@0@Z @ 0x1801FA1E4 (-_GetSecurityZoneChecker@@YAJPEAPEAUISecurityZoneChecker@@0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CheckSecurityZoneUrl(
        const unsigned __int16 *a1,
        unsigned int a2,
        unsigned int a3,
        HWND a4,
        struct IUnknown *a5)
{
  struct ISecurityZoneChecker **v9; // rcx
  int SecurityZoneChecker; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  struct ISecurityZoneChecker *v14; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  SecurityZoneChecker = _GetSecurityZoneChecker(v9, &v14);
  v11 = SecurityZoneChecker;
  if ( SecurityZoneChecker >= 0 )
  {
    SecurityZoneChecker = (*(__int64 (__fastcall **)(struct ISecurityZoneChecker *, const unsigned __int16 *, _QWORD, _QWORD, HWND, struct IUnknown *, _QWORD))(*(_QWORD *)v14 + 24LL))(
                            v14,
                            a1,
                            a2,
                            a3,
                            a4,
                            a5,
                            0LL);
    v11 = SecurityZoneChecker;
    if ( SecurityZoneChecker >= 0 )
    {
      v11 = 0;
      goto LABEL_7;
    }
    v12 = 125LL;
  }
  else
  {
    v12 = 124LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\securityzonehelpers.h",
    (const char *)(unsigned int)SecurityZoneChecker);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  return v11;
}
