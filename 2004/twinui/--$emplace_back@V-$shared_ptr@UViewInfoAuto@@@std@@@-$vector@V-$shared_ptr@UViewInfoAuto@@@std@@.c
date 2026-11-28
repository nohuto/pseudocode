/*
 * XREFs of ??$emplace_back@V?$shared_ptr@UViewInfoAuto@@@std@@@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x180295CC8
 * Callers:
 *     ?OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z @ 0x1800151D0 (-OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z.c)
 *     _lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator() @ 0x1802B15B4 (_lambda_71a3d1a16b2fad9baf4fbf1577913bcb_--operator().c)
 * Callees:
 *     ?_Reserve@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@IEAAX_K@Z @ 0x1801396BC (-_Reserve@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperience.c)
 */

void __fastcall std::vector<std::shared_ptr<ViewInfoAuto>>::emplace_back<std::shared_ptr<ViewInfoAuto>>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 *v2; // r8
  __int64 v5; // rax
  __int64 v6; // rcx

  v2 = (__int64 *)a1[1];
  if ( v2 == (__int64 *)a1[2] )
  {
    std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::_Reserve(a1);
    v2 = (__int64 *)a1[1];
  }
  *v2 = 0LL;
  v2[1] = 0LL;
  if ( v2 != a2 )
  {
    v2[1] = a2[1];
    v5 = *a2;
    a2[1] = 0LL;
    v6 = *v2;
    *v2 = v5;
    *a2 = v6;
  }
  a1[1] += 16LL;
}
