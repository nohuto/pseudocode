/*
 * XREFs of ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x180087124
 * Callers:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x180086E8C (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x18044AE78 (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800871E4 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetAppIdFromProgId(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  int v4; // eax
  unsigned int v5; // edi
  unsigned int v6; // ebx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-28h]
  void *v10; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
  v4 = AssocElemCreateForClass(&CLSID_AssocFixedProgidElement, a1, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v10);
  v5 = v4;
  v6 = -2147023741;
  if ( v4 != -2147023741 )
  {
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x212,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultBrowser.cpp",
        (const char *)(unsigned int)v4,
        v9);
      v6 = v5;
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v10 + 24LL))(
             v10,
             458757LL,
             0LL,
             a2);
      v6 = v7;
      if ( v7 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x213,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultBrowser.cpp",
          (const char *)(unsigned int)v7,
          v9);
      else
        v6 = 0;
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
  return v6;
}
