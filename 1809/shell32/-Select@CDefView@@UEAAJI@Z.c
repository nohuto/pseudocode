/*
 * XREFs of ?Select@CDefView@@UEAAJI@Z @ 0x1801CA570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::Select(CDefView *this, int a2)
{
  int v2; // eax
  unsigned int *i; // r8

  v2 = 0;
  for ( i = dword_1805F92B8; *i != a2; i += 2 )
  {
    if ( (unsigned int)++v2 >= 5 )
      return 2147942487LL;
  }
  return CDefView::_OnCommand((CDefView *)((char *)this - 24), dword_1805F92B8[2 * v2 + 1], 0LL);
}
