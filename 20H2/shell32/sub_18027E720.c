/*
 * XREFs of sub_18027E720 @ 0x18027E720
 * Callers:
 *     sub_180046350 @ 0x180046350 (sub_180046350.c)
 *     sub_18027DF08 @ 0x18027DF08 (sub_18027DF08.c)
 * Callees:
 *     sub_180049B84 @ 0x180049B84 (sub_180049B84.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 *     sub_18027FB60 @ 0x18027FB60 (sub_18027FB60.c)
 */

UINT_PTR __fastcall sub_18027E720(__int64 a1)
{
  UINT_PTR v1; // rbx
  UINT_PTR result; // rax
  HWND v3; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(unsigned int *)(a1 + 168);
  if ( (_DWORD)v1 == -1 )
  {
    sub_1801B9FAC(
      (int)retaddr,
      4652,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp");
    __debugbreak();
  }
  result = *(_QWORD *)(a1 + 192) - 1LL;
  if ( result <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( *(_DWORD *)(a1 + 176) )
    {
      return sub_18027FB60(a1 + 32);
    }
    else
    {
      v3 = (HWND)sub_180049B84(0);
      return SetTimer(v3, v1, 0x7D0u, 0LL);
    }
  }
  return result;
}
