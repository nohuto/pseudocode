/*
 * XREFs of sub_1804DA420 @ 0x1804DA420
 * Callers:
 *     <none>
 * Callees:
 *     sub_180093208 @ 0x180093208 (sub_180093208.c)
 *     sub_1800950D8 @ 0x1800950D8 (sub_1800950D8.c)
 *     sub_180110A0C @ 0x180110A0C (sub_180110A0C.c)
 */

__int64 __fastcall sub_1804DA420(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  HRESULT v5; // ebx
  __int64 v6; // rdi

  *a4 = 0LL;
  v5 = -2147221232;
  if ( !a2 )
  {
    v6 = a1 - 16;
    v5 = QISearch((void *)(a1 - 16), &stru_18059CFC0, a3, a4);
    if ( v5 >= 0 )
    {
      sub_1800950D8(v6);
      sub_180093208(a1 + 32, 0);
      sub_180110A0C(v6);
    }
  }
  return (unsigned int)v5;
}
