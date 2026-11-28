/*
 * XREFs of sub_1800CEB88 @ 0x1800CEB88
 * Callers:
 *     sub_18003C890 @ 0x18003C890 (sub_18003C890.c)
 *     sub_180060394 @ 0x180060394 (sub_180060394.c)
 *     sub_1800CE0B0 @ 0x1800CE0B0 (sub_1800CE0B0.c)
 *     sub_1800CE734 @ 0x1800CE734 (sub_1800CE734.c)
 *     sub_1801BB440 @ 0x1801BB440 (sub_1801BB440.c)
 *     sub_1801C4300 @ 0x1801C4300 (sub_1801C4300.c)
 *     sub_1801C4410 @ 0x1801C4410 (sub_1801C4410.c)
 *     sub_1801C46A8 @ 0x1801C46A8 (sub_1801C46A8.c)
 * Callees:
 *     <none>
 */

HMODULE sub_1800CEB88()
{
  HMODULE result; // rax

  result = qword_1806D6888;
  if ( !qword_1806D6888 )
  {
    result = GetModuleHandleW(L"ntdll.dll");
    qword_1806D6888 = result;
  }
  return result;
}
