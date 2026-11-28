/*
 * XREFs of ?JsonRenderTime@@YAIAEBU_FILETIME@@PEAD@Z @ 0x1801F8630
 * Callers:
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1801F9AB4 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 */

__int64 __fastcall JsonRenderTime(const struct _FILETIME *a1, char *a2)
{
  FILETIME v4; // r11
  WORD wHour; // di
  unsigned int v6; // r11d
  WORD wYear; // ax
  char *v8; // rsi
  unsigned int v9; // r9d
  unsigned int v10; // r10d
  unsigned int v11; // r8d
  int v12; // r9d
  int v13; // r10d
  unsigned int wMonth; // r8d
  unsigned int wDay; // r8d
  char *v16; // rsi
  int v17; // r10d
  unsigned int v18; // r8d
  int v19; // r10d
  char *v20; // rdi
  unsigned int wMinute; // r8d
  char *v22; // rdi
  int v23; // r10d
  unsigned int wSecond; // r8d
  char *v25; // r10
  int v26; // r8d
  char *v27; // r9
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-38h] BYREF

  if ( FileTimeToSystemTime(a1, &SystemTime) )
  {
    v4 = *a1;
    wHour = SystemTime.wHour;
    v6 = *(unsigned __int64 *)&v4 % 0x989680;
    wYear = SystemTime.wYear;
  }
  else
  {
    wHour = 0;
    wYear = 0;
    *(_QWORD *)&SystemTime.wHour = 0LL;
    *(_QWORD *)&SystemTime.wYear = 0LL;
    v6 = 0;
  }
  v8 = a2 + 7;
  v9 = wYear / 0xAu;
  v10 = v9 / 0xA;
  a2[3] = wYear % 0xAu + 48;
  v11 = v9 / 0xA / 0xA;
  a2[2] = v9 % 0xA + 48;
  v12 = 2;
  a2[1] = v10 - 10 * v11 + 48;
  v13 = 2;
  *a2 = v11 % 0xA + 48;
  wMonth = SystemTime.wMonth;
  a2[4] = 45;
  do
  {
    *--v8 = wMonth % 0xA + 48;
    wMonth /= 0xAu;
    --v13;
  }
  while ( v13 );
  wDay = SystemTime.wDay;
  v16 = a2 + 10;
  a2[7] = 45;
  v17 = 2;
  do
  {
    *--v16 = wDay % 0xA + 48;
    wDay /= 0xAu;
    --v17;
  }
  while ( v17 );
  v18 = wHour;
  v19 = 2;
  v20 = a2 + 13;
  a2[10] = 84;
  do
  {
    *--v20 = v18 % 0xA + 48;
    v18 /= 0xAu;
    --v19;
  }
  while ( v19 );
  wMinute = SystemTime.wMinute;
  v22 = a2 + 16;
  a2[13] = 58;
  v23 = 2;
  do
  {
    *--v22 = wMinute % 0xA + 48;
    wMinute /= 0xAu;
    --v23;
  }
  while ( v23 );
  wSecond = SystemTime.wSecond;
  v25 = a2 + 19;
  a2[16] = 58;
  do
  {
    *--v25 = wSecond % 0xA + 48;
    wSecond /= 0xAu;
    --v12;
  }
  while ( v12 );
  v26 = 7;
  a2[19] = 46;
  v27 = a2 + 27;
  do
  {
    *--v27 = v6 % 0xA + 48;
    v6 /= 0xAu;
    --v26;
  }
  while ( v26 );
  *(_WORD *)(a2 + 27) = 90;
  return 28LL;
}
