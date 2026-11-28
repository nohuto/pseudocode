/*
 * XREFs of sub_18008F520 @ 0x18008F520
 * Callers:
 *     SHELL32_IconCacheRestore_0 @ 0x18008EE90 (SHELL32_IconCacheRestore_0.c)
 * Callees:
 *     sub_1800395EC @ 0x1800395EC (sub_1800395EC.c)
 *     sub_18003A010 @ 0x18003A010 (sub_18003A010.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

int __fastcall sub_18008F520(__int64 a1, IStream *a2)
{
  _QWORD *v2; // rdi
  unsigned int **v4; // rsi
  int result; // eax
  unsigned int v6; // ebx
  __int64 v7; // rax

  v2 = qword_1806D71A8;
  v4 = (unsigned int **)((char *)qword_1806D71A8 + 40);
  result = sub_18003A010((_QWORD *)qword_1806D71A8 + 5, a2, *((_QWORD *)qword_1806D71A8 + 7));
  if ( result >= 0 )
  {
    if ( *v4 )
      v6 = **v4;
    else
      v6 = 0;
    while ( (--v6 & 0x80000000) == 0 )
    {
      if ( (*(_BYTE *)sub_1800A0920(*v4, v6) & 3) == 0 )
      {
        v7 = sub_1800A0920(*v4, v6);
        *(_WORD *)v7 = 0;
        *(_DWORD *)(v7 + 16) = *((_DWORD *)v4 + 2);
        *((_DWORD *)v4 + 2) = v6;
      }
    }
    result = sub_1800395EC(v2 + 1, a2, v2[7]);
    if ( result >= 0 )
      return sub_1800395EC(v2 + 3, a2, v2[7]);
  }
  return result;
}
