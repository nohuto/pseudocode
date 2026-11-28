/*
 * XREFs of sub_18011D800 @ 0x18011D800
 * Callers:
 *     sub_180556C34 @ 0x180556C34 (sub_180556C34.c)
 *     sub_180556DC4 @ 0x180556DC4 (sub_180556DC4.c)
 *     sub_180557110 @ 0x180557110 (sub_180557110.c)
 *     sub_1805572AC @ 0x1805572AC (sub_1805572AC.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18011D800(void **a1)
{
  char *v1; // rdx
  int result; // eax

  v1 = (char *)*a1;
  *a1 = 0LL;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
