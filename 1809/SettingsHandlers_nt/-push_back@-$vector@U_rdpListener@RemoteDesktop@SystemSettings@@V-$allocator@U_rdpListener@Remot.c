/*
 * XREFs of ?push_back@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAAXAEBU_rdpListener@RemoteDesktop@SystemSettings@@@Z @ 0x18006FF28
 * Callers:
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x18006A1BC (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 * Callees:
 *     ?_Reserve@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x18006F2D0 (-_Reserve@-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@Remote.c)
 */

char __fastcall std::vector<SystemSettings::RemoteDesktop::_rdpListener>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  char result; // al
  __int64 v6; // r8
  __int64 v7; // rdi
  __int64 v8; // xmm0_8

  v4 = a1[1];
  result = a2 < v4 && *a1 <= a2;
  if ( result )
  {
    v6 = *a1;
    v7 = (__int64)(a2 - *a1) / 72;
    if ( v4 == a1[2] )
    {
      std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Reserve(a1);
      v6 = *a1;
      v4 = a1[1];
    }
    result = 9 * v7;
    *(_OWORD *)v4 = *(_OWORD *)(v6 + 72 * v7);
    *(_OWORD *)(v4 + 16) = *(_OWORD *)(v6 + 72 * v7 + 16);
    *(_OWORD *)(v4 + 32) = *(_OWORD *)(v6 + 72 * v7 + 32);
    *(_OWORD *)(v4 + 48) = *(_OWORD *)(v6 + 72 * v7 + 48);
    v8 = *(_QWORD *)(v6 + 72 * v7 + 64);
  }
  else
  {
    if ( v4 == a1[2] )
    {
      result = std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Reserve(a1);
      v4 = a1[1];
    }
    *(_OWORD *)v4 = *(_OWORD *)a2;
    *(_OWORD *)(v4 + 16) = *(_OWORD *)(a2 + 16);
    *(_OWORD *)(v4 + 32) = *(_OWORD *)(a2 + 32);
    *(_OWORD *)(v4 + 48) = *(_OWORD *)(a2 + 48);
    v8 = *(_QWORD *)(a2 + 64);
  }
  *(_QWORD *)(v4 + 64) = v8;
  a1[1] += 72LL;
  return result;
}
