/*
 * XREFs of ?IsScreenclipOverridden@ClickNoteCommon@@SA_NXZ @ 0x18041EB9C
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x180340BB4 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180045C90 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     _Init_thread_footer @ 0x1800B8B04 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B8B74 (_Init_thread_header.c)
 */

bool ClickNoteCommon::IsScreenclipOverridden(void)
{
  __int64 v0; // rbx
  signed __int32 v1; // eax
  signed __int32 v2; // ett
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v0 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( dword_1805A0E28 > *(_DWORD *)(v0 + 4) )
  {
    Init_thread_header(&dword_1805A0E28);
    if ( dword_1805A0E28 == -1 )
    {
      _InterlockedExchange(&dword_1805A0E34, 0);
      Init_thread_footer(&dword_1805A0E28);
    }
  }
  if ( dword_1805A0E2C > *(_DWORD *)(v0 + 4) )
  {
    Init_thread_header(&dword_1805A0E2C);
    if ( dword_1805A0E2C == -1 )
    {
      _InterlockedExchange(&dword_1805A0E30, 0);
      Init_thread_footer(&dword_1805A0E2C);
    }
  }
  _m_prefetchw(&dword_1805A0E30);
  v1 = dword_1805A0E30;
  do
  {
    v2 = v1;
    v1 = _InterlockedCompareExchange(&dword_1805A0E30, v1, v1);
  }
  while ( v2 != v1 );
  if ( !v1 )
  {
    if ( SHRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF19",
           (const WCHAR *)L"Override",
           &v6) < 0 )
      return 0;
    _InterlockedExchange(&dword_1805A0E34, v6 != 0);
    _InterlockedExchange(&dword_1805A0E30, 1);
  }
  _m_prefetchw(&dword_1805A0E34);
  v4 = dword_1805A0E34;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange(&dword_1805A0E34, v4, v4);
  }
  while ( v5 != v4 );
  return v4 != 0;
}
