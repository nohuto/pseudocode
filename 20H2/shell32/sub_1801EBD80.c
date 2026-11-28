/*
 * XREFs of sub_1801EBD80 @ 0x1801EBD80
 * Callers:
 *     sub_1801E6984 @ 0x1801E6984 (sub_1801E6984.c)
 *     sub_1801E7084 @ 0x1801E7084 (sub_1801E7084.c)
 *     sub_1801EB690 @ 0x1801EB690 (sub_1801EB690.c)
 *     sub_1801EB6A0 @ 0x1801EB6A0 (sub_1801EB6A0.c)
 *     sub_1801F5D1C @ 0x1801F5D1C (sub_1801F5D1C.c)
 *     sub_1801FF418 @ 0x1801FF418 (sub_1801FF418.c)
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_180087D54 @ 0x180087D54 (sub_180087D54.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E85B0 @ 0x1801E85B0 (sub_1801E85B0.c)
 */

__int64 __fastcall sub_1801EBD80(__int64 a1)
{
  unsigned int v2; // ebx
  _BYTE v4[24]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 1;
  if ( (*(_DWORD *)(a1 + 792) & 0x104) == 0x104
    && !(unsigned int)sub_180087D54(*(_QWORD *)(a1 + 1208), 1LL)
    && ((int)sub_1801E85B0(a1, (__int64)v4) < 0 || !(unsigned int)sub_18007C2F8((__int64)v4, (__int64)&qword_180602828)) )
  {
    v2 = 0;
  }
  if ( (*(_BYTE *)(a1 + 792) & 1) != 0 )
    v2 &= -(*(_QWORD *)(a1 + 688) != 0LL);
  return v2;
}
