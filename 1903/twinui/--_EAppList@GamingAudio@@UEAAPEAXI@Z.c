/*
 * XREFs of ??_EAppList@GamingAudio@@UEAAPEAXI@Z @ 0x18024D860
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppList@GamingAudio@@UEAA@XZ @ 0x18024CDCC (--1AppList@GamingAudio@@UEAA@XZ.c)
 */

GamingAudio::AppList *__fastcall GamingAudio::AppList::`vector deleting destructor'(
        GamingAudio::AppList *this,
        char a2)
{
  GamingAudio::AppList::~AppList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
