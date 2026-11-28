/*
 * XREFs of pre_cpp_init @ 0x140001BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 pre_cpp_init()
{
  __int64 result; // rax

  dword_1400903E4 = newmode;
  result = __getmainargs(&unk_1400903C8, &unk_1400903D0, &unk_1400903D8, (unsigned int)dowildcard, &dword_1400903E4);
  dword_1400903CC = result;
  return result;
}
