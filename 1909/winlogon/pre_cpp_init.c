/*
 * XREFs of pre_cpp_init @ 0x140049DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 pre_cpp_init()
{
  __int64 result; // rax

  dword_1400C0A64 = newmode;
  result = __getmainargs(&unk_1400C0A48, &unk_1400C0A50, &unk_1400C0A58, (unsigned int)dowildcard, &dword_1400C0A64);
  dword_1400C0A4C = result;
  return result;
}
