/*
 * XREFs of wil::details::functor_wrapper_void__lambda_b3de4cbdb307be796a75f1ad6f066d07__&_::Run @ 0x18012B8C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$NavModuleControlPanelPageNavigation@PEAGAEAY00$$CBG@ControlPanelNavigationTelemetry@@SAX$$QEAPEAGAEAY00$$CBG@Z @ 0x18012B4F0 (--$NavModuleControlPanelPageNavigation@PEAGAEAY00$$CBG@ControlPanelNavigationTelemetry@@SAX$$QEA.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_b3de4cbdb307be796a75f1ad6f066d07____::Run(__int64 a1)
{
  __int64 v1; // rbx
  const WCHAR *ExtensionW; // rax
  __int64 v3; // rdx
  LPWSTR FileNameW; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  ExtensionW = PathFindExtensionW(*(LPCWSTR *)(*(_QWORD *)v1 + 8LL));
  if ( CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1) == 2 )
  {
    FileNameW = PathFindFileNameW(*(LPCWSTR *)(*(_QWORD *)v1 + 8LL));
    ControlPanelNavigationTelemetry::NavModuleControlPanelPageNavigation<unsigned short *,unsigned short const (&)[1]>(
      (__int64 *)&FileNameW,
      v3);
  }
  return 0LL;
}
