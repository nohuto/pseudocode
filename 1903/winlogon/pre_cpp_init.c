/*
 * XREFs of pre_cpp_init @ 0x140035750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 pre_cpp_init()
{
  __int64 result; // rax

  dword_1400B6A64 = newmode;
  result = __getmainargs(&unk_1400B6A48, &unk_1400B6A50, &unk_1400B6A58, (unsigned int)dowildcard, &dword_1400B6A64);
  dword_1400B6A4C = result;
  return result;
}
