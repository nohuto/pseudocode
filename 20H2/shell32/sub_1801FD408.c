/*
 * XREFs of sub_1801FD408 @ 0x1801FD408
 * Callers:
 *     sub_1801F3CBC @ 0x1801F3CBC (sub_1801F3CBC.c)
 * Callees:
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 */

__int64 __fastcall sub_1801FD408(__int64 a1)
{
  unsigned int v1; // edi
  int v2; // ebx
  int v3; // eax

  v1 = 0;
  v2 = 0;
  if ( (*(_DWORD *)(a1 + 800) & 0x10000000) == 0 )
  {
    v3 = sub_18006BF40(*(_QWORD *)(a1 + 1304));
    if ( v3 > 2 )
    {
      if ( v3 == 3 )
      {
        v2 = 3;
      }
      else if ( v3 == 4 )
      {
        v2 = 1;
      }
      else if ( v3 != 5 && (v3 == 6 || v3 == 8) )
      {
        v2 = 4;
      }
    }
  }
  LOBYTE(v1) = v2 == 1;
  return v1;
}
