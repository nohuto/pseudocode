/*
 * XREFs of ?_GetNSSeparatorPlacement@CMenuSFToolbar@@IEAAHXZ @ 0x180521E4C
 * Callers:
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x180520DFC (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x1805227D0 (-_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x180521ED0 (-_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_GetNSSeparatorPlacement(CMenuSFToolbar *this)
{
  int *v1; // rax
  int v4; // edi
  int v5; // ebx
  __int64 v6; // rsi

  v1 = (int *)*((_QWORD *)this + 35);
  if ( !v1 )
    return 0xFFFFFFFFLL;
  v4 = *v1;
  v5 = 0;
  while ( v5 < v4 )
  {
    v6 = (v4 + v5) / 2;
    if ( (unsigned int)CMenuSFToolbar::_IsAboveNSSeparator(
                         this,
                         **(const struct _ITEMID_CHILD ***)(*(_QWORD *)(*((_QWORD *)this + 35) + 8LL) + 8 * v6)) )
      v5 = v6 + 1;
    else
      v4 = (v4 + v5) / 2;
  }
  return (unsigned int)v5;
}
