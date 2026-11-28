/*
 * XREFs of sub_1804C4680 @ 0x1804C4680
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

signed int __fastcall sub_1804C4680(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  void *v5; // rcx
  signed int result; // eax
  HANDLE v7; // rax

  *a4 = 0LL;
  v5 = *(void **)(a1 + 600);
  result = -2147467263;
  if ( v5 )
  {
    v7 = CopyImage(v5, 0, 0, 0, 0x2000u);
    *a4 = v7;
    if ( v7 )
      return 0;
    else
      return sub_180036360();
  }
  return result;
}
