/*
 * XREFs of sub_1800B6C34 @ 0x1800B6C34
 * Callers:
 *     sub_180015080 @ 0x180015080 (sub_180015080.c)
 *     sub_180063380 @ 0x180063380 (sub_180063380.c)
 *     sub_18008059C @ 0x18008059C (sub_18008059C.c)
 *     sub_180081C88 @ 0x180081C88 (sub_180081C88.c)
 *     sub_1800C91C8 @ 0x1800C91C8 (sub_1800C91C8.c)
 *     sub_180121FA4 @ 0x180121FA4 (sub_180121FA4.c)
 *     sub_1801DE170 @ 0x1801DE170 (sub_1801DE170.c)
 *     sub_180226820 @ 0x180226820 (sub_180226820.c)
 *     sub_180229DB0 @ 0x180229DB0 (sub_180229DB0.c)
 *     sub_18022A5F4 @ 0x18022A5F4 (sub_18022A5F4.c)
 *     sub_180235810 @ 0x180235810 (sub_180235810.c)
 *     sub_180237A50 @ 0x180237A50 (sub_180237A50.c)
 *     sub_180239BA8 @ 0x180239BA8 (sub_180239BA8.c)
 *     sub_18028E5C0 @ 0x18028E5C0 (sub_18028E5C0.c)
 *     sub_180358C78 @ 0x180358C78 (sub_180358C78.c)
 *     sub_180359F4C @ 0x180359F4C (sub_180359F4C.c)
 *     sub_1803AD8C0 @ 0x1803AD8C0 (sub_1803AD8C0.c)
 *     sub_1803DC52C @ 0x1803DC52C (sub_1803DC52C.c)
 *     sub_1803DE900 @ 0x1803DE900 (sub_1803DE900.c)
 *     sub_1803E3994 @ 0x1803E3994 (sub_1803E3994.c)
 *     sub_1803E5A90 @ 0x1803E5A90 (sub_1803E5A90.c)
 *     sub_1803E7570 @ 0x1803E7570 (sub_1803E7570.c)
 *     sub_1803F0358 @ 0x1803F0358 (sub_1803F0358.c)
 *     sub_1803F0AC4 @ 0x1803F0AC4 (sub_1803F0AC4.c)
 *     sub_1804741FC @ 0x1804741FC (sub_1804741FC.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     sub_18047EBDC @ 0x18047EBDC (sub_18047EBDC.c)
 *     sub_18049F5F8 @ 0x18049F5F8 (sub_18049F5F8.c)
 *     sub_1804C2990 @ 0x1804C2990 (sub_1804C2990.c)
 *     sub_1804C3A8C @ 0x1804C3A8C (sub_1804C3A8C.c)
 *     sub_1804C75D8 @ 0x1804C75D8 (sub_1804C75D8.c)
 *     sub_18055CC98 @ 0x18055CC98 (sub_18055CC98.c)
 *     sub_18055D230 @ 0x18055D230 (sub_18055D230.c)
 *     sub_18055D414 @ 0x18055D414 (sub_18055D414.c)
 *     sub_18055DB00 @ 0x18055DB00 (sub_18055DB00.c)
 *     sub_18055DFC0 @ 0x18055DFC0 (sub_18055DFC0.c)
 *     sub_180564E90 @ 0x180564E90 (sub_180564E90.c)
 *     sub_180564F20 @ 0x180564F20 (sub_180564F20.c)
 *     sub_18057FC04 @ 0x18057FC04 (sub_18057FC04.c)
 * Callees:
 *     sub_1801DF844 @ 0x1801DF844 (sub_1801DF844.c)
 */

HRESULT __fastcall sub_1800B6C34(HSTRING_HEADER *hstringHeader, PCWSTR sourceString, UINT32 a3, UINT32 a4)
{
  UINT32 v4; // eax
  HRESULT result; // eax

  v4 = a4;
  if ( a4 >= a3 )
    v4 = a3 - 1;
  result = WindowsCreateStringReference(sourceString, v4, hstringHeader, (HSTRING *)&hstringHeader[1]);
  if ( result < 0 )
  {
    sub_1801DF844((unsigned int)result);
    JUMPOUT(0x1800B6C72LL);
  }
  return result;
}
