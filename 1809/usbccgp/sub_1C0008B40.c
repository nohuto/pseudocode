/*
 * XREFs of sub_1C0008B40 @ 0x1C0008B40
 * Callers:
 *     sub_1C00088A0 @ 0x1C00088A0 (sub_1C00088A0.c)
 *     sub_1C00117E4 @ 0x1C00117E4 (sub_1C00117E4.c)
 *     sub_1C0023270 @ 0x1C0023270 (sub_1C0023270.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0008B40(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5, _QWORD *a6)
{
  int v9; // [rsp+20h] [rbp-38h]

  if ( (*((_DWORD *)off_1C001A000 + 11) & 1) != 0 && *((_BYTE *)off_1C001A000 + 41) >= 4u )
    qword_1C001A1E8(*((_QWORD *)off_1C001A000 + 3), 43LL, a5, a4, a6 + 1, 2LL, *a6, *((__int16 *)a6 + 4), 0LL);
  LOWORD(v9) = a4;
  return WppAutoLogTrace(a1, 4LL, 1LL, a5, v9, a6 + 1, 2LL, *a6, *((__int16 *)a6 + 4), 0LL);
}
