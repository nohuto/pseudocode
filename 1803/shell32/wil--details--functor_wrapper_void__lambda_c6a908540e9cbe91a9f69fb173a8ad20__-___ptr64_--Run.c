/*
 * XREFs of wil::details::functor_wrapper_void__lambda_c6a908540e9cbe91a9f69fb173a8ad20__&___ptr64_::Run @ 0x1802FFA60
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802FF9D8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@wil@@CAX.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_c6a908540e9cbe91a9f69fb173a8ad20______ptr64_::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  int *v3; // rcx
  __int64 v4; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  v2 = LookupHandlerInStateRepository(
         **(_QWORD **)(v1 + 8),
         L"DesktopPreviewHandler",
         *(_QWORD *)(v1 + 16),
         **(_QWORD **)(v1 + 24),
         0LL);
  v3 = *(int **)v1;
  **(_DWORD **)v1 = v2;
  **(_DWORD **)(v1 + 32) = 1;
  if ( **(int **)v1 >= 0 )
  {
    wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsageToService((__int64)v3, 0);
    wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsageToService(v4, 1u);
    **(_DWORD **)(v1 + 32) = 2;
  }
  return 0LL;
}
