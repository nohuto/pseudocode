/*
 * XREFs of ?_ApplyMouseWheelState@CInputMouseScrollSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18018CB28
 * Callers:
 *     ?SetValue@CInputMouseSetScrollPage@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018C9D0 (-SetValue@CInputMouseSetScrollPage@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@.c)
 *     ?s_TimerCallback@CInputMouseSetScrollLines@DataModel@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18018CBB0 (-s_TimerCallback@CInputMouseSetScrollLines@DataModel@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CInputMouseScrollSingleton::_ApplyMouseWheelState(
        SystemSettings::DataModel::CInputMouseScrollSingleton *this)
{
  UINT v1; // edx
  unsigned int v2; // ebx
  signed int LastError; // eax

  v1 = dword_18036AA78;
  v2 = 0;
  if ( dword_18036AA7C )
    v1 = -1;
  if ( !SystemParametersInfoW(0x69u, v1, 0LL, 3u) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v2;
}
