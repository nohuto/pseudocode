/*
 * XREFs of ?SetValue@CInputMouseWheelRouting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801B8AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CInputMouseWheelRouting::SetValue(
        SystemSettings::DataModel::CInputMouseWheelRouting *this,
        char a2)
{
  unsigned int v2; // ebx
  signed int LastError; // eax

  v2 = 0;
  if ( !SystemParametersInfoW(0x201Du, 0, a2 != 0 ? (PVOID)2 : 0, 3u) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v2;
}
