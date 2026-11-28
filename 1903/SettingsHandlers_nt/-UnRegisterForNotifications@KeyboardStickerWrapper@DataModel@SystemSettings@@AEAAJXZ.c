/*
 * XREFs of ?UnRegisterForNotifications@KeyboardStickerWrapper@DataModel@SystemSettings@@AEAAJXZ @ 0x180054B44
 * Callers:
 *     ??1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x1800182D0 (--1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??$AutoHandleCloseHKEY@PEAUHKEY__@@@Common@@YAXPEAUHKEY__@@@Z @ 0x180124858 (--$AutoHandleCloseHKEY@PEAUHKEY__@@@Common@@YAXPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::KeyboardStickerWrapper::UnRegisterForNotifications(
        SystemSettings::DataModel::KeyboardStickerWrapper *this)
{
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v3; // rax

  if ( *((_BYTE *)this + 33) )
  {
    UnregisterWaitEx(*((HANDLE *)this + 5), (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    *((_QWORD *)this + 5) = 0LL;
    Common::AutoHandleCloseHKEY<HKEY__ *>(*((_QWORD *)this + 7));
    *((_QWORD *)this + 7) = 0LL;
    *((_BYTE *)this + 33) = 0;
  }
  if ( *((_BYTE *)this + 32) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 1), 0LL);
    v3 = WindowsGetStringRawBuffer(*((HSTRING *)this + 2), 0LL);
    if ( (int)UnregisterNotification(L"AppExtension", v3, StringRawBuffer) >= 0 )
      *((_BYTE *)this + 32) = 0;
  }
  return 0LL;
}
