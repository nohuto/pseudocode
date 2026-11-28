/*
 * XREFs of ?SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801836A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180061598 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ @ 0x1801831D4 (-Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?AeroSnapSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801832E4 (-AeroSnapSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingAeroSnap::SetValue(
        SystemSettings::MultiTasking::MultiTaskingAeroSnap *this,
        unsigned __int8 a2)
{
  signed int v2; // ebx
  signed int LastError; // eax
  _DWORD *v5; // rcx
  MultitaskingSettingsTelemetry *v6; // rcx

  v2 = 0;
  if ( byte_180395840 != a2 )
  {
    byte_180395840 = byte_180395840 == 0;
    if ( SystemParametersInfoW(0x83u, a2, 0LL, 3u) )
    {
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)&SystemSettings::MultiTasking::g_AeroSnapSingleton);
      v5 = (_DWORD *)*((_QWORD *)MultitaskingSettingsTelemetry::Instance() + 1);
      if ( v5 && *v5 )
      {
        MultitaskingSettingsTelemetry::Instance();
        MultitaskingSettingsTelemetry::AeroSnapSettingChanged_(v6, a2);
      }
    }
    else
    {
      LastError = GetLastError();
      v2 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v2 = LastError;
      if ( v2 >= 0 )
        return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v2;
}
