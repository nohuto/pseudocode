/*
 * XREFs of sub_1803F70A4 @ 0x1803F70A4
 * Callers:
 *     sub_1803F8D30 @ 0x1803F8D30 (sub_1803F8D30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803F70A4(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, bool))(*(_QWORD *)a1 + 24LL))(a1, *(_DWORD *)(*(_QWORD *)a2 + 112LL) == 1);
}
