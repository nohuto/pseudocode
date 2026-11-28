/*
 * XREFs of sub_18005E7C0 @ 0x18005E7C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005E938 @ 0x18005E938 (sub_18005E938.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802FC548 @ 0x1802FC548 (sub_1802FC548.c)
 *     sub_1802FC664 @ 0x1802FC664 (sub_1802FC664.c)
 *     sub_1802FC7A4 @ 0x1802FC7A4 (sub_1802FC7A4.c)
 *     sub_1802FC974 @ 0x1802FC974 (sub_1802FC974.c)
 */

__int64 __fastcall sub_18005E7C0(__int64 a1, const CHAR *a2, unsigned int a3, int a4, PSTR pszDst, unsigned int cchBuf)
{
  __int64 v6; // rdi
  unsigned int v11; // ebx
  unsigned int *v12; // rax
  unsigned int v13; // eax
  signed int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rdx
  _WORD *v17; // rcx
  __int64 v18; // r9
  __int16 v19; // ax
  _WORD *v20; // rax
  signed int v22; // eax
  int v23; // eax
  LPWSTR ppwsz; // [rsp+30h] [rbp-58h] BYREF

  v6 = a1 - 8;
  if ( (int)sub_18005E938(a1 - 8, 0LL) < 0 )
    goto LABEL_31;
  if ( (unsigned __int64)a2 >= 0x10000 )
  {
    if ( (a3 & 4) != 0 )
    {
      v11 = sub_1802FC548(v6, a2);
    }
    else
    {
      v11 = -1;
      if ( SHStrDupA(a2, &ppwsz) >= 0 )
      {
        v11 = sub_1802FC548(v6, ppwsz);
        CoTaskMemFree(ppwsz);
      }
    }
  }
  else
  {
    v11 = (unsigned int)a2;
  }
  if ( (int)sub_18005E938(v6, 0LL) >= 0 && (v12 = *(unsigned int **)(v6 + 128)) != 0LL )
    v13 = *v12;
  else
    v13 = 0;
  if ( v11 >= v13 )
    goto LABEL_31;
  v14 = 0;
  switch ( a3 )
  {
    case 0u:
      goto LABEL_12;
    case 1u:
      goto LABEL_39;
    case 2u:
      goto LABEL_24;
  }
  if ( a3 != 4 )
  {
    if ( a3 != 5 )
    {
      if ( a3 == 6 )
        goto LABEL_24;
      if ( a3 != 20 )
        goto LABEL_31;
      v22 = sub_1802FC974(v6, v11, pszDst, cchBuf);
LABEL_40:
      v14 = v22;
      goto LABEL_24;
    }
LABEL_39:
    v22 = sub_1802FC7A4(v6, v11, a3, pszDst, cchBuf);
    goto LABEL_40;
  }
LABEL_12:
  v15 = sub_1800A0920(*(_QWORD *)(a1 + 120), v11);
  if ( a3 )
  {
    v14 = 0;
    v16 = cchBuf;
    if ( (unsigned __int64)cchBuf - 1 > 0x7FFFFFFE )
      v14 = -2147024809;
    if ( v14 < 0 )
    {
      if ( cchBuf )
        *(_WORD *)pszDst = 0;
    }
    else
    {
      v17 = pszDst;
      if ( cchBuf )
      {
        v18 = v15 + 16 - (_QWORD)pszDst;
        do
        {
          if ( !(2147483646LL - cchBuf + v16) )
            break;
          v19 = *(_WORD *)((char *)v17 + v18);
          if ( !v19 )
            break;
          *v17++ = v19;
          --v16;
        }
        while ( v16 );
      }
      v20 = v17 - 1;
      if ( v16 )
        v20 = v17;
      v14 = v16 == 0 ? 0x8007007A : 0;
      *v20 = 0;
    }
LABEL_24:
    if ( v14 >= 0 )
      return (unsigned int)v14;
    goto LABEL_31;
  }
  v23 = SHUnicodeToAnsi((PCWSTR)(v15 + 16), pszDst, cchBuf);
  v14 = 0;
  if ( v23 )
    return (unsigned int)v14;
LABEL_31:
  v14 = sub_1802FC664(v6, (_DWORD)a2, a3, a4, (__int64)pszDst, cchBuf);
  if ( v14 < 0 && ((a3 - 2) & 0xFFFFFFFB) == 0 )
    return 1;
  return (unsigned int)v14;
}
