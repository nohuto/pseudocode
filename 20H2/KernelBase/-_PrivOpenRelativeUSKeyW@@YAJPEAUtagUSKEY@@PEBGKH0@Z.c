/*
 * XREFs of ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18000C22C
 * Callers:
 *     SHRegOpenUSKeyW @ 0x180039A60 (SHRegOpenUSKeyW.c)
 * Callees:
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x18000BF40 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000C404 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     RegOpenKeyExInternalW @ 0x180033450 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

__int64 __fastcall _PrivOpenRelativeUSKeyW(struct tagUSKEY *a1, WCHAR *a2, int a3, int a4, struct tagUSKEY *a5)
{
  int v9; // eax
  HKEY v10; // rcx
  WCHAR *v11; // rdx
  unsigned int v12; // ebx
  HKEY v13; // rcx
  HKEY v14; // rcx
  HKEY v16; // rcx
  WCHAR *v17; // rdx
  HKEY v18; // rcx
  HKEY v19; // rcx
  WCHAR SourceString[256]; // [rsp+30h] [rbp-248h] BYREF

  memset_0(a5, 0, 0x228uLL);
  *((_DWORD *)a5 + 136) = a3;
  if ( *((_WORD *)a1 + 16) )
  {
    if ( (int)StringCchCopyW(SourceString, 0x100uLL, (const unsigned __int16 *)a1 + 16) < 0
      || (unsigned int)_PrivPathAddBackslashW(SourceString) )
    {
      goto LABEL_40;
    }
    v9 = StringCchCatW(SourceString, 0x100uLL, a2);
  }
  else
  {
    v9 = StringCchCopyW(SourceString, 0x100uLL, a2);
  }
  if ( v9 < 0 )
  {
LABEL_40:
    v12 = 111;
    goto LABEL_27;
  }
  if ( !a4 )
  {
    v10 = *(HKEY *)a1;
    if ( *(_QWORD *)a1 )
    {
      v11 = a2;
LABEL_9:
      v12 = RegOpenKeyExInternalW(v10, v11, (__int64)a5, 0LL);
      goto LABEL_10;
    }
    v10 = (HKEY)*((_QWORD *)a1 + 1);
    if ( v10 )
    {
      v11 = SourceString;
      goto LABEL_9;
    }
  }
  v12 = 2;
LABEL_10:
  if ( !v12 )
  {
    v13 = (HKEY)*((_QWORD *)a1 + 2);
    if ( v13 )
    {
      v12 = RegOpenKeyExInternalW(v13, &word_1801EB384, (__int64)a5 + 24, 0LL);
    }
    else
    {
      v14 = (HKEY)*((_QWORD *)a1 + 3);
      if ( v14 )
      {
        if ( v14 == HKEY_LOCAL_MACHINE )
          *((_QWORD *)a5 + 3) = -2147483646LL;
        else
          v12 = RegOpenKeyExInternalW(v14, &word_1801EB384, (__int64)a5 + 24, 0LL);
        a2 = SourceString;
      }
      else
      {
        a2 = 0LL;
      }
    }
    if ( v12 )
      goto LABEL_27;
    if ( !a2 || (int)StringCchCopyW((unsigned __int16 *)a5 + 16, 0x100uLL, a2) >= 0 )
      return v12;
    goto LABEL_40;
  }
  if ( v12 != 2 )
  {
LABEL_26:
    if ( !v12 )
      return v12;
    goto LABEL_27;
  }
  v16 = (HKEY)*((_QWORD *)a1 + 2);
  if ( v16 )
  {
    v17 = a2;
    goto LABEL_25;
  }
  v16 = (HKEY)*((_QWORD *)a1 + 3);
  if ( v16 )
  {
    v17 = SourceString;
LABEL_25:
    v12 = RegOpenKeyExInternalW(v16, v17, (__int64)a5 + 16, 0LL);
    goto LABEL_26;
  }
LABEL_27:
  if ( *(_QWORD *)a5 )
    RegCloseKey(*(HKEY *)a5);
  v18 = (HKEY)*((_QWORD *)a5 + 2);
  if ( v18 )
    RegCloseKey(v18);
  v19 = (HKEY)*((_QWORD *)a5 + 3);
  if ( v19 && v19 != HKEY_LOCAL_MACHINE )
    RegCloseKey(v19);
  return v12;
}
