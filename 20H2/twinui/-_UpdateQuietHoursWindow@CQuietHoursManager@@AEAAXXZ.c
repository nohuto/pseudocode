/*
 * XREFs of ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x180091170
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18003ACA0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x180090EE4 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x180331520 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_UpdateQuietHoursWindow(CQuietHoursManager *this)
{
  int v2; // r11d
  int v3; // r9d
  unsigned __int16 v4; // r10
  int v5; // edx
  int *v6; // r8
  int v7; // edx
  int v8; // ecx
  __int16 v9; // r9
  int v10; // eax
  int v11; // edx
  __int16 v12; // r9
  __int16 v13; // r10
  __int16 v14; // ax
  __int16 v15; // cx
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  GetLocalTime(&SystemTime);
  v2 = *((unsigned __int16 *)this + 96);
  v3 = *((unsigned __int16 *)this + 97);
  v4 = SystemTime.wMinute + 60 * SystemTime.wHour;
  if ( (_WORD)v2 == (_WORD)v3 )
  {
    v5 = 0;
    goto LABEL_5;
  }
  if ( (unsigned __int16)v2 < (unsigned __int16)v3 )
  {
    if ( v4 < (unsigned __int16)v3 && v4 >= (unsigned __int16)v2 )
    {
      v7 = *((unsigned __int16 *)this + 98);
      v8 = v3 - v2;
      v9 = v3 - v2;
      if ( v7 >= v8 )
        LOWORD(v7) = v9;
      v10 = (unsigned __int16)v7;
      v5 = 0;
      if ( v4 >= *((unsigned __int16 *)this + 97) - v10 )
        v5 = 2;
      goto LABEL_5;
    }
    goto LABEL_4;
  }
  if ( v4 < (unsigned __int16)v2 && v4 >= (unsigned __int16)v3 )
  {
LABEL_4:
    v5 = 1;
LABEL_5:
    v6 = (int *)((char *)this + 184);
    goto LABEL_6;
  }
  v11 = *((unsigned __int16 *)this + 98);
  if ( v11 >= v3 - v2 + 1440 )
    LOWORD(v11) = v3 - v2 + 1440;
  v6 = (int *)((char *)this + 184);
  v12 = v3 - v2 - v11;
  v5 = 0;
  v13 = v4 - v2;
  v14 = v12 + 1440;
  v15 = v13 + 1440;
  if ( v13 >= 0 )
    v15 = v13;
  if ( v12 >= 0 )
    v14 = v12;
  if ( v15 >= v14 )
    v5 = 2;
LABEL_6:
  *v6 = v5;
}
