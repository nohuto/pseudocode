/*
 * XREFs of ?OnSimpleVolumeChanged@SessionInfoItem@GamingAudio@@UEAAJMHPEBU_GUID@@@Z @ 0x18025CE40
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleSimpleVolumeChanged@SessionInfoItem@GamingAudio@@QEAAXMHPEBU_GUID@@@Z @ 0x18025C518 (-HandleSimpleVolumeChanged@SessionInfoItem@GamingAudio@@QEAAXMHPEBU_GUID@@@Z.c)
 */

__int64 __fastcall GamingAudio::SessionInfoItem::OnSimpleVolumeChanged(
        GamingAudio::SessionInfoItem *this,
        float vol,
        int mute,
        const _GUID *guid)
{
  GamingAudio::SessionInfoItem::HandleSimpleVolumeChanged(this, vol, mute, guid);
  return 0LL;
}
