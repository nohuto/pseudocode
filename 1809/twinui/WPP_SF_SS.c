/*
 * XREFs of WPP_SF_SS @ 0x18028BD40
 * Callers:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x18028B8D0 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 *     ?Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z @ 0x180378954 (-Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_SS(TRACEHANDLE a1, USHORT a2, const GUID *a3, const wchar_t *a4, const wchar_t *a5)
{
  const wchar_t *v5; // r11
  __int64 v6; // r10
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  bool v10; // zf

  v5 = a5;
  v6 = -1LL;
  v7 = 10LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a5[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10LL;
  }
  if ( !a5 )
    v5 = L"NULL";
  v10 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v7 = 2 * v6 + 2;
    v10 = a4 == 0LL;
  }
  if ( v10 )
    a4 = L"NULL";
  return TraceMessage(a1, 0x2Bu, a3, a2, a4, v7, v5, v9, 0LL);
}
