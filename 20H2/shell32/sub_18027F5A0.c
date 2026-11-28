/*
 * XREFs of sub_18027F5A0 @ 0x18027F5A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_180049B84 @ 0x180049B84 (sub_180049B84.c)
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18027F5A0(__int64 a1)
{
  _DWORD *v2; // rcx
  int v3; // eax
  HWND v4; // rax
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v2 = (_DWORD *)sub_1800487A4(a1, sub_1800C6820)[1];
  if ( *v2 > 5u )
  {
    v3 = *(_DWORD *)(a1 + 120);
    v10 = 0;
    v6 = v3;
    v9 = 4;
    v8 = &v6;
    sub_1800830C0((__int64)v2, (unsigned __int8 *)dword_180617106, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v7);
  }
  v4 = (HWND)sub_180049B84(0);
  if ( v4 )
    PostMessageW(v4, 0x40Cu, *(unsigned int *)(a1 + 120), 0LL);
  return 0LL;
}
