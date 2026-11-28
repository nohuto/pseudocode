/*
 * XREFs of ??_GSessionInfoItem@GamingAudio@@UEAAPEAXI@Z @ 0x18025A3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SessionInfoItem@GamingAudio@@UEAA@XZ @ 0x180259D58 (--1SessionInfoItem@GamingAudio@@UEAA@XZ.c)
 */

GamingAudio::SessionInfoItem *__fastcall GamingAudio::SessionInfoItem::`scalar deleting destructor'(
        GamingAudio::SessionInfoItem *this,
        char a2)
{
  GamingAudio::SessionInfoItem::~SessionInfoItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
