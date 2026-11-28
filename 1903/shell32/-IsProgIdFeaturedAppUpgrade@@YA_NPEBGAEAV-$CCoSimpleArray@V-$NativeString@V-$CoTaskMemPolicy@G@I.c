/*
 * XREFs of ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@00@Z @ 0x1803BB498
 * Callers:
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BCB10 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003315C (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ??1?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180033204 (--1-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180033280 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18008D198 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?IsProgIdInList@@YA_NPEBG0@Z @ 0x18025CB54 (-IsProgIdInList@@YA_NPEBG0@Z.c)
 *     ??$UpgradeProgId@AEAPEBGAEAPEBG@OOBEUpgradeAppUserAssoc@OpenWithTelemetry@@QEAAXAEAPEBG0@Z @ 0x1803BA330 (--$UpgradeProgId@AEAPEBGAEAPEBG@OOBEUpgradeAppUserAssoc@OpenWithTelemetry@@QEAAXAEAPEBG0@Z.c)
 *     ?StartActivity@OOBEUpgradeAppUserAssoc@OpenWithTelemetry@@QEAAXXZ @ 0x1803BBA28 (-StartActivity@OOBEUpgradeAppUserAssoc@OpenWithTelemetry@@QEAAXXZ.c)
 *     McTemplateU0zzz @ 0x1803BD204 (McTemplateU0zzz.c)
 */

char __fastcall IsProgIdFeaturedAppUpgrade(PCWSTR pszSrch, _QWORD *a2, const WCHAR *a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 i; // rbx
  int v10; // edx
  int v11; // ecx
  LPCWSTR v12; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR v13; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK v14[40]; // [rsp+40h] [rbp-C0h] BYREF

  v4 = 0LL;
  v13 = pszSrch;
  v12 = a3;
  if ( !a2[1] )
    return 0;
  for ( i = 0LL; !IsProgIdInList(pszSrch, *(PCWSTR *)(i + *a2)); i += 24LL )
  {
    if ( (unsigned __int64)++v4 >= a2[1] )
      return 0;
  }
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"OOBEUpgradeAppUserAssoc");
  v14[0].Ptr = &OpenWithTelemetry::OOBEUpgradeAppUserAssoc::`vftable';
  OpenWithTelemetry::OOBEUpgradeAppUserAssoc::StartActivity((OpenWithTelemetry::OOBEUpgradeAppUserAssoc *)v14);
  OpenWithTelemetry::OOBEUpgradeAppUserAssoc::UpgradeProgId<unsigned short const * &,unsigned short const * &>(
    (__int64)v14,
    &v12,
    &v13);
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v14, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
    McTemplateU0zzz(v11, v10, (_DWORD)v13, (_DWORD)v12, a4);
  v14[0].Ptr = &OpenWithTelemetry::OOBEUpgradeAppUserAssoc::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)v14);
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v14);
  return 1;
}
