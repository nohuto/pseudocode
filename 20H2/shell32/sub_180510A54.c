/*
 * XREFs of sub_180510A54 @ 0x180510A54
 * Callers:
 *     sub_1800F8EA0 @ 0x1800F8EA0 (sub_1800F8EA0.c)
 *     sub_180562874 @ 0x180562874 (sub_180562874.c)
 *     sub_180562B88 @ 0x180562B88 (sub_180562B88.c)
 *     sub_18056C1A0 @ 0x18056C1A0 (sub_18056C1A0.c)
 * Callees:
 *     sub_18006319C @ 0x18006319C (sub_18006319C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180510A54(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  _BYTE v6[16]; // [rsp+30h] [rbp-38h] BYREF
  const wchar_t *v7; // [rsp+40h] [rbp-28h]
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]

  if ( a3 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a3[v3] );
    v4 = (unsigned int)(2 * v3 + 2);
  }
  else
  {
    v4 = 10LL;
  }
  v9 = 0;
  v8 = v4;
  if ( !a3 )
    a3 = L"NULL";
  v7 = a3;
  return sub_18006319C(v4, a2, (__int64)a3, 2u, (PEVENT_DATA_DESCRIPTOR)v6);
}
