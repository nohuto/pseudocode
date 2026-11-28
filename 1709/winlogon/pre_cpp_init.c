/*
 * XREFs of pre_cpp_init @ 0x140031DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 pre_cpp_init()
{
  __int64 result; // rax

  dword_1400992C4 = newmode;
  result = __getmainargs(&unk_1400992A8, &unk_1400992B0, &unk_1400992B8, (unsigned int)dowildcard, &dword_1400992C4);
  dword_1400992AC = result;
  return result;
}
