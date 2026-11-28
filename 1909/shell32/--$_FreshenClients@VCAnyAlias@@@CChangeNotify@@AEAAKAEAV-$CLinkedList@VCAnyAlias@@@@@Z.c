/*
 * XREFs of ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x180094B28
 * Callers:
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x180094A08 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x180044374 (-Delete@-$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CChangeNotify::_FreshenClients<CAnyAlias>(__int64 a1, __int64 ***a2)
{
  unsigned int v2; // esi
  __int64 **v3; // rbx
  __int64 ***v4; // rdi

  v2 = 0;
  v3 = 0LL;
  v4 = a2;
  while ( 1 )
  {
    if ( v3 )
    {
      v3 = (__int64 **)*v3;
      goto LABEL_4;
    }
    if ( !v4 )
      return v2;
    v3 = *v4;
LABEL_4:
    if ( !v3 )
      return v2;
    if ( ((unsigned int (__fastcall *)(__int64 *))*v3[1])((__int64 *)v3 + 1)
      && ((unsigned int (__fastcall *)(__int64 *))v3[1][1])((__int64 *)v3 + 1) )
    {
      CLinkedWalk<CAnyAlias>::Delete();
      v4 = a2;
    }
    else
    {
      ++v2;
    }
  }
}
