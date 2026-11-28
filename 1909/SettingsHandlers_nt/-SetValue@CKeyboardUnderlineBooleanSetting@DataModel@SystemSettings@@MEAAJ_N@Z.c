/*
 * XREFs of ?SetValue@CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E38F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800DBC9C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting::SetValue(
        SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting *this,
        unsigned __int8 a2)
{
  signed int Error; // ebx
  unsigned __int64 v3; // rdi

  Error = 0;
  v3 = a2;
  if ( SystemParametersInfoW(0x45u, a2, 0LL, 3u) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( !SystemParametersInfoW(0x100Bu, 0, (PVOID)v3, 3u) )
      return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)Error;
}
