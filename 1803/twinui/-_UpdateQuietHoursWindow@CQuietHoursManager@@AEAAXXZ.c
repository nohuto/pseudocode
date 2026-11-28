/*
 * XREFs of ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x1802DCD5C
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18003E780 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x1802DC060 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1802DCD08 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_UpdateQuietHoursWindow(CQuietHoursManager *this)
{
  unsigned __int16 v2; // r11
  unsigned __int16 v3; // r9
  unsigned __int16 v4; // r10
  int v5; // edx
  int v6; // edx
  int v7; // r8d
  __int16 v8; // r9
  int v9; // eax
  int *v10; // r8
  int v11; // edx
  __int16 v12; // r9
  __int16 v13; // r10
  __int16 v14; // ax
  __int16 v15; // cx
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  GetLocalTime(&SystemTime);
  v2 = *((_WORD *)this + 96);
  v3 = *((_WORD *)this + 97);
  v4 = SystemTime.wMinute + 60 * SystemTime.wHour;
  if ( v2 == v3 )
  {
    v5 = 0;
LABEL_14:
    v10 = (int *)((char *)this + 184);
    goto LABEL_23;
  }
  if ( v2 < v3 )
  {
    if ( v4 >= v2 && v4 < v3 )
    {
      v6 = *((unsigned __int16 *)this + 98);
      v7 = v3;
      v8 = v3 - v2;
      if ( v6 >= v7 - v2 )
        LOWORD(v6) = v8;
      v9 = (unsigned __int16)v6;
      v5 = 0;
      if ( v4 >= v7 - v9 )
        v5 = 2;
      goto LABEL_14;
    }
    goto LABEL_13;
  }
  if ( v4 < v2 && v4 >= v3 )
  {
LABEL_13:
    v5 = 1;
    goto LABEL_14;
  }
  v11 = *((unsigned __int16 *)this + 98);
  if ( v11 >= v3 - v2 + 1440 )
    LOWORD(v11) = v3 - v2 + 1440;
  v10 = (int *)((char *)this + 184);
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
LABEL_23:
  *v10 = v5;
}
