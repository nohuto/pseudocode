/*
 * XREFs of ?_ProvideLegacyResources@NotesManager@@AEAAJXZ @ 0x180277BA0
 * Callers:
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802775E4 (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b3244b4f835d85f006cd4cec5b2f3a1a___ @ 0x180255904 (Windows--Internal--ComTaskPool--QueueTask__lambda_b3244b4f835d85f006cd4cec5b2f3a1a___.c)
 */

__int64 __fastcall NotesManager::_ProvideLegacyResources(NotesManager *this)
{
  __int64 v2; // rcx
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF
  NotesManager *v5; // [rsp+40h] [rbp+18h] BYREF

  if ( !_interlockedbittestandset((volatile signed __int32 *)this + 66, 0) )
  {
    v4 = 0;
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
           (const WCHAR *)L"LegacyStickyNotesResourcesCopied",
           &v4) == -2147024894
      || v4 )
    {
      v5 = this;
      Windows::Internal::ComTaskPool::QueueTask__lambda_b3244b4f835d85f006cd4cec5b2f3a1a___(v2, &v5);
    }
  }
  return 0LL;
}
