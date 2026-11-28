/*
 * XREFs of ?DoGetValueAsyncWork@CDateFormatSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800E29D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

void __fastcall SystemSettings::DataModel::CDateFormatSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CDateFormatSetting *this)
{
  signed int v2; // ebx
  signed int LastError; // eax
  signed int v4; // eax
  signed int v5; // eax
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rsi
  const WCHAR *StringRawBuffer; // rax
  WCHAR LCData[2]; // [rsp+30h] [rbp-168h] BYREF
  WCHAR String2[152]; // [rsp+40h] [rbp-158h] BYREF

  wcscpy((wchar_t *)LCData, L"\x01");
  v2 = 0;
  if ( GetLocaleInfoEx(0LL, 0x20001009u, LCData, 2) )
    goto LABEL_7;
  LastError = GetLastError();
  v2 = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    v2 = LastError;
  if ( v2 >= 0 )
  {
LABEL_7:
    if ( !EnumCalendarInfoExEx(
            SystemSettings::DataModel::CDateFormatSetting::s_FillDatesProc,
            0LL,
            *(CALID *)LCData,
            0LL,
            *(_DWORD *)(*((_QWORD *)this + 11) + 28LL),
            (LPARAM)this) )
    {
      v4 = GetLastError();
      v2 = (unsigned __int16)v4 | 0x80070000;
      if ( v4 <= 0 )
        v2 = v4;
    }
    if ( v2 >= 0 )
    {
      memset_0(String2, 0, 0x12CuLL);
      if ( !GetLocaleInfoEx(0LL, *(_DWORD *)(*((_QWORD *)this + 11) + 24LL), String2, 150) )
      {
        v5 = GetLastError();
        v2 = (unsigned __int16)v5 | 0x80070000;
        if ( v5 <= 0 )
          v2 = v5;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
      v6 = *((_QWORD *)this + 35);
      v7 = 0LL;
      if ( v2 >= 0 )
      {
        while ( v7 < v6 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(**(HSTRING **)(*((_QWORD *)this + 34) + 8 * v7), 0LL);
          if ( CompareStringOrdinal(StringRawBuffer, -1, String2, -1, 0) == 2 )
            *((_QWORD *)this + 33) = v7;
          ++v7;
        }
      }
      if ( this != (SystemSettings::DataModel::CDateFormatSetting *)-216LL )
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
      if ( v2 >= 0 )
      {
        *((_BYTE *)this + 256) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
      }
    }
  }
}
