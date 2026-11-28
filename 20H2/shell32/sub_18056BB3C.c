/*
 * XREFs of sub_18056BB3C @ 0x18056BB3C
 * Callers:
 *     sub_18000F970 @ 0x18000F970 (sub_18000F970.c)
 * Callees:
 *     sub_18006319C @ 0x18006319C (sub_18006319C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18056BB3C(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  _BYTE v7[16]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+40h] [rbp-38h]
  __int64 v9; // [rsp+48h] [rbp-30h]
  const wchar_t *v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+5Ch] [rbp-1Ch]

  v8 = a3;
  v9 = 16LL;
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = (unsigned int)(2 * v4 + 2);
  }
  else
  {
    v5 = 10LL;
  }
  v12 = 0;
  v11 = v5;
  if ( !a4 )
    a4 = L"NULL";
  v10 = a4;
  return sub_18006319C(v5, &stru_180620B40, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v7);
}
