/*
 * XREFs of sub_1800AD8A4 @ 0x1800AD8A4
 * Callers:
 *     sub_180015080 @ 0x180015080 (sub_180015080.c)
 *     sub_18001570C @ 0x18001570C (sub_18001570C.c)
 *     sub_180062C04 @ 0x180062C04 (sub_180062C04.c)
 *     sub_180063380 @ 0x180063380 (sub_180063380.c)
 *     sub_1800AD804 @ 0x1800AD804 (sub_1800AD804.c)
 *     sub_1800C91C8 @ 0x1800C91C8 (sub_1800C91C8.c)
 *     sub_180126EB4 @ 0x180126EB4 (sub_180126EB4.c)
 *     sub_1801E0CE0 @ 0x1801E0CE0 (sub_1801E0CE0.c)
 *     sub_1801F39B0 @ 0x1801F39B0 (sub_1801F39B0.c)
 *     sub_180225720 @ 0x180225720 (sub_180225720.c)
 *     sub_180225A9C @ 0x180225A9C (sub_180225A9C.c)
 *     sub_180226820 @ 0x180226820 (sub_180226820.c)
 *     sub_180237A50 @ 0x180237A50 (sub_180237A50.c)
 *     sub_180284C40 @ 0x180284C40 (sub_180284C40.c)
 *     sub_18028E5C0 @ 0x18028E5C0 (sub_18028E5C0.c)
 *     sub_1803592B0 @ 0x1803592B0 (sub_1803592B0.c)
 *     sub_180359324 @ 0x180359324 (sub_180359324.c)
 *     sub_180359F4C @ 0x180359F4C (sub_180359F4C.c)
 *     sub_1803AD8C0 @ 0x1803AD8C0 (sub_1803AD8C0.c)
 *     sub_1803E2F9C @ 0x1803E2F9C (sub_1803E2F9C.c)
 *     sub_1803E405C @ 0x1803E405C (sub_1803E405C.c)
 *     sub_1803E423C @ 0x1803E423C (sub_1803E423C.c)
 *     sub_1803E5A90 @ 0x1803E5A90 (sub_1803E5A90.c)
 *     sub_18047EBDC @ 0x18047EBDC (sub_18047EBDC.c)
 *     sub_1804C5CE4 @ 0x1804C5CE4 (sub_1804C5CE4.c)
 *     sub_180564F20 @ 0x180564F20 (sub_180564F20.c)
 *     sub_1805744A0 @ 0x1805744A0 (sub_1805744A0.c)
 *     sub_18057FC04 @ 0x18057FC04 (sub_18057FC04.c)
 * Callees:
 *     sub_1801DF844 @ 0x1801DF844 (sub_1801DF844.c)
 */

HSTRING_HEADER *__fastcall sub_1800AD8A4(HSTRING_HEADER *hstringHeader, const WCHAR **a2)
{
  HSTRING *v2; // r9
  const WCHAR *v4; // rcx
  unsigned __int64 v5; // rax
  HRESULT StringReference; // eax

  v2 = (HSTRING *)&hstringHeader[1];
  hstringHeader[1].Reserved.Reserved1 = 0LL;
  v4 = *a2;
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  if ( v5 > 0xFFFFFFFF )
  {
    sub_1801DF844(2147942934LL);
    __debugbreak();
  }
  if ( (int)v5 + 1 < (unsigned int)v5 )
  {
    sub_1801DF844(2147942934LL);
    __debugbreak();
  }
  StringReference = WindowsCreateStringReference(v4, v5, hstringHeader, v2);
  if ( StringReference < 0 )
  {
    sub_1801DF844((unsigned int)StringReference);
    JUMPOUT(0x1800AD90ELL);
  }
  return hstringHeader;
}
