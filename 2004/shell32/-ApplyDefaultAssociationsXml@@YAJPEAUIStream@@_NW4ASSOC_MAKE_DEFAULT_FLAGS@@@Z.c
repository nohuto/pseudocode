/*
 * XREFs of ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803EFAAC
 * Callers:
 *     ?ApplyUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z @ 0x18028CF30 (-ApplyUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x18028D120 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1803F00C4 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803F11C8 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180055200 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     UserAssocSet @ 0x18007C180 (UserAssocSet.c)
 *     ??1?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@QEAA@XZ @ 0x18007C454 (--1-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimpleArrayStandardCompareHelper@PEAU.c)
 *     ?_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x18007C4E4 (-_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationEle.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180083F88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?ShouldReplaceBrowserProgId@@YA_NXZ @ 0x180125EB0 (-ShouldReplaceBrowserProgId@@YA_NXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801BB78C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18028408C (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180285F70 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18028C8D4 (--0-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1SetDefaultProgramAggregated@OpenWithTelemetry@@QEAA@XZ @ 0x18028CAD0 (--1SetDefaultProgramAggregated@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXXZ @ 0x18028EF2C (-StartActivity@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXXZ.c)
 *     ??$StopWithResult@KPEBGPEBG@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG1@Z @ 0x1803EFA18 (--$StopWithResult@KPEBGPEBG@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG.c)
 *     ?GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x1803F09E0 (-GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Interna.c)
 *     ?_IsGeneratedProgId@@YA_NPEBG@Z @ 0x1803F1B04 (-_IsGeneratedProgId@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ApplyDefaultAssociationsXml(__int64 a1, char a2, int a3)
{
  int DefaultAssociationsXml; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rdx
  bool v9; // r12
  __int64 v10; // rdi
  __int64 v11; // r13
  unsigned __int16 *v12; // rsi
  const unsigned __int16 *v13; // rbx
  __int64 v14; // r8
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  const unsigned __int16 *v19; // [rsp+40h] [rbp-C0h] BYREF
  void *v20[3]; // [rsp+48h] [rbp-B8h] BYREF
  void *v21[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  __int64 v25; // [rsp+90h] [rbp-70h]
  _QWORD v26[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v17 = a3;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  DefaultAssociationsXml = _LoadDefaultAssociationsXml(a1, (__int64)&v22);
  v4 = DefaultAssociationsXml;
  if ( DefaultAssociationsXml < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x532,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)DefaultAssociationsXml);
    goto LABEL_23;
  }
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v26);
  v26[0] = &OpenWithTelemetry::SetDefaultProgramAggregated::`vftable';
  OpenWithTelemetry::SetDefaultProgramAggregated::StartActivity((OpenWithTelemetry::SetDefaultProgramAggregated *)v26);
  memset(v21, 0, sizeof(v21));
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v21,
         &pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v4 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x536,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_22;
  }
  memset(v20, 0, sizeof(v20));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v20,
         &pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v4 = v6;
  if ( v6 < 0 )
  {
    v7 = 1336LL;
    goto LABEL_25;
  }
  v9 = ShouldReplaceBrowserProgId();
  v10 = 0LL;
  if ( !v23 )
  {
LABEL_20:
    v18 = (__int64)v21[0];
    v19 = (const unsigned __int16 *)v20[0];
    v17 = 0;
    OpenWithTelemetry::SetDefaultProgramAggregated::StopWithResult<unsigned long,unsigned short const *,unsigned short const *>(
      (OpenWithTelemetry::SetDefaultProgramAggregated *)v26,
      v8,
      &v17,
      &v19,
      (const unsigned __int16 **)&v18);
    v4 = 0;
    goto LABEL_21;
  }
  v11 = v22;
  while ( 1 )
  {
    v12 = *(unsigned __int16 **)(v11 + 8 * v10);
    if ( _IsGeneratedProgId(v12 + 520)
      || a2
      && (int)GetCategoryForFileExtension(
                v12,
                (enum Windows::Internal::ApplicationDefaults::ApplicationDefaultCategory *)&v18) >= 0
      && IsFeaturedApplicationDisabled(v18) )
    {
      goto LABEL_19;
    }
    if ( !v9 || (v13 = v12 + 950, !v12[950]) )
      v13 = v12 + 520;
    UserAssocSet(2, v12, v13);
    CAssocHandler::s_AdjustPromptCount(v12, 0LL, v14, ASSOC_FILTER_NONE);
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
           (__int64)v21,
           (__int64)L"%s%s",
           v13,
           L";");
    v4 = v6;
    if ( v6 < 0 )
      break;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
           (__int64)v20,
           (__int64)L"%s%s",
           v12,
           L";");
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 1351LL;
      goto LABEL_25;
    }
LABEL_19:
    if ( ++v10 >= v23 )
      goto LABEL_20;
  }
  v7 = 1350LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    (const char *)(unsigned int)v6);
LABEL_21:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v20);
LABEL_22:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v21);
  OpenWithTelemetry::SetDefaultProgramAggregated::~SetDefaultProgramAggregated((OpenWithTelemetry::SetDefaultProgramAggregated *)v26);
LABEL_23:
  CSimplePointerArrayCoTaskMem<AssociationElement,CSimpleArrayStandardCompareHelper<AssociationElement *>>::~CSimplePointerArrayCoTaskMem<AssociationElement,CSimpleArrayStandardCompareHelper<AssociationElement *>>(&v22);
  return v4;
}
