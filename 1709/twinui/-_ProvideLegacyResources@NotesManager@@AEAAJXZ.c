/*
 * XREFs of ?_ProvideLegacyResources@NotesManager@@AEAAJXZ @ 0x18033568C
 * Callers:
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1803350C4 (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b3244b4f835d85f006cd4cec5b2f3a1a___ @ 0x18031536C (Windows--Internal--ComTaskPool--QueueTask__lambda_b3244b4f835d85f006cd4cec5b2f3a1a___.c)
 */

__int64 __fastcall NotesManager::_ProvideLegacyResources(NotesManager *this)
{
  Windows::Internal::TaskApartment v2; // ecx
  unsigned int dwValue; // [rsp+38h] [rbp+10h] BYREF
  NotesManager::_ProvideLegacyResources::__l8::<lambda_b3244b4f835d85f006cd4cec5b2f3a1a> apartment; // [rsp+40h] [rbp+18h] BYREF

  if ( !_interlockedbittestandset(&this->m_fLegacyNotesCopied._My_flag, 0) )
  {
    dwValue = 0;
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
           L"LegacyStickyNotesResourcesCopied",
           &dwValue) == -2147024894
      || dwValue )
    {
      apartment.__this = this;
      Windows::Internal::ComTaskPool::QueueTask__lambda_b3244b4f835d85f006cd4cec5b2f3a1a___(v2, &apartment);
    }
  }
  return 0LL;
}
