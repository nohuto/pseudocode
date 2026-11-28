/*
 * XREFs of ?IsScreenclipOverridden@ClickNoteCommon@@SA_NXZ @ 0x1803EB974
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1802EC4B0 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     _Init_thread_footer @ 0x180057980 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800579EC (_Init_thread_header.c)
 */

bool ClickNoteCommon::IsScreenclipOverridden(void)
{
  signed __int32 v0; // eax
  signed __int32 v1; // ett
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18055D2C8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
  {
    Init_thread_header(&dword_18055D2C8);
    if ( dword_18055D2C8 == -1 )
    {
      _InterlockedExchange(&dword_18055D2D0, 0);
      _InterlockedExchange(&dword_18055D2CC, 0);
      Init_thread_footer(&dword_18055D2C8);
    }
  }
  _m_prefetchw(&dword_18055D2CC);
  v0 = dword_18055D2CC;
  do
  {
    v1 = v0;
    v0 = _InterlockedCompareExchange(&dword_18055D2CC, v0, v0);
  }
  while ( v1 != v0 );
  if ( !v0 )
  {
    if ( SHRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF19",
           (const WCHAR *)L"Override",
           &v5) < 0 )
      return 0;
    _InterlockedExchange(&dword_18055D2D0, v5 != 0);
    _InterlockedExchange(&dword_18055D2CC, 1);
  }
  _m_prefetchw(&dword_18055D2D0);
  v3 = dword_18055D2D0;
  do
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange(&dword_18055D2D0, v3, v3);
  }
  while ( v4 != v3 );
  return v3 != 0;
}
