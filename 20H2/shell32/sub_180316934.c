/*
 * XREFs of sub_180316934 @ 0x180316934
 * Callers:
 *     sub_180303E50 @ 0x180303E50 (sub_180303E50.c)
 *     sub_180307B40 @ 0x180307B40 (sub_180307B40.c)
 *     sub_180307F20 @ 0x180307F20 (sub_180307F20.c)
 *     sub_180309C70 @ 0x180309C70 (sub_180309C70.c)
 *     sub_18030BE94 @ 0x18030BE94 (sub_18030BE94.c)
 *     sub_1803149A0 @ 0x1803149A0 (sub_1803149A0.c)
 * Callees:
 *     sub_180471514 @ 0x180471514 (sub_180471514.c)
 */

__int64 __fastcall sub_180316934(__int64 a1, int a2)
{
  _DWORD *v3; // rcx

  v3 = (_DWORD *)(a1 + 192);
  *v3 = a2;
  sub_180471514(v3, 0LL);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 72LL))(*(_QWORD *)(a1 + 360));
}
