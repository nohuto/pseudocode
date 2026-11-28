/*
 * XREFs of _lambda_9fa44027ecd3dd1341888555ee9358b4_::operator() @ 0x180361230
 * Callers:
 *     _lambda_565c3e478d05587109bf7d48609c6406_::operator() @ 0x18036106C (_lambda_565c3e478d05587109bf7d48609c6406_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18009CFE4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18014E844 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileProgress@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18020929C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileProgress@@@wil@@CAX_NW4Repo.c)
 *     _lambda_2a60dd0b185acf9290fc8c5764e55d29_::operator() @ 0x180360CCC (_lambda_2a60dd0b185acf9290fc8c5764e55d29_--operator().c)
 *     ?IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@@Z @ 0x1803625DC (-IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePla.c)
 */

__int64 __fastcall lambda_9fa44027ecd3dd1341888555ee9358b4_::operator()(
        __int64 a1,
        struct IFilePlaceholderCallback *a2)
{
  __int64 result; // rax
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // rdx
  int v6; // esi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  bool v10; // dl
  int v11; // eax
  int v12; // edi
  _RTL_CRITICAL_SECTION *v13; // [rsp+28h] [rbp-59h] BYREF
  int v14[2]; // [rsp+30h] [rbp-51h] BYREF
  int v15; // [rsp+3Ch] [rbp-45h]
  unsigned int v16[2]; // [rsp+40h] [rbp-41h] BYREF
  const char *v17; // [rsp+48h] [rbp-39h]
  const char *v18; // [rsp+50h] [rbp-31h]
  __int16 v19; // [rsp+58h] [rbp-29h]
  __int64 *v20[8]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+1Fh] BYREF
  __int64 v22; // [rsp+A8h] [rbp+27h] BYREF
  _QWORD v23[3]; // [rsp+B0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  result = Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
             **(Windows::Internal::FilePlaceholderHelper ***)a1,
             a2);
  if ( (int)result >= 0 )
  {
    v4 = (_RTL_CRITICAL_SECTION *)(*(_QWORD *)(a1 + 8) + 80LL);
    EnterCriticalSection(v4);
    v5 = *(_QWORD *)(a1 + 8);
    v13 = v4;
    v6 = *(_DWORD *)(v5 + 148);
    memset(v23, 0, sizeof(v23));
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           v23,
           (__int64 *)(v5 + 120));
    v8 = v7;
    if ( v7 >= 0 )
    {
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
      if ( (v6 & 2) != 0 || (**(_BYTE **)(a1 + 16) & 2) == 0 )
        goto LABEL_13;
      v21 = 0LL;
      v22 = 0x7FFFFFFFFFFFFFFFLL;
      v20[0] = *(__int64 **)(a1 + 8);
      v20[1] = v23;
      v20[2] = *(__int64 **)(a1 + 24);
      v20[3] = *(__int64 **)(a1 + 32);
      v20[4] = &v21;
      v20[5] = &v22;
      v20[6] = *(__int64 **)a1;
      v20[7] = *(__int64 **)(a1 + 40);
      *(_QWORD *)v16 = retaddr;
      v18 = "DownloadAndGoProgressUI";
      v19 = 683;
      v17 = "shell\\shell32\\fileplaceholder.cpp";
      wil::Feature<__WilFeatureTraits_Feature_CloudFileProgress>::ReportUsageToService(v9, 0x66u);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v14, v10);
      v11 = lambda_2a60dd0b185acf9290fc8c5764e55d29_::operator()(v20);
      v12 = v11;
      if ( v11 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v11,
          (__int64)v14,
          (struct wil::ThreadErrorContext *)0x5C951C,
          (__int64)v16);
      if ( *(_QWORD *)v14 )
        *(_DWORD *)(*(_QWORD *)v14 + 16LL) = v15;
      v8 = -2147023901;
      if ( v12 == -2147023901 )
        goto LABEL_14;
      if ( v12 >= 0 )
      {
LABEL_13:
        v8 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2CF,
          (__int64)"shell\\shell32\\fileplaceholder.cpp",
          (const char *)(unsigned int)v12);
        v8 = v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A1,
        (__int64)"shell\\shell32\\fileplaceholder.cpp",
        (const char *)(unsigned int)v7);
    }
LABEL_14:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
    return v8;
  }
  return result;
}
