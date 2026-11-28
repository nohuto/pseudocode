/*
 * XREFs of sub_1801F363C @ 0x1801F363C
 * Callers:
 *     sub_1801FC1B0 @ 0x1801FC1B0 (sub_1801FC1B0.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 */

__int64 __fastcall sub_1801F363C(__int64 a1)
{
  int v2; // eax

  v2 = sub_18006C028(*(_QWORD *)(a1 + 1304));
  *(_DWORD *)(a1 + 1368) |= 0x20000u;
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 1304) + 72LL))(
           *(_QWORD *)(a1 + 1304),
           0x20000LL,
           v2 ^ 0x20000u);
}
