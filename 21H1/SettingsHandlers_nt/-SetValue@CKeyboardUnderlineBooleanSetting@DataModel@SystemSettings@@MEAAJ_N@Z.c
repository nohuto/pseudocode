/*
 * XREFs of ?SetValue@CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18006DE00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting::SetValue(
        SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting *this,
        unsigned __int8 a2)
{
  signed int v2; // ebx
  unsigned __int64 v3; // rdi
  signed int v4; // eax
  signed int LastError; // eax

  v2 = 0;
  v3 = a2;
  if ( SystemParametersInfoW(0x45u, a2, 0LL, 3u) )
  {
    if ( !SystemParametersInfoW(0x100Bu, 0, (PVOID)v3, 3u) )
    {
      LastError = GetLastError();
      v2 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v2 = LastError;
      if ( v2 >= 0 )
        return (unsigned int)-2147467259;
    }
  }
  else
  {
    v4 = GetLastError();
    v2 = (unsigned __int16)v4 | 0x80070000;
    if ( v4 <= 0 )
      v2 = v4;
    if ( v2 >= 0 )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v2;
}
