/*
 * XREFs of ?_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z @ 0x18027E424
 * Callers:
 *     SHResolveUserNames @ 0x18027F0E0 (SHResolveUserNames.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1801CFE60 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall _ConvertResolvedListToResolvedNames(
        struct _RESOLVED_USERNAME_LIST *a1,
        unsigned __int16 *a2,
        unsigned int a3)
{
  size_t v4; // r13
  int v5; // ebx
  int v6; // r14d
  STRSAFE_PCNZWCH v7; // rsi
  unsigned int v8; // r15d
  wchar_t *v9; // r12
  WCHAR *v10; // r8
  int v11; // ecx
  int StringW; // eax
  int v13; // eax
  size_t v14; // rax
  unsigned __int16 *v15; // rax
  int v17; // [rsp+30h] [rbp-D0h]
  size_t cchMax; // [rsp+38h] [rbp-C8h] BYREF
  STRSAFE_PCNZWCH pszDest[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v20; // [rsp+50h] [rbp-B0h]
  WCHAR Buffer[152]; // [rsp+60h] [rbp-A0h] BYREF

  v20 = a2;
  *a2 = 0;
  if ( !a1 || !*(_DWORD *)a1 )
    return 2147942487LL;
  v4 = a3;
  v5 = 0;
  cchMax = a3;
  v6 = 0;
  v17 = 0;
  v7 = a2;
  pszDest[0] = a2;
  v8 = 0;
  v9 = a2;
  while ( v8 < *(_DWORD *)a1 )
  {
    if ( *((_DWORD *)a1 + 4 * v8 + 2) )
    {
      v10 = (WCHAR *)*((_QWORD *)a1 + 2 * v8 + 2);
      if ( !v10 )
        goto LABEL_21;
      v11 = 1;
      v17 = 1;
    }
    else
    {
      StringW = LoadStringW(g_hinst, 0x7913u, Buffer, 150);
      v11 = v17;
      if ( !StringW )
        goto LABEL_22;
      v10 = Buffer;
    }
    if ( v10 )
    {
      v5 = StringCchCatExW(v9, v4, v10, (unsigned __int16 **)pszDest, &cchMax, 0x1000u);
      if ( v5 < 0 )
      {
        v14 = cchMax;
        v7 = pszDest[0];
      }
      else
      {
        v9 = (wchar_t *)pszDest[0];
        v4 = cchMax;
        v13 = StringCchCatExW((wchar_t *)pszDest[0], cchMax, L";", (unsigned __int16 **)pszDest, &cchMax, 0x1000u);
        v7 = pszDest[0];
        v5 = v13;
        v14 = cchMax;
        if ( v5 >= 0 )
        {
          v9 = (wchar_t *)pszDest[0];
          v4 = cchMax;
        }
        ++v6;
      }
      if ( v14 > 2 )
      {
        v11 = v17;
        if ( v5 == -2147024774 && v8 < *(_DWORD *)a1 - 1 )
          v5 = 0;
        goto LABEL_22;
      }
LABEL_21:
      v11 = v17;
    }
LABEL_22:
    ++v8;
    if ( v5 < 0 )
      goto LABEL_25;
  }
  v11 = v17;
LABEL_25:
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -2147024774 )
  {
    if ( v7 )
    {
      if ( v6 )
      {
        v15 = (unsigned __int16 *)(v7 - 1);
        if ( v7 != (STRSAFE_PCNZWCH)2 && v15 >= v20 && *v15 == 59 )
          *v15 = 0;
      }
    }
  }
  if ( ((v5 + 0x80000000) & 0x80000000) != 0 || v5 == -2147024774 )
  {
    if ( v6 == *(_DWORD *)a1 )
    {
      return 0;
    }
    else
    {
      if ( v6 )
        return 1;
      v5 = -2147024774;
      if ( !v11 )
        return 1;
    }
  }
  return (unsigned int)v5;
}
