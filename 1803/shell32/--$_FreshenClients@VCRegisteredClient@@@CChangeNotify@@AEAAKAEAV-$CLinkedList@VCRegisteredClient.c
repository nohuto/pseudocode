/*
 * XREFs of ??$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCRegisteredClient@@@@@Z @ 0x18002E6A8
 * Callers:
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x18002E820 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x18002DBF0 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?IsDead@CRegisteredClient@@UEBAHXZ @ 0x18002E120 (-IsDead@CRegisteredClient@@UEBAHXZ.c)
 *     ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ @ 0x1800956E4 (-Delete@-$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CChangeNotify::_FreshenClients<CRegisteredClient>(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebp
  _QWORD *v3; // rbx
  _QWORD *v4; // rsi
  __int64 (__fastcall *v5)(CRegisteredClient *); // rax
  CRegisteredClient *v6; // rcx
  int IsDead; // eax
  __int64 (__fastcall *v9)(CRegisteredClient *); // rax
  CRegisteredClient *v10; // rcx
  int v11; // eax
  _QWORD *v12; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v13; // [rsp+28h] [rbp-10h]

  v2 = 0;
  v12 = a2;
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
    v13 = v3;
    if ( !v3 )
      return v2;
    v5 = *(__int64 (__fastcall **)(CRegisteredClient *))v3[1];
    v6 = (CRegisteredClient *)(v3 + 1);
    if ( v5 == CRegisteredClient::IsDead )
      IsDead = CRegisteredClient::IsDead(v6);
    else
      IsDead = v5(v6);
    if ( IsDead
      && ((v9 = *(__int64 (__fastcall **)(CRegisteredClient *))(v3[1] + 8LL),
           v10 = (CRegisteredClient *)(v3 + 1),
           v9 != CRegisteredClient::Deregister)
        ? (v11 = v9(v10))
        : (v11 = CRegisteredClient::Deregister(v10)),
          v11) )
    {
      CLinkedWalk<CRegisteredClient>::Delete(&v12);
      v3 = v13;
      v4 = v12;
    }
    else
    {
      ++v2;
    }
  }
}
