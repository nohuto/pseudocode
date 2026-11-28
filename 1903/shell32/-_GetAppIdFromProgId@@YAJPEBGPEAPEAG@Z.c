/*
 * XREFs of ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1800C9F48
 * Callers:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800C9CC0 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x180403BA0 (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800CA008 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetAppIdFromProgId(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edi
  int v7; // eax
  void *v9; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  v4 = AssocElemCreateForClass(&CLSID_AssocFixedProgidElement, a1, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v9);
  v5 = -2147023741;
  v6 = v4;
  if ( v4 != -2147023741 )
  {
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x212,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultbrowser.cpp",
        (const char *)(unsigned int)v4);
      v5 = v6;
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v9 + 24LL))(
             v9,
             458757LL,
             0LL,
             a2);
      v5 = v7;
      if ( v7 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x213,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultbrowser.cpp",
          (const char *)(unsigned int)v7);
      else
        v5 = 0;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  return v5;
}
