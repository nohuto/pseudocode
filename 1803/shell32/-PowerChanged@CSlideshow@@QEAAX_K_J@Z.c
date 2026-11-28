/*
 * XREFs of ?PowerChanged@CSlideshow@@QEAAX_K_J@Z @ 0x1804BEFD8
 * Callers:
 *     ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z @ 0x18043E7C8 (-HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180064398 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x1804C0378 (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 */

void __fastcall CSlideshow::PowerChanged(CSlideshow *this, __int64 a2, __int64 a3)
{
  char v3; // r14
  unsigned int v4; // ebx
  signed int Error; // esi
  LSTATUS DWORD; // eax
  DWORD v8; // ecx
  __int64 v9; // rax
  DWORD v10; // eax
  int v11; // ecx
  char v12; // al
  char v13; // al
  __int64 v14; // rax
  char v15; // al
  DWORD AcValueIndex; // [rsp+30h] [rbp-30h] BYREF
  GUID *ActivePolicyGuid; // [rsp+38h] [rbp-28h] BYREF
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+40h] [rbp-20h] BYREF

  v3 = *((_BYTE *)this + 56);
  v4 = 0;
  Error = 0;
  if ( a2 == 18 )
  {
    AcValueIndex = 300000;
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Control Panel\\Personalization\\Desktop Slideshow",
              L"Interval",
              &AcValueIndex);
    v8 = AcValueIndex;
    if ( DWORD < 0 )
      v8 = 1800000;
    AcValueIndex = v8;
    if ( v8 >= 0x493E0 && SetTimer(*((HWND *)this + 3), *((_QWORD *)this + 4), 0x493E0u, 0LL) )
      *((_BYTE *)this + 56) |= 0x10u;
  }
  else
  {
    if ( a2 != 32787 )
      goto LABEL_34;
    v9 = *(_QWORD *)a3 - 0x4119BEF4309DCE9BLL;
    if ( *(_QWORD *)a3 == 0x4119BEF4309DCE9BLL )
      v9 = *(_QWORD *)(a3 + 8) + 0xB0FED04AE57DE67LL;
    if ( v9 )
    {
      v14 = *(_QWORD *)a3 - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
      if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
        v14 = *(_QWORD *)(a3 + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
      if ( !v14 )
      {
        if ( *(_DWORD *)(a3 + 20) )
        {
          if ( (v3 & 0x40) == 0 )
            goto LABEL_34;
          v4 = 60000;
          v15 = v3 & 0xBF;
        }
        else
        {
          v15 = v3 | 0x40;
        }
        *((_BYTE *)this + 56) = v15;
      }
    }
    else if ( GetSystemPowerStatus(&SystemPowerStatus) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      ActivePolicyGuid = 0LL;
      if ( !PowerGetActiveScheme(0LL, &ActivePolicyGuid) )
      {
        if ( SystemPowerStatus.ACLineStatus )
        {
          v10 = PowerReadACValueIndex(
                  0LL,
                  ActivePolicyGuid,
                  &SubGroupOfPowerSettingsGuid,
                  &PowerSettingGuid,
                  &AcValueIndex);
          v11 = Error;
          if ( v10 )
            v11 = -2147467259;
          Error = v11;
        }
        else if ( PowerReadDCValueIndex(
                    0LL,
                    ActivePolicyGuid,
                    &SubGroupOfPowerSettingsGuid,
                    &PowerSettingGuid,
                    &AcValueIndex) )
        {
          Error = -2147467259;
        }
        if ( Error >= 0 )
        {
          v12 = *((_BYTE *)this + 56);
          if ( AcValueIndex )
            v13 = v12 | 4;
          else
            v13 = v12 & 0xFB;
          *((_BYTE *)this + 56) = v13;
        }
        LocalFree(ActivePolicyGuid);
      }
    }
  }
LABEL_34:
  if ( v3 != *((_BYTE *)this + 56) )
    CSlideshow::_LightRefresh(this, v4);
}
