/*
 * XREFs of ?GetValue@CTextToSpeechSpeedSetting@Speech@SystemSettings@@MEAAKXZ @ 0x1800CE400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Speech::CTextToSpeechSpeedSetting::GetValue(
        SystemSettings::Speech::CTextToSpeechSpeedSetting *this)
{
  PWSTR v1; // rax
  int v2; // ebx
  LSTATUS ValueW; // eax
  signed int v4; // ecx
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF
  int pvData; // [rsp+60h] [rbp+18h] BYREF

  v1 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\TextToSpeech", 92);
  v2 = 0;
  pcbData = 4;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, v1 + 1, L"Speed", 0x10010u, 0LL, &pvData, &pcbData);
  v4 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v4 = ValueW;
  if ( v4 >= 0 )
    v2 = pvData;
  return (unsigned int)(v2 + 10);
}
