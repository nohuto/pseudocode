/*
 * XREFs of sub_1802F1A30 @ 0x1802F1A30
 * Callers:
 *     sub_1802EE010 @ 0x1802EE010 (sub_1802EE010.c)
 * Callees:
 *     sub_180062D98 @ 0x180062D98 (sub_180062D98.c)
 *     sub_18022B6AC @ 0x18022B6AC (sub_18022B6AC.c)
 */

__int64 __fastcall sub_1802F1A30(void **a1, char *a2, unsigned __int64 a3)
{
  void **v4; // rax
  void **v5; // rdi
  HLOCAL hMem[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (void **)sub_18022B6AC(hMem, a2, a3);
  v5 = v4;
  if ( a1 != v4 )
  {
    sub_180062D98(a1, *v4);
    *v5 = 0LL;
  }
  if ( hMem[0] )
    LocalFree(hMem[0]);
  return *a1 == 0LL ? 0x8007000E : 0;
}
