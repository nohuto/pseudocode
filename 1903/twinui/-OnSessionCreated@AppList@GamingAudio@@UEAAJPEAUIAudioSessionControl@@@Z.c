/*
 * XREFs of ?OnSessionCreated@AppList@GamingAudio@@UEAAJPEAUIAudioSessionControl@@@Z @ 0x180252DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?RebuildList@AppList@GamingAudio@@QEAAX_N@Z @ 0x18025CF6C (-RebuildList@AppList@GamingAudio@@QEAAX_N@Z.c)
 */

__int64 __fastcall GamingAudio::AppList::OnSessionCreated(GamingAudio::AppList *this, IAudioSessionControl *__formal)
{
  GamingAudio::AppList::RebuildList((GamingAudio::AppList *)((char *)this - 8), 1);
  return 0LL;
}
