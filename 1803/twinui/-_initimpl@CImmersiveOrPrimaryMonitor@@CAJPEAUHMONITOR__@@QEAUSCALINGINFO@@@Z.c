/*
 * XREFs of ?_initimpl@CImmersiveOrPrimaryMonitor@@CAJPEAUHMONITOR__@@QEAUSCALINGINFO@@@Z @ 0x1803E6E5C
 * Callers:
 *     ?GetScaleFactorForMonitorImp@@YAJPEAUHMONITOR__@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1803E6B60 (-GetScaleFactorForMonitorImp@@YAJPEAUHMONITOR__@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?GetStartTilesScaleFactor@@YAXAEBU_DPI_INFORMATION@@PEAI@Z @ 0x1803E6C10 (-GetStartTilesScaleFactor@@YAXAEBU_DPI_INFORMATION@@PEAI@Z.c)
 *     ?GetLegacyModernScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x1803E7268 (-GetLegacyModernScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 *     ?GetLegacyPhoneScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z @ 0x1803E72F0 (-GetLegacyPhoneScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z.c)
 *     ?LoadScalingOverrides@@YAXXZ @ 0x1803E74CC (-LoadScalingOverrides@@YAXXZ.c)
 */

__int64 __fastcall CImmersiveOrPrimaryMonitor::_initimpl(HMONITOR a1, struct SCALINGINFO *const a2)
{
  signed int Error; // edi
  enum DEVICE_SCALE_FACTOR v4; // ecx
  enum DEVICE_SCALE_FACTOR LegacyModernScaleFactor; // eax
  unsigned int v6; // ecx
  enum DEVICE_SCALE_FACTOR LegacyPhoneScaleFactor; // eax
  int v8; // ecx
  _BYTE v10[8]; // [rsp+20h] [rbp-19h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-11h]
  unsigned int v12; // [rsp+2Ch] [rbp-Dh]
  int v13; // [rsp+38h] [rbp-1h]
  int v14; // [rsp+3Ch] [rbp+3h]
  struct tagSIZE v15; // [rsp+40h] [rbp+7h]
  struct tagSIZE v16; // [rsp+48h] [rbp+Fh]

  if ( (unsigned int)GetCurrentDpiInfo(a1, v10) )
  {
    Error = 0;
    goto LABEL_4;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
LABEL_4:
    LoadScalingOverrides();
    v4 = g_legacyCompatScalingOverride;
    if ( g_legacyCompatScalingOverride )
    {
      *(_DWORD *)a2 = g_legacyCompatScalingOverride;
    }
    else
    {
      *(_DWORD *)a2 = v11;
      v4 = v12;
    }
    *((_DWORD *)a2 + 2) = v4;
    if ( (unsigned int)QuirkIsEnabled(589832LL) )
    {
      LegacyModernScaleFactor = GetLegacyModernScaleFactor(v11);
      v6 = v12;
      *(_DWORD *)a2 = LegacyModernScaleFactor;
      LegacyPhoneScaleFactor = GetLegacyModernScaleFactor(v6);
    }
    else
    {
      if ( !(unsigned int)QuirkIsEnabled(589831LL) )
      {
        if ( (unsigned int)QuirkIsEnabled(589834LL) )
        {
          v8 = *(_DWORD *)a2;
          switch ( *(_DWORD *)a2 )
          {
            case 0xAF:
              v8 = 150;
              break;
            case 0xE1:
              v8 = 200;
              break;
            case 0x15E:
              v8 = 300;
              break;
          }
          *(_DWORD *)a2 = v8;
        }
        goto LABEL_20;
      }
      LegacyPhoneScaleFactor = GetLegacyPhoneScaleFactor(v15, v16);
      *(_DWORD *)a2 = LegacyPhoneScaleFactor;
    }
    *((_DWORD *)a2 + 2) = LegacyPhoneScaleFactor;
LABEL_20:
    *((_DWORD *)a2 + 4) = (v16.cx + v16.cy) / 2;
    *((_DWORD *)a2 + 8) = v15.cx;
    *((_DWORD *)a2 + 7) = v15.cy;
    *((_DWORD *)a2 + 5) = v13;
    *((_DWORD *)a2 + 6) = v14;
    GetStartTilesScaleFactor((const struct _DPI_INFORMATION *)v10, (enum DEVICE_SCALE_FACTOR *)a2 + 3);
  }
  return (unsigned int)Error;
}
