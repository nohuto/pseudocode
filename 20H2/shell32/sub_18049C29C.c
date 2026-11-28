/*
 * XREFs of sub_18049C29C @ 0x18049C29C
 * Callers:
 *     sub_18049FAE4 @ 0x18049FAE4 (sub_18049FAE4.c)
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 */

__int64 __fastcall sub_18049C29C(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7,
        __int64 a8)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  sub_180021C14((__int64 *)a1);
  *(_QWORD *)(a1 + 8) = *a3;
  sub_180021C14((__int64 *)(a1 + 8));
  *(_QWORD *)(a1 + 16) = *a4;
  *(_QWORD *)(a1 + 24) = *a5;
  sub_180021C14((__int64 *)(a1 + 24));
  *(_QWORD *)(a1 + 32) = *a6;
  sub_180021C14((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 40) = *a7;
  *(_OWORD *)(a1 + 48) = *(_OWORD *)a8;
  result = a1;
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a8 + 16);
  return result;
}
