/*
 * XREFs of ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x18002E764
 * Callers:
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x18002E820 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x18002834C (-Delete@-$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ.c)
 *     ?Deregister@CAnyAlias@@UEAAHXZ @ 0x180036D70 (-Deregister@CAnyAlias@@UEAAHXZ.c)
 *     ?IsDead@CCollapsingClient@@UEBAHXZ @ 0x180037D10 (-IsDead@CCollapsingClient@@UEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CChangeNotify::_FreshenClients<CAnyAlias>(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebp
  _QWORD *v3; // rbx
  _QWORD *v4; // rsi
  __int64 (__fastcall *v5)(CCollapsingClient *__hidden); // rax
  CCollapsingClient *v6; // rcx
  int IsDead; // eax
  __int64 (__fastcall *v9)(CAnyAlias *__hidden); // rax
  CAnyAlias *v10; // rcx
  int v11; // eax

  v2 = 0;
  v3 = 0LL;
  v4 = a2;
  while ( 1 )
  {
    if ( v3 )
    {
      v3 = (_QWORD *)*v3;
      goto LABEL_4;
    }
    if ( !v4 )
      return v2;
    v3 = (_QWORD *)*v4;
LABEL_4:
    if ( !v3 )
      return v2;
    v5 = *(__int64 (__fastcall **)(CCollapsingClient *__hidden))v3[1];
    v6 = (CCollapsingClient *)(v3 + 1);
    if ( v5 == CCollapsingClient::IsDead )
      IsDead = CCollapsingClient::IsDead(v6);
    else
      IsDead = v5(v6);
    if ( IsDead
      && ((v9 = *(__int64 (__fastcall **)(CAnyAlias *__hidden))(v3[1] + 8LL),
           v10 = (CAnyAlias *)(v3 + 1),
           v9 != CAnyAlias::Deregister)
        ? (v11 = v9(v10))
        : (v11 = CAnyAlias::Deregister(v10)),
          v11) )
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
