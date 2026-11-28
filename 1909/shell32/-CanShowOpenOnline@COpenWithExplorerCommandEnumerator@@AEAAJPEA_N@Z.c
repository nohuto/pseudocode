/*
 * XREFs of ?CanShowOpenOnline@COpenWithExplorerCommandEnumerator@@AEAAJPEA_N@Z @ 0x180234B10
 * Callers:
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x18023A6F8 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri@@@wil@@SA_NXZ @ 0x180013A50 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri@@@wil@.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _lambda_34ae2aa511fc69a755a1b9fc4bd2e52c_::operator() @ 0x180233E9C (_lambda_34ae2aa511fc69a755a1b9fc4bd2e52c_--operator().c)
 */

__int64 __fastcall COpenWithExplorerCommandEnumerator::CanShowOpenOnline(
        COpenWithExplorerCommandEnumerator *this,
        bool *a2)
{
  bool v2; // dl
  int v3; // eax
  unsigned int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-50h] BYREF
  int v7; // [rsp+2Ch] [rbp-44h]
  __int64 v8[2]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v9[2]; // [rsp+40h] [rbp-30h] BYREF
  const char *v10; // [rsp+48h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-20h]
  __int16 v12; // [rsp+58h] [rbp-18h]
  bool *v13; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  v13 = a2;
  v8[1] = (__int64)&v13;
  v11 = 0LL;
  *(_QWORD *)v9 = retaddr;
  v10 = "shell\\shell32\\uitasks.cpp";
  v12 = 6198;
  *a2 = 0;
  v8[0] = (__int64)this;
  if ( wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri>::__private_IsEnabled() )
  {
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6, v2);
    v3 = lambda_34ae2aa511fc69a755a1b9fc4bd2e52c_::operator()(v8);
    v4 = v3;
    if ( v3 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v3,
        (__int64)v6,
        (struct wil::ThreadErrorContext *)0x126932E,
        (__int64)v9);
    if ( *(_QWORD *)v6 )
      *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  }
  else
  {
    return 0;
  }
  return v4;
}
