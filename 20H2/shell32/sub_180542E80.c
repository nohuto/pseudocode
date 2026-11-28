/*
 * XREFs of sub_180542E80 @ 0x180542E80
 * Callers:
 *     sub_1800B9AD0 @ 0x1800B9AD0 (sub_1800B9AD0.c)
 *     sub_1800BB6A0 @ 0x1800BB6A0 (sub_1800BB6A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180542E80(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // esi
  PCWSTR *v5; // rdi

  v2 = 0;
  if ( a2 )
  {
    v4 = 0;
    v5 = (PCWSTR *)&unk_1805DDBB0;
    do
    {
      if ( v4 >= 0xB )
        break;
      if ( !StrCmpIW(a2, v5[1]) )
        v2 = *(_DWORD *)v5;
      ++v4;
      v5 += 2;
    }
    while ( !v2 );
  }
  else
  {
    return (unsigned int)-(a1 == 0);
  }
  return v2;
}
