/*
 * XREFs of ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803B9DC0
 * Callers:
 *     ?ApplyUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z @ 0x1801A1F60 (-ApplyUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x1801A2020 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1803BA384 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803BBB08 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18003FC10 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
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
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18025C018 (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x18025DD28 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ??$StopWithResult@KPEBGPEBG@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG1@Z @ 0x1803B9CB8 (--$StopWithResult@KPEBGPEBG@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG.c)
 *     ?GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x1803BAC60 (-GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Interna.c)
 *     ?_IsGeneratedProgId@@YA_NPEBG@Z @ 0x1803BC3C4 (-_IsGeneratedProgId@@YA_NPEBG@Z.c)
 */

__int64 __fastcall ApplyDefaultAssociationsXml(__int64 a1, char a2, unsigned int a3)
{
  int DefaultAssociationsXml; // eax
  unsigned int v4; // ebx
  int v5; // eax
  unsigned __int16 *v6; // rdi
  int v7; // eax
  unsigned __int16 *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rdx
  char v11; // r13
  __int64 v12; // rsi
  __int64 v13; // r12
  unsigned __int16 *v14; // rdi
  unsigned __int16 *v15; // rbx
  __int64 v16; // r8
  __int64 v17; // rdx
  unsigned int v20; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v22; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v23; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h]
  __int64 v25; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h]
  __int64 v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+90h] [rbp-70h]
  _QWORD v33[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v20 = a3;
  DefaultAssociationsXml = _LoadDefaultAssociationsXml(a1, (__int64)&v29);
  v4 = DefaultAssociationsXml;
  if ( DefaultAssociationsXml >= 0 )
  {
    wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v33);
    v33[0] = &OpenWithTelemetry::SetDefaultProgramAggregated::`vftable';
    OpenWithTelemetry::SetDefaultProgramAggregated::StartActivity((OpenWithTelemetry::SetDefaultProgramAggregated *)v33);
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           (LPVOID *)&v26,
           0LL);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x563,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v5);
    }
    else
    {
      v6 = v26;
      StringCchCopyNW((char *)v26, 1LL, (char *)&pszStart, 0LL);
      v27 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
             (LPVOID *)&v23,
             0LL);
      v4 = v7;
      if ( v7 < 0 )
      {
        v17 = 1381LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
          (const char *)(unsigned int)v7);
      }
      else
      {
        v8 = v23;
        StringCchCopyNW((char *)v23, 1LL, (char *)&pszStart, 0LL);
        v24 = 0LL;
        v11 = ShouldReplaceBrowserProgId(v9);
        v12 = 0LL;
        if ( v30 )
        {
          v13 = v29;
          while ( 1 )
          {
            v14 = *(unsigned __int16 **)(v13 + 8 * v12);
            if ( !_IsGeneratedProgId(v14 + 520)
              && (!a2
               || (int)GetCategoryForFileExtension(
                         v14,
                         (enum Windows::Internal::ApplicationDefaults::ApplicationDefaultCategory *)&v21) < 0
               || !IsFeaturedApplicationDisabled(v21)) )
            {
              if ( !v11 || (v15 = v14 + 950, !v14[950]) )
                v15 = v14 + 520;
              UserAssocSet((HKEY)2, v14, v15, v20);
              CAssocHandler::s_AdjustPromptCount(v14, 0LL, v16, ASSOC_FILTER_NONE);
              v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                     (__int64)&v26,
                     (__int64)L"%s%s",
                     v15,
                     L";");
              v4 = v7;
              if ( v7 < 0 )
              {
                v17 = 1395LL;
                goto LABEL_22;
              }
              v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                     (__int64)&v23,
                     (__int64)L"%s%s",
                     v14,
                     L";");
              v4 = v7;
              if ( v7 < 0 )
              {
                v17 = 1396LL;
                goto LABEL_22;
              }
            }
            if ( ++v12 >= v30 )
            {
              v6 = v26;
              v8 = v23;
              break;
            }
          }
        }
        v21 = (__int64)v6;
        v22 = v8;
        v20 = 0;
        OpenWithTelemetry::SetDefaultProgramAggregated::StopWithResult<unsigned long,unsigned short const *,unsigned short const *>(
          (OpenWithTelemetry::SetDefaultProgramAggregated *)v33,
          v10,
          (RTL_SRWLOCK *)&v20,
          (const unsigned __int16 **)&v22,
          (const unsigned __int16 **)&v21);
        v4 = 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v23);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v26);
    OpenWithTelemetry::SetDefaultProgramAggregated::~SetDefaultProgramAggregated((OpenWithTelemetry::SetDefaultProgramAggregated *)v33);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55F,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)DefaultAssociationsXml);
  }
  CSimplePointerArrayCoTaskMem<AssociationElement,CSimpleArrayStandardCompareHelper<AssociationElement *>>::~CSimplePointerArrayCoTaskMem<AssociationElement,CSimpleArrayStandardCompareHelper<AssociationElement *>>(&v29);
  return v4;
}
