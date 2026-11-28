/*
 * XREFs of sub_1400226F0 @ 0x1400226F0
 * Callers:
 *     sub_140005BA4 @ 0x140005BA4 (sub_140005BA4.c)
 *     sub_140006508 @ 0x140006508 (sub_140006508.c)
 *     sub_1400226A0 @ 0x1400226A0 (sub_1400226A0.c)
 *     sub_14002BA20 @ 0x14002BA20 (sub_14002BA20.c)
 *     sub_140052350 @ 0x140052350 (sub_140052350.c)
 *     sub_14005294C @ 0x14005294C (sub_14005294C.c)
 *     sub_140052A94 @ 0x140052A94 (sub_140052A94.c)
 * Callees:
 *     <none>
 */

HMODULE sub_1400226F0()
{
  HMODULE result; // rax

  result = (HMODULE)qword_1400AA0F8;
  if ( !qword_1400AA0F8 )
  {
    result = GetModuleHandleW(L"ntdll.dll");
    qword_1400AA0F8 = (__int64)result;
  }
  return result;
}
