/*
 * XREFs of ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803F1BD0
 * Callers:
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803F1428 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x18001523C (-IsFileExtension@@YAHPEBG@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180055200 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     UserAssocSet @ 0x18007C180 (UserAssocSet.c)
 *     ??1?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@QEAA@XZ @ 0x18007C454 (--1-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimpleArrayStandardCompareHelper@PEAU.c)
 *     ?_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x18007C4E4 (-_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationEle.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180083F88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800A35F0 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x1800A68C8 (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?ShouldReplaceBrowserProgId@@YA_NXZ @ 0x180125EB0 (-ShouldReplaceBrowserProgId@@YA_NXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801BB78C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?IsProgIdInList@@YA_NPEBG0@Z @ 0x180284218 (-IsProgIdInList@@YA_NPEBG0@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180285F70 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18028C8D4 (--0-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1SetDefaultProgramAggregated@OpenWithTelemetry@@QEAA@XZ @ 0x18028CAD0 (--1SetDefaultProgramAggregated@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXXZ @ 0x18028EF2C (-StartActivity@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXXZ.c)
 *     ??$StopWithResult@KPEBGPEBG@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG1@Z @ 0x1803EFA18 (--$StopWithResult@KPEBGPEBG@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG.c)
 *     ?_IsGeneratedProgId@@YA_NPEBG@Z @ 0x1803F1B04 (-_IsGeneratedProgId@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _ReapplyUserAssociationsXml(__int64 a1, int a2)
{
  int DefaultAssociationsXml; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  bool v7; // r13
  __int64 v8; // rsi
  __int64 v9; // rdi
  BOOL v10; // ebx
  int UserAssociationChoice; // eax
  PCWSTR v12; // r12
  const unsigned __int16 *v13; // rbx
  const WCHAR *v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // rdx
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  const unsigned __int16 *v21; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR pszSrch; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  void *v25[3]; // [rsp+60h] [rbp-A0h] BYREF
  void *v26[3]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v27; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v28; // [rsp+98h] [rbp-68h]
  __int64 v29; // [rsp+A0h] [rbp-60h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  _QWORD v31[40]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v19 = a2;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  DefaultAssociationsXml = _LoadDefaultAssociationsXml(a1, (__int64)&v27);
  v3 = DefaultAssociationsXml;
  if ( DefaultAssociationsXml < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x561,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)DefaultAssociationsXml);
    goto LABEL_27;
  }
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v31);
  v31[0] = &OpenWithTelemetry::SetDefaultProgramAggregated::`vftable';
  OpenWithTelemetry::SetDefaultProgramAggregated::StartActivity((OpenWithTelemetry::SetDefaultProgramAggregated *)v31);
  memset(v26, 0, sizeof(v26));
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v26,
         &pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v3 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x565,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_26;
  }
  memset(v25, 0, sizeof(v25));
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v25,
         &pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v3 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x567,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_25;
  }
  v7 = ShouldReplaceBrowserProgId();
  v8 = 0LL;
  if ( !v28 )
  {
LABEL_24:
    v20 = (__int64)v26[0];
    v21 = (const unsigned __int16 *)v25[0];
    v19 = 2;
    OpenWithTelemetry::SetDefaultProgramAggregated::StopWithResult<unsigned long,unsigned short const *,unsigned short const *>(
      (OpenWithTelemetry::SetDefaultProgramAggregated *)v31,
      v6,
      &v19,
      &v21,
      (const unsigned __int16 **)&v20);
    v3 = 0;
    goto LABEL_25;
  }
  while ( 1 )
  {
    v9 = *(_QWORD *)(v27 + 8 * v8);
    if ( !_IsGeneratedProgId((const unsigned __int16 *)(v9 + 1040)) )
      break;
LABEL_23:
    if ( ++v8 >= v28 )
      goto LABEL_24;
  }
  pszSrch = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v10 = IsFileExtension((const unsigned __int16 *)v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSrch);
  v23 = -1LL;
  v24 = -1LL;
  UserAssociationChoice = GetUserAssociationChoice(!v10, (const unsigned __int16 *)v9, 1u, (void **)&pszSrch);
  v12 = pszSrch;
  if ( UserAssociationChoice != -2147023741
    && UserAssociationChoice != -2147024894
    && (UserAssociationChoice < 0 || !*(_BYTE *)(v9 + 1118) || !IsProgIdInList(pszSrch, (PCWSTR)(v9 + 1120))) )
  {
LABEL_22:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((void **)&pszSrch);
    goto LABEL_23;
  }
  if ( !v7 || (v13 = (const unsigned __int16 *)(v9 + 1900), !*(_WORD *)(v9 + 1900)) )
    v13 = (const unsigned __int16 *)(v9 + 1040);
  v14 = &pszStart;
  if ( v12 )
    v14 = v12;
  LogAppDefaultInfo(L"AppDefaults-Logon-UpgradeDefault: current=%s, new=%s", v14, v13);
  UserAssocSet(2, (unsigned __int16 *)v9, v13);
  CAssocHandler::s_AdjustPromptCount((WCHAR *)v9, 0LL, v15, ASSOC_FILTER_NONE);
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
          (__int64)v26,
          (__int64)L"%s%s",
          v13,
          L";");
  v3 = v16;
  if ( v16 >= 0 )
  {
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            (__int64)v25,
            (__int64)L"%s%s",
            v9,
            L";");
    v3 = v16;
    if ( v16 < 0 )
    {
      v17 = 1405LL;
      goto LABEL_29;
    }
    goto LABEL_22;
  }
  v17 = 1404LL;
LABEL_29:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    (const char *)(unsigned int)v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((void **)&pszSrch);
LABEL_25:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v25);
LABEL_26:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v26);
  OpenWithTelemetry::SetDefaultProgramAggregated::~SetDefaultProgramAggregated((OpenWithTelemetry::SetDefaultProgramAggregated *)v31);
LABEL_27:
  CSimplePointerArrayCoTaskMem<AssociationElement,CSimpleArrayStandardCompareHelper<AssociationElement *>>::~CSimplePointerArrayCoTaskMem<AssociationElement,CSimpleArrayStandardCompareHelper<AssociationElement *>>(&v27);
  return v3;
}
