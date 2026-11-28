/*
 * XREFs of ?SetMinWidth@CMenuBand@@UEAAJH@Z @ 0x180510DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::SetMinWidth(CMenuBand *this, int a2)
{
  __int64 v2; // rax

  v2 = *((_QWORD *)this + 11);
  if ( !v2 )
    return 2147500037LL;
  *(_DWORD *)(v2 + 88) = a2;
  return 0LL;
}
