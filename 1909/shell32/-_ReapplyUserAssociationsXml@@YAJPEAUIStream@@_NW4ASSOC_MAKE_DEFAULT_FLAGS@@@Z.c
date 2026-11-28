/*
 * XREFs of ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BC490
 * Callers:
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1803BBD3C (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18003FC10 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800675D0 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     UserAssocSet @ 0x180069B28 (UserAssocSet.c)
 *     ??1?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@QEAA@XZ @ 0x180069CC8 (--1-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimpleArrayStandardCompareHelper@PEAU.c)
 *     ?_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x180069D54 (-_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationEle.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800807B0 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800A8F3C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?ShouldReplaceBrowserProgId@@YA_NXZ @ 0x180115654 (-ShouldReplaceBrowserProgId@@YA_NXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180199C58 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801A17E4 (--0-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1SetDefaultProgramAggregated@OpenWithTelemetry@@QEAA@XZ @ 0x1801A1AF4 (--1SetDefaultProgramAggregated@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXXZ @ 0x1801A419C (-StartActivity@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x180202080 (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z.c)
 *     ?IsProgIdInList@@YA_NPEBG0@Z @ 0x18025C1D4 (-IsProgIdInList@@YA_NPEBG0@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x18025DD28 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ??$StopWithResult@KPEBGPEBG@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG1@Z @ 0x1803B9CB8 (--$StopWithResult@KPEBGPEBG@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG.c)
 *     ??1?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAA@XZ @ 0x1803B9DB4 (--1-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0.c)
 *     ?GatherFeaturedAppUpgradeProgIds@@YAXAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x1803BAB0C (-GatherFeaturedAppUpgradeProgIds@@YAXAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 *     ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@00@Z @ 0x1803BAE24 (-IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 *     ?_IsGeneratedProgId@@YA_NPEBG@Z @ 0x1803BC3C4 (-_IsGeneratedProgId@@YA_NPEBG@Z.c)
 */

__int64 __fastcall _ReapplyUserAssociationsXml(__int64 a1, unsigned __int8 a2, unsigned int a3)
{
  int DefaultAssociationsXml; // esi
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int16 *v8; // rdi
  int v9; // eax
  unsigned __int16 *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rdi
  int v15; // ebx
  int UserAssociationChoice; // eax
  const WCHAR *v17; // r12
  unsigned __int16 *v18; // rbx
  const WCHAR *v19; // rdx
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rdx
  char v24; // [rsp+30h] [rbp-D0h]
  unsigned int v25; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v27; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR pszSrch; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h]
  __int64 v30; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v31; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h]
  __int64 v33; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v34; // [rsp+78h] [rbp-88h] BYREF
  __int64 v35; // [rsp+80h] [rbp-80h]
  __int64 v36; // [rsp+88h] [rbp-78h]
  __int64 v37; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v38; // [rsp+98h] [rbp-68h]
  __int64 v39; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+A8h] [rbp-58h]
  _QWORD v41[4]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v42[40]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  v25 = a3;
  LogAppDefaultInfo(L"AppDefaults-Logon-ApplyDefaultsOnUpgrade: upgrade=%d", a2);
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  DefaultAssociationsXml = _LoadDefaultAssociationsXml(a1, (__int64)&v37);
  if ( DefaultAssociationsXml < 0 )
    goto LABEL_29;
  memset(v41, 0, sizeof(v41));
  if ( a2 )
    GatherFeaturedAppUpgradeProgIds(v41);
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v42);
  v42[0] = &OpenWithTelemetry::SetDefaultProgramAggregated::`vftable';
  OpenWithTelemetry::SetDefaultProgramAggregated::StartActivity((OpenWithTelemetry::SetDefaultProgramAggregated *)v42);
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         (LPVOID *)&v34,
         0LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5CB,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_36;
  }
  v8 = v34;
  StringCchCopyNW((char *)v34, 1LL, (char *)&pszStart, 0LL);
  v35 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         (LPVOID *)&v31,
         0LL);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5CD,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_34;
  }
  v10 = v31;
  StringCchCopyNW((char *)v31, 1LL, (char *)&pszStart, 0LL);
  v32 = 0LL;
  v12 = 0LL;
  v24 = ShouldReplaceBrowserProgId(v11);
  if ( !v38 )
  {
LABEL_28:
    v26 = (__int64)v8;
    v27 = v10;
    v25 = 2;
    OpenWithTelemetry::SetDefaultProgramAggregated::StopWithResult<unsigned long,unsigned short const *,unsigned short const *>(
      (OpenWithTelemetry::SetDefaultProgramAggregated *)v42,
      v13,
      (RTL_SRWLOCK *)&v25,
      (const unsigned __int16 **)&v27,
      (const unsigned __int16 **)&v26);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v31);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v34);
    OpenWithTelemetry::SetDefaultProgramAggregated::~SetDefaultProgramAggregated((OpenWithTelemetry::SetDefaultProgramAggregated *)v42);
    CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::~CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>((__int64)v41);
LABEL_29:
    v7 = DefaultAssociationsXml;
    goto LABEL_30;
  }
  while ( 1 )
  {
    v14 = *(_QWORD *)(v37 + 8 * v12);
    if ( !_IsGeneratedProgId((const unsigned __int16 *)(v14 + 1040)) )
      break;
LABEL_26:
    if ( ++v12 >= v38 )
    {
      v8 = v34;
      v10 = v31;
      goto LABEL_28;
    }
  }
  pszSrch = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  if ( !v14 || (v15 = 0, *(_WORD *)v14 != 46) )
    v15 = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSrch);
  v29 = -1LL;
  v30 = -1LL;
  UserAssociationChoice = GetUserAssociationChoice(v15, (_WORD *)v14, 1u, (void **)&pszSrch);
  v17 = pszSrch;
  DefaultAssociationsXml = UserAssociationChoice;
  if ( UserAssociationChoice != -2147023741
    && UserAssociationChoice != -2147024894
    && (UserAssociationChoice < 0
     || (!*(_BYTE *)(v14 + 1118) || !IsProgIdInList(pszSrch, (PCWSTR)(v14 + 1120)))
     && !IsProgIdFeaturedAppUpgrade((PCWSTR)(v14 + 1040), v41, v17, v14)) )
  {
LABEL_25:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&pszSrch);
    goto LABEL_26;
  }
  if ( !v24 || (v18 = (unsigned __int16 *)(v14 + 1900), !*(_WORD *)(v14 + 1900)) )
    v18 = (unsigned __int16 *)(v14 + 1040);
  v19 = &pszStart;
  if ( v17 )
    v19 = v17;
  LogAppDefaultInfo(L"AppDefaults-Logon-UpgradeDefault: current=%s, new=%s", v19, v18);
  UserAssocSet((HKEY)2, (unsigned __int16 *)v14, v18, v25);
  CAssocHandler::s_AdjustPromptCount((WCHAR *)v14, 0LL, v20, ASSOC_FILTER_NONE);
  v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
          (__int64)&v34,
          (__int64)L"%s%s",
          v18,
          L";");
  v7 = v21;
  if ( v21 >= 0 )
  {
    v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            (__int64)&v31,
            (__int64)L"%s%s",
            v14,
            L";");
    v7 = v21;
    if ( v21 < 0 )
    {
      v22 = 1507LL;
      goto LABEL_32;
    }
    goto LABEL_25;
  }
  v22 = 1506LL;
LABEL_32:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
    (const char *)(unsigned int)v21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&pszSrch);
LABEL_34:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v31);
LABEL_36:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v34);
  OpenWithTelemetry::SetDefaultProgramAggregated::~SetDefaultProgramAggregated((OpenWithTelemetry::SetDefaultProgramAggregated *)v42);
  CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::~CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>((__int64)v41);
LABEL_30:
  CSimplePointerArrayCoTaskMem<AssociationElement,CSimpleArrayStandardCompareHelper<AssociationElement *>>::~CSimplePointerArrayCoTaskMem<AssociationElement,CSimpleArrayStandardCompareHelper<AssociationElement *>>(&v37);
  return v7;
}
