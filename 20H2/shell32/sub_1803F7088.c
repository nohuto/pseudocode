/*
 * XREFs of sub_1803F7088 @ 0x1803F7088
 * Callers:
 *     sub_1803F6BFC @ 0x1803F6BFC (sub_1803F6BFC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803F7088(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 24LL))(
           a1,
           *(_QWORD *)a2,
           *(unsigned __int8 *)(a2 + 8));
}
