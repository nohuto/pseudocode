/*
 * XREFs of ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1803BD0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800619C8 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?SampleEnlightenmentUser@@YAJXZ @ 0x180061B04 (-SampleEnlightenmentUser@@YAJXZ.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180062134 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ??1?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800621DC (--1-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180062258 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil.c)
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x18006256C (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800ABDFC (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     McTemplateU0d @ 0x1801DB158 (McTemplateU0d.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1803BC09C (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x1803BC850 (-ApplyExtraPrompts@@YAJXZ.c)
 *     ?StartActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAAXXZ @ 0x1803BD304 (-StartActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803BDA68 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::OnCreate(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char a4)
{
  int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // r8
  CDefaultAssociationsProfileHandler *v9; // rcx
  __int64 v10; // rcx
  int v12; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C8h] BYREF
  RTL_SRWLOCK v14[40]; // [rsp+48h] [rbp-C0h] BYREF

  LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileCreated", a2, a3);
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"DefaultAssociationsOnCreate");
  v14[0].Ptr = &OpenWithTelemetry::DefaultAssociationsOnCreate::`vftable';
  OpenWithTelemetry::DefaultAssociationsOnCreate::StartActivity((OpenWithTelemetry::DefaultAssociationsOnCreate *)v14);
  v6 = 0;
  if ( (a4 & 8) == 0
    || (LODWORD(v13) = 4, (int)SHWindowsPolicyGetValue(&POLID_DisableRoamedProfileInit, &v12, &v13) < 0)
    || !v12 )
  {
    CDefaultAssociationsProfileHandler::_HandleEventForDesktopSetting((__int64)this, 1LL);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v7, (__int64)&Shell32_DefaultAssociationsProfileHandler_OnCreate_OEM_Start, v8);
    ApplyExtraPrompts();
    v6 = CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(
           v9,
           L"%windir%\\system32\\oemdefaultassociations.xml");
    if ( v6 == -2147024894 )
      v6 = 0;
    if ( v6 >= 0 )
    {
      v12 = 24;
      _RegSetKeyValue(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\Shell\\Associations",
        L"FileAssociationsUpdateVersion",
        4u,
        (BYTE *)&v12,
        4u);
      SampleEnlightenmentUser();
      ApplyDefaultsForExtension();
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0d(v10, &Shell32_DefaultAssociationsProfileHandler_OnCreate_OEM_Stop, (unsigned int)v6);
  }
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v14, 0);
  v14[0].Ptr = &OpenWithTelemetry::DefaultAssociationsOnCreate::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)v14);
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v14);
  return (unsigned int)v6;
}
