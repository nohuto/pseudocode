/*
 * XREFs of sub_14007E2B4 @ 0x14007E2B4
 * Callers:
 *     sub_14006A480 @ 0x14006A480 (sub_14006A480.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14007DFC8 @ 0x14007DFC8 (sub_14007DFC8.c)
 *     sub_14007E4C8 @ 0x14007E4C8 (sub_14007E4C8.c)
 *     sub_140080E0C @ 0x140080E0C (sub_140080E0C.c)
 */

__int64 __fastcall sub_14007E2B4(LPBYTE lpData, __int64 a2, DWORD *a3)
{
  const WCHAR *v5; // rcx
  const wchar_t *v6; // rax
  int v7; // eax

  if ( dword_1400AB510 != 1 )
    sub_140080E0C();
  if ( !qword_1400AB520 )
    sub_140080E0C();
  v5 = L"Cmdline";
  if ( !dword_1400AB500 )
  {
    v6 = L"RespecializeCmdLine";
    if ( !dword_1400AB514 )
      v6 = (const wchar_t *)L"Cmdline";
    v5 = (const WCHAR *)v6;
  }
  v7 = sub_14007DFC8(v5, lpData, 0x400u, a3);
  if ( v7
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x16u, (__int64)&unk_140097120, v7);
  }
  if ( dword_1400AB510 != 1 )
    sub_140080E0C();
  sub_14007E4C8(0LL);
  return sub_14007E7C4(0LL);
}
