/*
 * XREFs of sub_180568BE4 @ 0x180568BE4
 * Callers:
 *     sub_180566930 @ 0x180566930 (sub_180566930.c)
 *     sub_180566CD0 @ 0x180566CD0 (sub_180566CD0.c)
 *     sub_180567110 @ 0x180567110 (sub_180567110.c)
 *     sub_1805672B0 @ 0x1805672B0 (sub_1805672B0.c)
 *     sub_180567450 @ 0x180567450 (sub_180567450.c)
 *     sub_180567570 @ 0x180567570 (sub_180567570.c)
 *     sub_180567680 @ 0x180567680 (sub_180567680.c)
 *     sub_180567880 @ 0x180567880 (sub_180567880.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180568BE4(__int64 a1, __int64 a2, const wchar_t *a3, int a4, char a5, char a6)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  _BYTE v9[16]; // [rsp+30h] [rbp-19h] BYREF
  const wchar_t *v10; // [rsp+40h] [rbp-9h]
  int v11; // [rsp+48h] [rbp-1h]
  int v12; // [rsp+4Ch] [rbp+3h]
  int *v13; // [rsp+50h] [rbp+7h]
  __int64 v14; // [rsp+58h] [rbp+Fh]
  char *v15; // [rsp+60h] [rbp+17h]
  __int64 v16; // [rsp+68h] [rbp+1Fh]
  char *v17; // [rsp+70h] [rbp+27h]
  __int64 v18; // [rsp+78h] [rbp+2Fh]
  int v19; // [rsp+B8h] [rbp+6Fh] BYREF

  v19 = a4;
  if ( a3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a3[v6] );
    v7 = (unsigned int)(2 * v6 + 2);
  }
  else
  {
    v7 = 10LL;
  }
  v12 = 0;
  v11 = v7;
  if ( !a3 )
    a3 = L"NULL";
  v14 = 4LL;
  v10 = a3;
  v13 = &v19;
  v16 = 4LL;
  v15 = &a5;
  v18 = 4LL;
  v17 = &a6;
  return sub_1800C9170(v7, &stru_1806218D0, (__int64)a3, 5u, (PEVENT_DATA_DESCRIPTOR)v9);
}
