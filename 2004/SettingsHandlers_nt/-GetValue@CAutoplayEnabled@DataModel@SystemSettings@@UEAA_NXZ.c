/*
 * XREFs of ?GetValue@CAutoplayEnabled@DataModel@SystemSettings@@UEAA_NXZ @ 0x180175020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CAutoplayEnabled::GetValue(
        SystemSettings::DataModel::CAutoplayEnabled *this)
{
  bool v1; // zf
  BOOL v3; // [rsp+40h] [rbp+8h] BYREF
  DWORD v4; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_BYTE *)(*((_QWORD *)this + 11) + 24LL) == 0;
  v4 = 4;
  v3 = v1;
  SHGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers",
    L"DisableAutoplay",
    0LL,
    &v3,
    &v4);
  return !v3;
}
