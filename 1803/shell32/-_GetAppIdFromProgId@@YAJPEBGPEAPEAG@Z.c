/*
 * XREFs of ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x180083434
 * Callers:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800831BC (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x1803950F0 (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180040160 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18005C220 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetAppIdFromProgId(const unsigned __int16 *a1, CAssocShellElement **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(__int64, unsigned int, const unsigned __int16 *, CAssocShellElement **); // rax
  int String; // eax
  void *v10; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
  v4 = AssocElemCreateForClass(&CLSID_AssocFixedProgidElement, a1, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v10);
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
      v7 = *(__int64 (__fastcall **)(__int64, unsigned int, const unsigned __int16 *, CAssocShellElement **))(*(_QWORD *)v10 + 24LL);
      if ( v7 == CAssocProgidElement::QueryString )
        String = CAssocProgidElement::QueryString((__int64)v10, 0x70005u, 0LL, a2);
      else
        String = v7((__int64)v10, 458757u, 0LL, a2);
      v5 = String;
      if ( String < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x213,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultbrowser.cpp",
          (const char *)(unsigned int)String);
      else
        v5 = 0;
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
  return v5;
}
