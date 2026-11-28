/*
 * XREFs of ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ @ 0x1800956E4
 * Callers:
 *     ??$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCRegisteredClient@@@@@Z @ 0x18002E6A8 (--$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCRegisteredClient.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x180207E44 (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x18009573C (--_G-$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z.c)
 */

void __fastcall CLinkedWalk<CRegisteredClient>::Delete(__int64 a1)
{
  __int64 **v1; // r9
  __int64 *v3; // rdx
  __int64 *v4; // rcx
  __int64 *v5; // rax
  __int64 *v6; // rax

  v1 = *(__int64 ***)a1;
  v3 = 0LL;
  v4 = **(__int64 ***)a1;
  if ( v4 )
  {
    v5 = *(__int64 **)(a1 + 8);
    while ( v4 != v5 )
    {
      v3 = v4;
      v4 = (__int64 *)*v4;
      if ( !v4 )
        return;
    }
    v6 = (__int64 *)*v5;
    if ( v3 )
      *v3 = (__int64)v6;
    else
      *v1 = v6;
    **(_QWORD **)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 8) = v3;
    CLinkedNode<CRegisteredClient>::`scalar deleting destructor'(v4);
  }
}
