/*
 * XREFs of _lambda_44032286be1f5a89a40e5a39006d9d6b_::operator() @ 0x1803C60B0
 * Callers:
 *     _lambda_64533412fd34a396319fc786cc8eb40f_::operator() @ 0x1803C6298 (_lambda_64533412fd34a396319fc786cc8eb40f_--operator().c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001B93C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileProgress@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BE294 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileProgress@@@wil@@CAX_NW4Repo.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180237844 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     _lambda_983e103123f1c0c024f9732babe5a7a6_::operator() @ 0x1803C65D0 (_lambda_983e103123f1c0c024f9732babe5a7a6_--operator().c)
 *     ?IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@@Z @ 0x1803C7994 (-IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePla.c)
 */

__int64 __fastcall lambda_44032286be1f5a89a40e5a39006d9d6b_::operator()(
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
  int v10; // eax
  int v11; // edi
  _RTL_CRITICAL_SECTION *v12; // [rsp+28h] [rbp-59h] BYREF
  int v13[2]; // [rsp+30h] [rbp-51h] BYREF
  int v14; // [rsp+3Ch] [rbp-45h]
  unsigned int v15[2]; // [rsp+40h] [rbp-41h] BYREF
  const char *v16; // [rsp+48h] [rbp-39h]
  const char *v17; // [rsp+50h] [rbp-31h]
  __int16 v18; // [rsp+58h] [rbp-29h]
  _QWORD v19[8]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+1Fh] BYREF
  __int64 v21; // [rsp+A8h] [rbp+27h] BYREF
  _QWORD v22[3]; // [rsp+B0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  result = Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
             **(Windows::Internal::FilePlaceholderHelper ***)a1,
             a2);
  if ( (int)result >= 0 )
  {
    v4 = (_RTL_CRITICAL_SECTION *)(*(_QWORD *)(a1 + 8) + 80LL);
    EnterCriticalSection(v4);
    v5 = *(_QWORD *)(a1 + 8);
    v12 = v4;
    v6 = *(_DWORD *)(v5 + 148);
    memset(v22, 0, sizeof(v22));
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)v22,
           (__int64 *)(v5 + 120));
    v8 = v7;
    if ( v7 >= 0 )
    {
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
      if ( (v6 & 2) != 0 || (**(_BYTE **)(a1 + 16) & 2) == 0 )
        goto LABEL_13;
      v20 = 0LL;
      v21 = 0x7FFFFFFFFFFFFFFFLL;
      v19[0] = *(_QWORD *)(a1 + 8);
      v19[1] = v22;
      v19[2] = *(_QWORD *)(a1 + 24);
      v19[3] = &v20;
      v19[4] = &v21;
      v19[5] = *(_QWORD *)a1;
      v19[6] = *(_QWORD *)(a1 + 32);
      v19[7] = *(_QWORD *)(a1 + 40);
      *(_QWORD *)v15 = retaddr;
      v17 = "DownloadAndGoProgressUI";
      v18 = 680;
      v16 = "shell\\shell32\\fileplaceholder.cpp";
      wil::Feature<__WilFeatureTraits_Feature_CloudFileProgress>::ReportUsageToService(v9, 0x66u);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v13);
      v10 = lambda_983e103123f1c0c024f9732babe5a7a6_::operator()(v19);
      v11 = v10;
      if ( v10 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v10,
          (__int64)v13,
          (struct wil::ThreadErrorContext *)0x5C951C,
          (__int64)v15);
      if ( *(_QWORD *)v13 )
        *(_DWORD *)(*(_QWORD *)v13 + 16LL) = v14;
      v8 = -2147023901;
      if ( v11 == -2147023901 )
        goto LABEL_14;
      if ( v11 >= 0 )
      {
LABEL_13:
        v8 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2CB,
          (__int64)"shell\\shell32\\fileplaceholder.cpp",
          (const char *)(unsigned int)v11);
        v8 = v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29E,
        (__int64)"shell\\shell32\\fileplaceholder.cpp",
        (const char *)(unsigned int)v7);
    }
LABEL_14:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
    return v8;
  }
  return result;
}
