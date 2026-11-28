/*
 * XREFs of sub_1805634C8 @ 0x1805634C8
 * Callers:
 *     sub_180563760 @ 0x180563760 (sub_180563760.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     sub_18056384C @ 0x18056384C (sub_18056384C.c)
 *     sub_180563AA8 @ 0x180563AA8 (sub_180563AA8.c)
 */

__int64 __fastcall sub_1805634C8(
        int a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  const WCHAR *v10; // rsi
  int v11; // r14d
  signed int v12; // ebx
  unsigned int v13; // eax
  SIZE_T v14; // rdi
  SIZE_T v15; // rbx
  LPWSTR v16; // rdi
  WCHAR *v17; // rax
  unsigned int v18; // esi
  WCHAR *v19; // rdx
  int v20; // r8d
  WCHAR *v21; // rdx
  int v23; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int *v25; // [rsp+58h] [rbp-A8h]
  int cchDest[2]; // [rsp+60h] [rbp-A0h]
  LPWSTR v27; // [rsp+68h] [rbp-98h]
  WCHAR lpDestStr[288]; // [rsp+70h] [rbp-90h] BYREF

  v25 = a7;
  *(_QWORD *)cchDest = 576LL;
  *a7 = 0;
  v27 = 0LL;
  v10 = &pszStart;
  if ( IsValidLocaleName(a2) )
    v10 = a2;
  v11 = LCMapStringEx(v10, 0x30410u, a4, -1, lpDestStr, cchDest[0], 0LL, 0LL, 0LL);
  if ( !v11 )
  {
    v12 = sub_180036360();
    if ( v12 == -2147024774 )
    {
      v13 = LCMapStringEx(v10, 0x30410u, a4, -1, 0LL, 0, 0LL, 0LL, 0LL);
      v14 = v13;
      if ( !v13 )
      {
        v12 = sub_180036360();
        if ( v12 < 0 )
          goto LABEL_29;
      }
      v15 = v14;
      if ( v14 < 0x240 )
      {
        v16 = v27;
        LODWORD(v15) = cchDest[0];
      }
      else
      {
        v27 = (LPWSTR)sub_180112360(v14);
        v16 = v27;
        if ( !v27 )
        {
          v12 = -2147024882;
          goto LABEL_30;
        }
        *(_QWORD *)cchDest = v15;
      }
      v17 = lpDestStr;
      if ( v16 )
        v17 = v16;
      v11 = LCMapStringEx(v10, 0x30410u, a4, -1, v17, v15, 0LL, 0LL, 0LL);
      if ( v11 )
        goto LABEL_4;
      v12 = sub_180036360();
    }
    if ( v12 >= 0 )
      goto LABEL_18;
LABEL_29:
    v16 = v27;
    goto LABEL_30;
  }
LABEL_4:
  v12 = 0;
LABEL_18:
  v18 = 0;
  v16 = v27;
  if ( v11 )
  {
    v19 = lpDestStr;
    if ( v27 )
      LODWORD(v19) = (_DWORD)v27;
    v18 = sub_180563AA8(a1, (_DWORD)v19, cchDest[0], (unsigned int)&v24, (__int64)&v23);
    if ( v18 && a6 )
    {
      if ( v18 > a6 )
      {
        v18 = 0;
        v12 = -2147024774;
      }
      else
      {
        v21 = lpDestStr;
        if ( v16 )
          LODWORD(v21) = (_DWORD)v16;
        sub_18056384C(a1, (_DWORD)v21, v20, v24, v23, a5, v18);
        *(_BYTE *)(v18 - 1 + a5) = 0;
      }
    }
  }
  *v25 = v18;
LABEL_30:
  sub_1800687A0(v16);
  return (unsigned int)v12;
}
