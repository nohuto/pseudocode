/*
 * XREFs of ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800AC994
 * Callers:
 *     InternetTimeToSystemTimeA @ 0x1800AD2B0 (InternetTimeToSystemTimeA.c)
 * Callees:
 *     FileTimeToSystemTime @ 0x18001A010 (FileTimeToSystemTime.c)
 *     SystemTimeToFileTime @ 0x18001C860 (SystemTimeToFileTime.c)
 *     GetSystemTime @ 0x180059530 (GetSystemTime.c)
 *     LocalFileTimeToFileTime @ 0x180072020 (LocalFileTimeToFileTime.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     ?MapDayMonthToDword@@YAKPEBD@Z @ 0x1800ACE50 (-MapDayMonthToDword@@YAKPEBD@Z.c)
 */

__int64 __fastcall FInternalParseHttpDate(struct _FILETIME *a1, struct _SYSTEMTIME *a2, char *a3)
{
  int v5; // esi
  int v6; // r12d
  int v7; // r14d
  unsigned int v8; // edi
  int v9; // r10d
  _SYSTEMTIME *p_SystemTime; // r9
  char v11; // dl
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  unsigned int v15; // eax
  struct _SYSTEMTIME *v16; // rbx
  int v17; // r15d
  WORD v18; // ax
  signed int v19; // r8d
  __int64 v20; // r8
  __int64 v21; // rax
  struct _FILETIME FileTime; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v24[16]; // [rsp+28h] [rbp-38h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-28h] BYREF
  WORD v26; // [rsp+48h] [rbp-18h]
  WORD v27; // [rsp+4Ch] [rbp-14h]
  WORD v28; // [rsp+50h] [rbp-10h]
  int v29; // [rsp+54h] [rbp-Ch]

  v5 = 0;
  v6 = -1;
  v7 = 0;
  v8 = 1;
  memset_0(&SystemTime, 0, 0x20uLL);
  v9 = 6;
  if ( *a3 )
  {
    p_SystemTime = &SystemTime;
    while ( 1 )
    {
      if ( v5 >= 8 )
        goto LABEL_24;
      v11 = *a3;
      if ( (unsigned __int8)(*a3 - 48) <= 9u )
        break;
      if ( (unsigned __int8)(v11 - 65) <= 0x19u || (unsigned __int8)(v11 - 97) <= 0x19u )
      {
        v15 = MapDayMonthToDword(a3);
        *(_DWORD *)&p_SystemTime->wYear = v15;
        v6 = v5;
        if ( v15 == -2 && (!v7 || v5 != v9) )
          return 0;
        if ( v5 == 1 )
          v7 = 1;
        do
          v11 = *++a3;
        while ( *a3 && (v11 >= 65 && v11 <= 90 || v11 >= 97 && v11 <= 122) );
        goto LABEL_22;
      }
      v11 = *++a3;
LABEL_23:
      if ( !v11 )
        goto LABEL_24;
    }
    v12 = 0;
    *(_DWORD *)&p_SystemTime->wYear = 0;
    do
    {
      v13 = 5 * v12;
      ++a3;
      v14 = v11;
      v11 = *a3;
      v12 = v14 + 2 * v13 - 48;
      *(_DWORD *)&p_SystemTime->wYear = v12;
    }
    while ( v11 >= 48 && v11 <= 57 );
LABEL_22:
    ++v5;
    p_SystemTime = (_SYSTEMTIME *)((char *)p_SystemTime + 4);
    goto LABEL_23;
  }
LABEL_24:
  v16 = (struct _SYSTEMTIME *)v24;
  if ( a2 )
    v16 = a2;
  v17 = v29;
  v16->wDayOfWeek = SystemTime.wYear;
  v16->wMilliseconds = 0;
  if ( v7 )
  {
    v16->wDay = SystemTime.wHour;
    v16->wMonth = SystemTime.wDayOfWeek;
    v16->wHour = SystemTime.wSecond;
    v16->wMinute = v26;
    v16->wSecond = v27;
    v18 = v17;
    if ( v6 != v9 )
      v18 = v28;
    v16->wYear = v18;
  }
  else
  {
    v16->wDay = SystemTime.wDayOfWeek;
    v16->wMonth = SystemTime.wHour;
    v16->wYear = SystemTime.wSecond;
    v16->wHour = v26;
    v16->wMinute = v27;
    v16->wSecond = v28;
  }
  if ( v16->wYear < 0x64u )
    v16->wYear += v16->wYear < 0x50u ? 2000 : 1900;
  if ( v5 < 4 )
  {
    GetSystemTime(&SystemTime);
    v9 = 6;
    if ( v5 >= 2 )
    {
      v16->wHour = SystemTime.wHour;
      v16->wMinute = SystemTime.wMinute;
      v16->wSecond = SystemTime.wSecond;
    }
    else
    {
      *v16 = SystemTime;
    }
  }
  if ( v16->wDayOfWeek > (unsigned __int16)v9
    || v16->wDay > 0x1Fu
    || v16->wHour > 0x17u
    || v16->wMinute > 0x3Bu
    || v16->wSecond > 0x3Bu )
  {
    return 0;
  }
  else if ( v6 != v9
         || (--v5, (v8 = SystemTimeToFileTime(v16, &FileTime)) != 0)
         && (v8 = LocalFileTimeToFileTime(&FileTime, (LPFILETIME)&SystemTime)) != 0
         && (v8 = FileTimeToSystemTime((const FILETIME *)&SystemTime, v16)) != 0 )
  {
    if ( v5 > 7 && v17 != -3 )
    {
      v8 = SystemTimeToFileTime(v16, &FileTime);
      if ( v8 )
      {
        v19 = abs32(v17);
        v20 = 600000000 * v19 + 1769803776 * (v19 / 100);
        v21 = -v20;
        if ( v17 >= 0 )
          v21 = v20;
        *(_QWORD *)&FileTime += v21;
        if ( v16 == (struct _SYSTEMTIME *)v24 )
          return FileTimeToSystemTime(&FileTime, v16);
      }
    }
  }
  return v8;
}
