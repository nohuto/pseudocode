/*
 * XREFs of sub_140033670 @ 0x140033670
 * Callers:
 *     <none>
 * Callees:
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140073D50 @ 0x140073D50 (sub_140073D50.c)
 */

__int64 __fastcall sub_140033670(unsigned int a1, int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140073D50(*((_QWORD *)off_1400A5178 + 2), a2, a3, a1, a2, a3);
  }
  *a5 = 0;
  if ( a1 == 2 || a1 == 4 )
  {
    memset(word_1400AAC90, 0, 0x410uLL);
    sub_14002B870(word_1400AAC90, 520LL, a3);
    sub_140012CF0();
  }
  else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
         && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
         && *((_BYTE *)off_1400A5178 + 25) >= 3u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 91LL, &unk_140093920, a1);
  }
  return 1LL;
}
