/*
 * XREFs of sub_180413CE0 @ 0x180413CE0
 * Callers:
 *     sub_18013E658 @ 0x18013E658 (sub_18013E658.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

__int64 (__fastcall **__fastcall sub_180413CE0(_QWORD *a1))(LPVOID lpMem)
{
  __int64 (__fastcall **result)(LPVOID); // rax
  void *v3; // rcx

  result = &off_1805A4370;
  *a1 = &off_1805A4370;
  v3 = (void *)a1[2];
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1804157F0, 0LL);
    a1[2] = 0LL;
    result = (__int64 (__fastcall **)(LPVOID))sub_1800B0EB0(0LL);
    a1[2] = 0LL;
  }
  return result;
}
