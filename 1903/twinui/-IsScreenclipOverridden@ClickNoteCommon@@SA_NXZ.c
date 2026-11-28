/*
 * XREFs of ?IsScreenclipOverridden@ClickNoteCommon@@SA_NXZ @ 0x180451034
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18036ED64 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 */

bool __fastcall ClickNoteCommon::IsScreenclipOverridden()
{
  unsigned int My_val; // eax
  unsigned int v1; // ett
  unsigned int v3; // eax
  unsigned int v4; // ett
  unsigned int fOverride; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1805D9E58 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 64LL) )
  {
    Init_thread_header(&dword_1805D9E58);
    if ( dword_1805D9E58 == -1 )
    {
      _InterlockedExchange((volatile __int32 *)&s_isOverridden, 0);
      _InterlockedExchange((volatile __int32 *)&s_cachedValueInitialized, 0);
      Init_thread_footer(&dword_1805D9E58);
    }
  }
  _m_prefetchw(&s_cachedValueInitialized);
  My_val = s_cachedValueInitialized._My_val;
  do
  {
    v1 = My_val;
    My_val = _InterlockedCompareExchange((volatile signed __int32 *)&s_cachedValueInitialized, My_val, My_val);
  }
  while ( v1 != My_val );
  if ( !My_val )
  {
    if ( SHRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF19",
           L"Override",
           &fOverride) < 0 )
      return 0;
    _InterlockedExchange((volatile __int32 *)&s_isOverridden, fOverride != 0);
    _InterlockedExchange((volatile __int32 *)&s_cachedValueInitialized, 1);
  }
  _m_prefetchw(&s_isOverridden);
  v3 = s_isOverridden._My_val;
  do
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)&s_isOverridden, v3, v3);
  }
  while ( v4 != v3 );
  return v3 != 0;
}
