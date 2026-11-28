/*
 * XREFs of ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@G@Z @ 0x1800F6700
 * Callers:
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800F760C (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@EV-$allocator@E@s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18004ACF4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004ACF4.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18004AF50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AF50.c)
 *     ?ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEBV45@VMultiSelector@EnumDetails@23@@Z @ 0x1800F7E64 (-ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV-$basic_string@GU-$char_.c)
 *     ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800F808C (-ToString@PropertySelector@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDef@23@AEBUScenarioPathTuple@23@@Z @ 0x18011B814 (-GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDe.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioInst::BuildSelectFieldSpec(__int64 a1, _QWORD *a2, __int16 a3)
{
  __int16 v3; // bx
  __int64 v5; // rax
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v6; // r14
  Microsoft::Diagnostics::ScenarioStateModelDef *v7; // rax
  const struct Microsoft::Diagnostics::TransitionDef *TransitionDefFromPathTuple; // rax
  const char *v9; // r9
  const struct Microsoft::Diagnostics::TransitionDef *v10; // r13
  __int64 v11; // rdi
  __int64 v12; // r12
  __int64 v13; // r15
  char v14; // r14
  _QWORD *v15; // rbx
  char **v16; // rax
  char v18; // [rsp+28h] [rbp-79h]
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v20; // [rsp+30h] [rbp-71h]
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v21; // [rsp+38h] [rbp-69h]
  __int64 v22; // [rsp+40h] [rbp-61h]
  _BYTE v23[32]; // [rsp+58h] [rbp-49h] BYREF
  char *Src[4]; // [rsp+78h] [rbp-29h] BYREF
  _BYTE v25[32]; // [rsp+98h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v3 = a3;
  v22 = a1;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v18 = 0;
  v5 = *(_QWORD *)(a1 + 40);
  v6 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v5 + 104);
  v20 = v6;
  v21 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v5 + 112);
  if ( v6 != v21 )
  {
    while ( 1 )
    {
      v7 = (Microsoft::Diagnostics::ScenarioStateModelDef *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48)
                                                                                              + 144LL))(*(_QWORD *)(a1 + 48));
      TransitionDefFromPathTuple = Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionDefFromPathTuple(v7, v6);
      v10 = TransitionDefFromPathTuple;
      if ( !TransitionDefFromPathTuple )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          677LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          v9);
        __debugbreak();
      }
      v11 = *((_QWORD *)TransitionDefFromPathTuple + 10);
      v12 = *((_QWORD *)TransitionDefFromPathTuple + 11);
      if ( v11 != v12 )
      {
        v13 = v11 + 25;
        v14 = v18;
        do
        {
          if ( *(unsigned __int8 *)(v13 - 1) == v3 )
          {
            v15 = (_QWORD *)Microsoft::Diagnostics::PropertySelector::ToString(v11, v25);
            v16 = std::operator+<unsigned short>(Src, (_QWORD *)(*((_QWORD *)v10 + 5) + 8LL), L"::");
            std::operator+<unsigned short>((__int64)v23, (__int64)v16, v15);
            std::wstring::_Tidy_deallocate((__int64)Src);
            std::wstring::_Tidy_deallocate((__int64)v25);
            Microsoft::Diagnostics::ScenarioInst::ResolveSelectFieldCollision(a2);
            v14 = 1;
            std::wstring::_Tidy_deallocate((__int64)v23);
            v3 = a3;
          }
          v11 += 32LL;
          v13 += 32LL;
        }
        while ( v11 != v12 );
        v18 = v14;
        v6 = v20;
      }
      v6 = (const struct Microsoft::Diagnostics::ScenarioPathTuple *)((char *)v6 + 40);
      v20 = v6;
      if ( v6 == v21 )
        break;
      a1 = v22;
    }
  }
  return a2;
}
