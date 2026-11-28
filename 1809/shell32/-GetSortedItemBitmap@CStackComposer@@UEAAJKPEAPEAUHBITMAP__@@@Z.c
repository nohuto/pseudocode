/*
 * XREFs of ?GetSortedItemBitmap@CStackComposer@@UEAAJKPEAPEAUHBITMAP__@@@Z @ 0x1804E3020
 * Callers:
 *     <none>
 * Callees:
 *     ?_Sort@CStackComposer@@AEAAHXZ @ 0x1804E3888 (-_Sort@CStackComposer@@AEAAHXZ.c)
 */

__int64 __fastcall CStackComposer::GetSortedItemBitmap(CStackComposer *this, unsigned int a2, HBITMAP *a3)
{
  __int64 v3; // rbx
  __int64 result; // rax
  int v7; // eax
  HBITMAP v8; // rax

  v3 = a2;
  result = 2147942487LL;
  if ( a2 < 3 && a3 )
  {
    v7 = CStackComposer::_Sort(this);
    if ( v7 < 0 || (unsigned int)v3 > v7 )
      v8 = 0LL;
    else
      v8 = (HBITMAP)*((_QWORD *)this + 3 * v3 + 1);
    *a3 = v8;
    return 0LL;
  }
  return result;
}
