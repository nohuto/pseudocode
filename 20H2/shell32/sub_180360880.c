/*
 * XREFs of sub_180360880 @ 0x180360880
 * Callers:
 *     sub_1801335E0 @ 0x1801335E0 (sub_1801335E0.c)
 *     sub_18035ADB0 @ 0x18035ADB0 (sub_18035ADB0.c)
 * Callees:
 *     sub_18035FFA0 @ 0x18035FFA0 (sub_18035FFA0.c)
 *     sub_180364CFC @ 0x180364CFC (sub_180364CFC.c)
 */

__int64 __fastcall sub_180360880(__int64 a1, __int64 a2, int a3, void **a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = 2147500037LL;
  if ( *(_QWORD *)(a1 + 96) )
  {
    sub_180364CFC(a1);
    return sub_18035FFA0(a1, a3, a4);
  }
  return result;
}
