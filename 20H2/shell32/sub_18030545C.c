/*
 * XREFs of sub_18030545C @ 0x18030545C
 * Callers:
 *     sub_18030154C @ 0x18030154C (sub_18030154C.c)
 *     sub_180301BE0 @ 0x180301BE0 (sub_180301BE0.c)
 * Callees:
 *     sub_1800CD834 @ 0x1800CD834 (sub_1800CD834.c)
 */

bool sub_18030545C()
{
  char v0; // bl
  LANGID ThreadUILanguage; // ax

  v0 = 0;
  ThreadUILanguage = GetThreadUILanguage();
  if ( ThreadUILanguage )
    return (unsigned int)sub_1800CD834(ThreadUILanguage) != 0;
  return v0;
}
