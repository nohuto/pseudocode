/*
 * XREFs of ?PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z @ 0x180320770
 * Callers:
 *     ?PrepopulateCallingAppData@CCachedFileUpdateManager@@WBDI@EAAJPEAUHSTRING__@@0@Z @ 0x1800BED50 (-PrepopulateCallingAppData@CCachedFileUpdateManager@@WBDI@EAAJPEAUHSTRING__@@0@Z.c)
 * Callees:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1803204FC (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CCachedFileUpdateManager::PrepopulateCallingAppData(
        CCachedFileUpdateManager *this,
        HSTRING a2,
        HSTRING a3)
{
  const char *StringRawBuffer; // rbx
  const char *v6; // rax

  StringRawBuffer = (const char *)WindowsGetStringRawBuffer(a3, 0LL);
  v6 = (const char *)WindowsGetStringRawBuffer(a2, 0LL);
  CCallerInformation::PopulateFromCallingProcess((CCachedFileUpdateManager *)((char *)this + 224), v6, StringRawBuffer);
  return 0LL;
}
