/*
 * XREFs of ?SetValue@CTimeFormatSetting@DataModel@SystemSettings@@MEAAJPEAVCTimeDateFormat@23@@Z @ 0x180135D20
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___ @ 0x180037AA4 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_7529ec996bf893d04f2d.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeFormatSetting::SetValue(
        SystemSettings::DataModel::CTimeFormatSetting *this,
        HSTRING *a2)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  const WCHAR *StringRawBuffer; // rax
  signed int LastError; // eax

  v2 = *((_QWORD *)this + 11);
  v3 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(*a2, 0LL);
  if ( SetLocaleInfoW(0x400u, *(_DWORD *)(v2 + 24), StringRawBuffer) )
  {
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___((__int64)&SystemSettings::DataModel::g_RegionFormatNotificationSingleton);
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"intl");
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v3;
}
