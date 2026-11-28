/*
 * XREFs of ?_ProvideLegacyResources@NotesManager@@AEAAJXZ @ 0x1802FFE54
 * Callers:
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FF86C (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_219516c374f97c47c7706946b49a4ba0___ @ 0x1802DC2BC (Windows--Internal--ComTaskPool--QueueTask__lambda_219516c374f97c47c7706946b49a4ba0___.c)
 */

__int64 __fastcall NotesManager::_ProvideLegacyResources(NotesManager *this)
{
  Windows::Internal::TaskApartment v2; // ecx
  unsigned int dwValue; // [rsp+38h] [rbp+10h] BYREF
  NotesManager::_ProvideLegacyResources::__l8::<lambda_219516c374f97c47c7706946b49a4ba0> apartment; // [rsp+40h] [rbp+18h] BYREF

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
      Windows::Internal::ComTaskPool::QueueTask__lambda_219516c374f97c47c7706946b49a4ba0___(v2, &apartment);
    }
  }
  return 0LL;
}
