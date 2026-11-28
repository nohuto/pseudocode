/*
 * XREFs of sub_1803DE774 @ 0x1803DE774
 * Callers:
 *     sub_1803DE1B0 @ 0x1803DE1B0 (sub_1803DE1B0.c)
 *     sub_1803DE360 @ 0x1803DE360 (sub_1803DE360.c)
 *     sub_1803DE820 @ 0x1803DE820 (sub_1803DE820.c)
 *     sub_1803DE900 @ 0x1803DE900 (sub_1803DE900.c)
 *     sub_1803E1EF0 @ 0x1803E1EF0 (sub_1803E1EF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803DE774(HSTRING a1)
{
  unsigned int v1; // esi
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v3; // rbp
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx

  v1 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
  v3 = StringRawBuffer;
  v4 = -1LL;
  do
    ++v4;
  while ( StringRawBuffer[v4] );
  v5 = 0LL;
  do
  {
    if ( v5 >= 6 )
      break;
    if ( (unsigned __int64)*(&off_1805D6CD8 + v5 + 1) <= v4
      && CompareStringOrdinal(
           (&off_1805D6CD8)[v5],
           *((_DWORD *)&off_1805D6CD8 + 2 * v5 + 2),
           v3,
           *((_DWORD *)&off_1805D6CD8 + 2 * v5 + 2),
           1) == 2 )
    {
      v1 = (unsigned int)(&off_1805D6CD8)[v5 + 1];
    }
    v5 += 3LL;
  }
  while ( !v1 );
  return v1;
}
