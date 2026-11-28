/*
 * XREFs of ?IsScreenclipOverridden@ClickNoteCommon@@SA_NXZ @ 0x180436BF4
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18034DCA4 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800232A8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     _Init_thread_footer @ 0x18009C530 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C5A0 (_Init_thread_header.c)
 */

bool ClickNoteCommon::IsScreenclipOverridden(void)
{
  signed __int32 v0; // eax
  signed __int32 v1; // ett
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1805AF774 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 64LL) )
  {
    Init_thread_header(&dword_1805AF774);
    if ( dword_1805AF774 == -1 )
    {
      _InterlockedExchange(&dword_1805AF77C, 0);
      _InterlockedExchange(&dword_1805AF778, 0);
      Init_thread_footer(&dword_1805AF774);
    }
  }
  _m_prefetchw(&dword_1805AF778);
  v0 = dword_1805AF778;
  do
  {
    v1 = v0;
    v0 = _InterlockedCompareExchange(&dword_1805AF778, v0, v0);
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
    _InterlockedExchange(&dword_1805AF77C, v5 != 0);
    _InterlockedExchange(&dword_1805AF778, 1);
  }
  _m_prefetchw(&dword_1805AF77C);
  v3 = dword_1805AF77C;
  do
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange(&dword_1805AF77C, v3, v3);
  }
  while ( v4 != v3 );
  return v3 != 0;
}
