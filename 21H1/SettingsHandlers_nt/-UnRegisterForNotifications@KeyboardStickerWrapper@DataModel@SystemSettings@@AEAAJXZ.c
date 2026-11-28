/*
 * XREFs of ?UnRegisterForNotifications@KeyboardStickerWrapper@DataModel@SystemSettings@@AEAAJXZ @ 0x1800C6D8C
 * Callers:
 *     ??1KeyboardStickerWrapper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C6C9C (--1KeyboardStickerWrapper@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::KeyboardStickerWrapper::UnRegisterForNotifications(
        SystemSettings::DataModel::KeyboardStickerWrapper *this)
{
  HKEY v2; // rcx
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v4; // rax

  if ( *((_BYTE *)this + 33) )
  {
    UnregisterWaitEx(*((HANDLE *)this + 5), (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    *((_QWORD *)this + 5) = 0LL;
    v2 = (HKEY)*((_QWORD *)this + 7);
    if ( (unsigned __int64)v2 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v2);
    *((_QWORD *)this + 7) = 0LL;
    *((_BYTE *)this + 33) = 0;
  }
  if ( *((_BYTE *)this + 32) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 1), 0LL);
    v4 = WindowsGetStringRawBuffer(*((HSTRING *)this + 2), 0LL);
    if ( (int)UnregisterNotification(L"AppExtension", v4, StringRawBuffer) >= 0 )
      *((_BYTE *)this + 32) = 0;
  }
  return 0LL;
}
