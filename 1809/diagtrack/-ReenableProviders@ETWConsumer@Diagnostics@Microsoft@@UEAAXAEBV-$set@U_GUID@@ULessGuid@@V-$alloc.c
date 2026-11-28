/*
 * XREFs of ?ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1801AD420
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetForwarders@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180111A40 (-GetForwarders@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@VIForwarder@.c)
 *     ?find@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18011D268 (-find@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA.c)
 *     ?IsSessionPrepared@ETWConsumer@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801AA890 (-IsSessionPrepared@ETWConsumer@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1801CD0D8 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::ReenableProviders(RTL_SRWLOCK *a1, __int64 *a2)
{
  _QWORD *v4; // r14
  _QWORD *v5; // rbx
  _BYTE *v6; // rdi
  _QWORD *v7; // rdi
  std::_Ref_count_base *v8; // rcx
  _QWORD *v9; // [rsp+28h] [rbp-30h] BYREF
  _QWORD *v10; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  if ( Microsoft::Diagnostics::ETWConsumer::IsSessionPrepared((Microsoft::Diagnostics::ETWConsumer *)&a1[-1]) )
  {
    Microsoft::Diagnostics::ScenarioManager::GetForwarders((__int64)qword_180344F58, &v9);
    AcquireSRWLockShared(a1 + 75);
    v4 = v10;
    v5 = v9;
    if ( v9 != v10 )
    {
      do
      {
        v6 = (_BYTE *)*v5;
        if ( !*(_BYTE *)(*v5 + 8LL)
          && !v6[82]
          && *std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::find(a2, &v12, v6 + 48) != *a2 )
        {
          Microsoft::Diagnostics::EtwSession::StartConsumingForwarder(
            (Microsoft::Diagnostics::EtwSession *)&a1[76],
            (const struct Microsoft::Diagnostics::ETWForwarder *)v6);
        }
        v5 += 2;
      }
      while ( v5 != v4 );
      v5 = v9;
    }
    if ( a1 != (RTL_SRWLOCK *)-600LL )
    {
      ReleaseSRWLockShared(a1 + 75);
      v5 = v9;
    }
    if ( v5 )
    {
      v7 = v10;
      if ( v5 != v10 )
      {
        do
        {
          v8 = (std::_Ref_count_base *)v5[1];
          if ( v8 )
            std::_Ref_count_base::_Decref(v8);
          v5 += 2;
        }
        while ( v5 != v7 );
        v5 = v9;
      }
      std::_Deallocate<16,0>(v5, (const struct std::nothrow_t *)((v11 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF0uLL));
    }
  }
}
