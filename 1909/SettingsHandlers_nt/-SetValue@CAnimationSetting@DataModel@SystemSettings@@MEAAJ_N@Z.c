/*
 * XREFs of ?SetValue@CAnimationSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800DBE60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800DBC9C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAnimationSetting::SetValue(
        SystemSettings::DataModel::CAnimationSetting *this,
        unsigned __int8 a2)
{
  signed int Error; // ebx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi
  _DWORD pvParam[2]; // [rsp+20h] [rbp-38h] BYREF
  UINT uiAction[6]; // [rsp+28h] [rbp-30h]

  Error = 0;
  v3 = a2;
  v4 = 0LL;
  uiAction[0] = 4099;
  uiAction[1] = 4101;
  uiAction[2] = 4103;
  uiAction[3] = 4117;
  uiAction[4] = 4119;
  while ( SystemParametersInfoW(uiAction[v4], 0, (PVOID)v3, 3u) )
  {
    if ( (unsigned __int64)++v4 >= 5 )
      goto LABEL_6;
  }
  Error = ResultFromKnownLastError();
  if ( Error < 0 )
    return (unsigned int)Error;
LABEL_6:
  pvParam[0] = 8;
  pvParam[1] = (_BYTE)v3 != 0;
  if ( !SystemParametersInfoW(0x49u, 0, pvParam, 3u) || !SystemParametersInfoW(0x1043u, 0, (PVOID)v3, 3u) )
    return (unsigned int)ResultFromKnownLastError();
  return (unsigned int)Error;
}
