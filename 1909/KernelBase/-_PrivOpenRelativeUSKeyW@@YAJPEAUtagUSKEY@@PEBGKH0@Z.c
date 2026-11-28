/*
 * XREFs of ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18001F14C
 * Callers:
 *     SHRegOpenUSKeyW @ 0x1800362A0 (SHRegOpenUSKeyW.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001CE50 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x18001F324 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800288D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegOpenKeyExInternalW @ 0x180032140 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

__int64 __fastcall _PrivOpenRelativeUSKeyW(struct tagUSKEY *a1, char *a2, int a3, int a4, struct tagUSKEY *a5)
{
  unsigned __int64 v9; // rdx
  int v10; // eax
  HKEY v11; // rcx
  WCHAR *v12; // rdx
  unsigned int v13; // ebx
  HKEY v14; // rcx
  HKEY v15; // rcx
  HKEY v17; // rcx
  WCHAR *v18; // rdx
  HKEY v19; // rcx
  HKEY v20; // rcx
  WCHAR SourceString[256]; // [rsp+30h] [rbp-248h] BYREF

  memset_0(a5, 0, 0x228uLL);
  *((_DWORD *)a5 + 136) = a3;
  if ( *((_WORD *)a1 + 16) )
  {
    if ( (int)StringCchCopyW(SourceString, 0x100uLL, (const unsigned __int16 *)a1 + 16) < 0
      || (unsigned int)_PrivPathAddBackslashW(SourceString, v9) )
    {
      goto LABEL_40;
    }
    v10 = StringCchCatW(SourceString, 256LL, a2);
  }
  else
  {
    v10 = StringCchCopyW(SourceString, 0x100uLL, (const unsigned __int16 *)a2);
  }
  if ( v10 < 0 )
  {
LABEL_40:
    v13 = 111;
    goto LABEL_27;
  }
  if ( !a4 )
  {
    v11 = *(HKEY *)a1;
    if ( *(_QWORD *)a1 )
    {
      v12 = (WCHAR *)a2;
LABEL_9:
      v13 = RegOpenKeyExInternalW(v11, v12, (__int64)a5, 0LL);
      goto LABEL_10;
    }
    v11 = (HKEY)*((_QWORD *)a1 + 1);
    if ( v11 )
    {
      v12 = SourceString;
      goto LABEL_9;
    }
  }
  v13 = 2;
LABEL_10:
  if ( !v13 )
  {
    v14 = (HKEY)*((_QWORD *)a1 + 2);
    if ( v14 )
    {
      v13 = RegOpenKeyExInternalW(v14, &word_1801AE008, (__int64)a5 + 24, 0LL);
    }
    else
    {
      v15 = (HKEY)*((_QWORD *)a1 + 3);
      if ( v15 )
      {
        if ( v15 == HKEY_LOCAL_MACHINE )
          *((_QWORD *)a5 + 3) = -2147483646LL;
        else
          v13 = RegOpenKeyExInternalW(v15, &word_1801AE008, (__int64)a5 + 24, 0LL);
        a2 = (char *)SourceString;
      }
      else
      {
        a2 = 0LL;
      }
    }
    if ( v13 )
      goto LABEL_27;
    if ( !a2 || (int)StringCchCopyW((unsigned __int16 *)a5 + 16, 0x100uLL, (const unsigned __int16 *)a2) >= 0 )
      return v13;
    goto LABEL_40;
  }
  if ( v13 != 2 )
  {
LABEL_26:
    if ( !v13 )
      return v13;
    goto LABEL_27;
  }
  v17 = (HKEY)*((_QWORD *)a1 + 2);
  if ( v17 )
  {
    v18 = (WCHAR *)a2;
    goto LABEL_25;
  }
  v17 = (HKEY)*((_QWORD *)a1 + 3);
  if ( v17 )
  {
    v18 = SourceString;
LABEL_25:
    v13 = RegOpenKeyExInternalW(v17, v18, (__int64)a5 + 16, 0LL);
    goto LABEL_26;
  }
LABEL_27:
  if ( *(_QWORD *)a5 )
    RegCloseKey(*(HKEY *)a5);
  v19 = (HKEY)*((_QWORD *)a5 + 2);
  if ( v19 )
    RegCloseKey(v19);
  v20 = (HKEY)*((_QWORD *)a5 + 3);
  if ( v20 && v20 != HKEY_LOCAL_MACHINE )
    RegCloseKey(v20);
  return v13;
}
