/*
 * XREFs of ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800031E0
 * Callers:
 *     InternetTimeToSystemTimeA @ 0x1800031A0 (InternetTimeToSystemTimeA.c)
 * Callees:
 *     ?MapDayMonthToDword@@YAKPEBD@Z @ 0x1800033C4 (-MapDayMonthToDword@@YAKPEBD@Z.c)
 *     LocalFileTimeToFileTime @ 0x180010630 (LocalFileTimeToFileTime.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x180012330 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x1800129A8 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     GetSystemTime @ 0x18005CC40 (GetSystemTime.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall FInternalParseHttpDate(struct _FILETIME *a1, struct _SYSTEMTIME *a2, char *a3)
{
  int v5; // esi
  int v6; // r12d
  int v7; // r14d
  unsigned int v8; // edi
  int v9; // r11d
  _SYSTEMTIME *p_SystemTime; // r10
  char v11; // dl
  struct _SYSTEMTIME *v12; // rbx
  int v13; // r15d
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  unsigned int v18; // eax
  WORD v19; // ax
  signed int v20; // r8d
  __int64 v21; // rax
  __int64 v22; // r8
  FILETIME LocalFileTime; // [rsp+20h] [rbp-40h] BYREF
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
        goto LABEL_9;
      v11 = *a3;
      if ( (unsigned __int8)(*a3 - 48) <= 9u )
        break;
      if ( (unsigned __int8)(v11 - 65) <= 0x19u || (unsigned __int8)(v11 - 97) <= 0x19u )
      {
        v18 = MapDayMonthToDword(a3);
        *(_DWORD *)&p_SystemTime->wYear = v18;
        v6 = v5;
        if ( v18 == -2 && (!v7 || v5 != v9) )
          return 0;
        if ( v5 == 1 )
          v7 = 1;
        do
          v11 = *++a3;
        while ( *a3 && (v11 <= 90 && v11 >= 65 || v11 >= 97 && v11 <= 122) );
        goto LABEL_27;
      }
      v11 = *++a3;
LABEL_8:
      if ( !v11 )
        goto LABEL_9;
    }
    v15 = 0;
    *(_DWORD *)&p_SystemTime->wYear = 0;
    do
    {
      v16 = 5 * v15;
      ++a3;
      v17 = v11;
      v11 = *a3;
      v15 = v17 + 2 * v16 - 48;
      *(_DWORD *)&p_SystemTime->wYear = v15;
    }
    while ( v11 >= 48 && v11 <= 57 );
LABEL_27:
    ++v5;
    p_SystemTime = (_SYSTEMTIME *)((char *)p_SystemTime + 4);
    goto LABEL_8;
  }
LABEL_9:
  v12 = (struct _SYSTEMTIME *)v24;
  if ( a2 )
    v12 = a2;
  v13 = v29;
  v12->wDayOfWeek = SystemTime.wYear;
  v12->wMilliseconds = 0;
  if ( v7 )
  {
    v12->wDay = SystemTime.wHour;
    v12->wMonth = SystemTime.wDayOfWeek;
    v12->wHour = SystemTime.wSecond;
    v12->wMinute = v26;
    v12->wSecond = v27;
    v19 = v13;
    if ( v6 != v9 )
      v19 = v28;
    v12->wYear = v19;
  }
  else
  {
    v12->wDay = SystemTime.wDayOfWeek;
    v12->wMonth = SystemTime.wHour;
    v12->wYear = SystemTime.wSecond;
    v12->wHour = v26;
    v12->wMinute = v27;
    v12->wSecond = v28;
  }
  if ( v12->wYear < 0x64u )
    v12->wYear += v12->wYear < 0x50u ? 2000 : 1900;
  if ( v5 < 4 )
  {
    GetSystemTime(&SystemTime);
    v9 = 6;
    if ( v5 >= 2 )
    {
      v12->wHour = SystemTime.wHour;
      v12->wMinute = SystemTime.wMinute;
      v12->wSecond = SystemTime.wSecond;
    }
    else
    {
      *v12 = SystemTime;
    }
  }
  if ( v12->wDayOfWeek > (unsigned __int16)v9
    || v12->wDay > 0x1Fu
    || v12->wHour > 0x17u
    || v12->wMinute > 0x3Bu
    || v12->wSecond > 0x3Bu )
  {
    return 0;
  }
  else if ( v6 != v9
         || (--v5, (v8 = LocalSystemTimeToLocalFileTimeInternal(v12, &LocalFileTime, 0LL)) != 0)
         && (v8 = LocalFileTimeToFileTime(&LocalFileTime, (LPFILETIME)&SystemTime)) != 0
         && (v8 = LocalFileTimeToLocalSystemTimeInternal(&SystemTime, v12, 0LL)) != 0 )
  {
    if ( v13 != -3 && v5 > 7 )
    {
      v8 = LocalSystemTimeToLocalFileTimeInternal(v12, &LocalFileTime, 0LL);
      if ( v8 )
      {
        v20 = abs32(v13);
        v21 = 1769803776 * (v20 / 100) + 600000000 * v20;
        v22 = -v21;
        if ( (v13 & 0x80000000) == 0 )
          v22 = v21;
        LocalFileTime = (FILETIME)((LocalFileTime.dwLowDateTime | ((unsigned __int64)LocalFileTime.dwHighDateTime << 32))
                                 + v22);
        if ( v12 == (struct _SYSTEMTIME *)v24 )
          return (unsigned int)LocalFileTimeToLocalSystemTimeInternal(&LocalFileTime, v12, 0LL);
      }
    }
  }
  return v8;
}
