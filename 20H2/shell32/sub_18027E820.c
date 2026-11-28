/*
 * XREFs of sub_18027E820 @ 0x18027E820
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180217E40 @ 0x180217E40 (sub_180217E40.c)
 */

__int64 __fastcall sub_18027E820(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx
  int v4; // eax
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  sub_180217E40((void **)(a1 + 160), 0LL);
  v3 = (_DWORD *)sub_1800487A4(v2, sub_1800C6820)[1];
  if ( *v3 > 5u )
  {
    v4 = *(_DWORD *)(a1 + 136);
    v10 = 0;
    v6 = v4;
    v9 = 4;
    v8 = &v6;
    sub_1800830C0((__int64)v3, (unsigned __int8 *)dword_180617168, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v7);
  }
  return 0LL;
}
