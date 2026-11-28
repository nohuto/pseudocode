/*
 * XREFs of ?PowerChanged@CSlideshow@@QEAAX_K_J@Z @ 0x180103350
 * Callers:
 *     ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z @ 0x1801032F0 (-HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180066C50 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x18053CBEC (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 */

void __fastcall CSlideshow::PowerChanged(CSlideshow *this, __int64 a2, __int64 a3)
{
  char v3; // r14
  unsigned int v4; // ebx
  signed int Error; // esi
  __int64 v7; // rax
  __int64 v8; // rax
  DWORD v9; // eax
  int v10; // ecx
  char v11; // al
  char v12; // al
  LSTATUS DWORD; // eax
  DWORD v14; // ecx
  char v15; // al
  DWORD DcValueIndex; // [rsp+30h] [rbp-30h] BYREF
  GUID *ActivePolicyGuid; // [rsp+38h] [rbp-28h] BYREF
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+40h] [rbp-20h] BYREF

  v3 = *((_BYTE *)this + 56);
  v4 = 0;
  Error = 0;
  if ( a2 == 18 )
  {
    DcValueIndex = 300000;
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Control Panel\\Personalization\\Desktop Slideshow",
              L"Interval",
              &DcValueIndex);
    v14 = DcValueIndex;
    if ( DWORD < 0 )
      v14 = 1800000;
    DcValueIndex = v14;
    if ( v14 >= 0x493E0 && SetTimer(*((HWND *)this + 3), *((_QWORD *)this + 4), 0x493E0u, 0LL) )
      *((_BYTE *)this + 56) |= 0x10u;
  }
  else
  {
    if ( a2 != 32787 )
      goto LABEL_23;
    v7 = *(_QWORD *)a3 - 0x4119BEF4309DCE9BLL;
    if ( *(_QWORD *)a3 == 0x4119BEF4309DCE9BLL )
      v7 = *(_QWORD *)(a3 + 8) + 0xB0FED04AE57DE67LL;
    if ( v7 )
    {
      v8 = *(_QWORD *)a3 - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
      if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
        v8 = *(_QWORD *)(a3 + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
      if ( !v8 )
      {
        if ( *(_DWORD *)(a3 + 20) )
        {
          if ( (v3 & 0x40) == 0 )
            goto LABEL_23;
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
          v9 = PowerReadACValueIndex(
                 0LL,
                 ActivePolicyGuid,
                 &SubGroupOfPowerSettingsGuid,
                 &PowerSettingGuid,
                 &DcValueIndex);
          v10 = Error;
          if ( v9 )
            v10 = -2147467259;
          Error = v10;
        }
        else if ( PowerReadDCValueIndex(
                    0LL,
                    ActivePolicyGuid,
                    &SubGroupOfPowerSettingsGuid,
                    &PowerSettingGuid,
                    &DcValueIndex) )
        {
          Error = -2147467259;
        }
        if ( Error >= 0 )
        {
          v11 = *((_BYTE *)this + 56);
          if ( DcValueIndex )
            v12 = v11 | 4;
          else
            v12 = v11 & 0xFB;
          *((_BYTE *)this + 56) = v12;
        }
        LocalFree(ActivePolicyGuid);
      }
    }
  }
LABEL_23:
  if ( v3 != *((_BYTE *)this + 56) )
    CSlideshow::_LightRefresh(this, v4);
}
