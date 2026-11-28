/*
 * XREFs of sub_1C000C2B8 @ 0x1C000C2B8
 * Callers:
 *     sub_1C000C028 @ 0x1C000C028 (sub_1C000C028.c)
 *     sub_1C000C624 @ 0x1C000C624 (sub_1C000C624.c)
 *     sub_1C001A9CC @ 0x1C001A9CC (sub_1C001A9CC.c)
 * Callees:
 *     sub_1C0006120 @ 0x1C0006120 (sub_1C0006120.c)
 *     sub_1C00078A0 @ 0x1C00078A0 (sub_1C00078A0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C000C2B8(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int16 a4,
        unsigned __int8 (__fastcall *a5)(__int64, _QWORD, _QWORD, _QWORD, _QWORD),
        int a6)
{
  unsigned int v10; // edi
  KIRQL v12; // [rsp+20h] [rbp-18h]
  unsigned int v13; // [rsp+28h] [rbp-10h]

  a6 = 0;
  if ( !(unsigned int)sub_1C0006120(a1, a2, a3, 16, v12, v13) )
    return 0LL;
  v10 = 256;
  while ( v10 - 256 <= 0xEFC )
  {
    if ( (v10 & 3) != 0 )
      break;
    sub_1C00078A0(a1, a2, a3, (unsigned __int8 *)&a6, v10, 4);
    if ( (_WORD)a6 == 0xFFFF )
      break;
    if ( (_WORD)a6 != a4 || a5 && !a5(a1, a2, a3, v10, 0LL) )
    {
      v10 = HIWORD(a6) >> 4;
      if ( v10 )
        continue;
    }
    return v10;
  }
  return 0;
}
