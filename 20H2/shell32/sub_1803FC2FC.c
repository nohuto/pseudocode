/*
 * XREFs of sub_1803FC2FC @ 0x1803FC2FC
 * Callers:
 *     sub_1803FBF80 @ 0x1803FBF80 (sub_1803FBF80.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800D71A8 @ 0x1800D71A8 (sub_1800D71A8.c)
 */

signed int __fastcall sub_1803FC2FC(__int64 a1, DWORD a2)
{
  signed int result; // eax
  HANDLE *v5; // rsi
  char v6; // bl
  DWORD v7; // eax

  result = -2147019873;
  if ( *(_WORD *)a1 )
  {
    v5 = (HANDLE *)(a1 + 520);
    v6 = 1;
    result = 1;
    if ( !*(_QWORD *)(a1 + 520) )
    {
      result = sub_1800D71A8(a1, (const WCHAR *)a1, (_QWORD *)(a1 + 520));
      if ( result >= 0 )
      {
        v7 = WaitForSingleObject(*v5, a2);
        if ( v7 == -1 || v7 == 258 )
          v6 = 0;
        *(_BYTE *)(a1 + 528) = v6;
        if ( v6 )
          return 0;
        else
          return sub_180036360();
      }
    }
  }
  return result;
}
