/*
 * XREFs of ?PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z @ 0x18033F7A0
 * Callers:
 *     ?PrepopulateCallingAppData@CCachedFileUpdateManager@@WBDI@EAAJPEAUHSTRING__@@0@Z @ 0x1800D99F0 (-PrepopulateCallingAppData@CCachedFileUpdateManager@@WBDI@EAAJPEAUHSTRING__@@0@Z.c)
 * Callees:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x18033F53C (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CCachedFileUpdateManager::PrepopulateCallingAppData(
        CCachedFileUpdateManager *this,
        HSTRING a2,
        HSTRING a3)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v6; // rax

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a3, 0LL);
  v6 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  CCallerInformation::PopulateFromCallingProcess((CCachedFileUpdateManager *)((char *)this + 224), v6, StringRawBuffer);
  return 0LL;
}
