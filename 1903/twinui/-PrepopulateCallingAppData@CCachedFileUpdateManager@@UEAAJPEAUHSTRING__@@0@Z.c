/*
 * XREFs of ?PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z @ 0x1803405D0
 * Callers:
 *     ?PrepopulateCallingAppData@CCachedFileUpdateManager@@WBDI@EAAJPEAUHSTRING__@@0@Z @ 0x1800D5790 (-PrepopulateCallingAppData@CCachedFileUpdateManager@@WBDI@EAAJPEAUHSTRING__@@0@Z.c)
 * Callees:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x18034036C (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CCachedFileUpdateManager::PrepopulateCallingAppData(
        CCachedFileUpdateManager *this,
        HSTRING stringCallingAppId,
        HSTRING stringCallingPackageFullName)
{
  const wchar_t *StringRawBuffer; // rbx
  const wchar_t *v6; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(stringCallingPackageFullName, 0LL);
  v6 = WindowsGetStringRawBuffer(stringCallingAppId, 0LL);
  CCallerInformation::PopulateFromCallingProcess(
    (CCallerInformation *)&this->_params.hstrSuggestedSaveFileName,
    v6,
    StringRawBuffer);
  return 0LL;
}
