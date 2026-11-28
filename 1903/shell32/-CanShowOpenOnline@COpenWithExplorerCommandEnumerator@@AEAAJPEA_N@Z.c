/*
 * XREFs of ?CanShowOpenOnline@COpenWithExplorerCommandEnumerator@@AEAAJPEA_N@Z @ 0x180235570
 * Callers:
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x18023B138 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri@@@wil@@SA_NXZ @ 0x18001F240 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri@@@wil@.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _lambda_34ae2aa511fc69a755a1b9fc4bd2e52c_::operator() @ 0x18023490C (_lambda_34ae2aa511fc69a755a1b9fc4bd2e52c_--operator().c)
 */

__int64 __fastcall COpenWithExplorerCommandEnumerator::CanShowOpenOnline(
        COpenWithExplorerCommandEnumerator *this,
        bool *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5[2]; // [rsp+20h] [rbp-50h] BYREF
  int v6; // [rsp+2Ch] [rbp-44h]
  __int64 v7[2]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v8[2]; // [rsp+40h] [rbp-30h] BYREF
  const char *v9; // [rsp+48h] [rbp-28h]
  __int64 v10; // [rsp+50h] [rbp-20h]
  __int16 v11; // [rsp+58h] [rbp-18h]
  bool *v12; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  v12 = a2;
  v7[1] = (__int64)&v12;
  v10 = 0LL;
  *(_QWORD *)v8 = retaddr;
  v9 = "shell\\shell32\\uitasks.cpp";
  v11 = 6198;
  *a2 = 0;
  v7[0] = (__int64)this;
  if ( wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri>::__private_IsEnabled() )
  {
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v5);
    v2 = lambda_34ae2aa511fc69a755a1b9fc4bd2e52c_::operator()(v7);
    v3 = v2;
    if ( v2 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v2,
        (__int64)v5,
        (struct wil::ThreadErrorContext *)0x126932E,
        (__int64)v8);
    if ( *(_QWORD *)v5 )
      *(_DWORD *)(*(_QWORD *)v5 + 16LL) = v6;
  }
  else
  {
    return 0;
  }
  return v3;
}
