/*
 * XREFs of ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x180122958
 * Callers:
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180124F04 (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18005C98C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18005F6E0 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@5@VMultiSelector@EnumDetails@23@@Z @ 0x180125858 (-ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char.c)
 *     ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801260B4 (-ToString@PropertySelector@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDef@23@AEBUScenarioPathTuple@23@@Z @ 0x18014B948 (-GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDe.c)
 *     ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18015ADA0 (-GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVITriggerDef@.c)
 */

// Hidden C++ exception states: #wind=11
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioInst::BuildSelectFieldSpec(__int64 a1, _QWORD *a2, __int16 a3)
{
  __int64 v4; // rax
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v5; // rsi
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v6; // r12
  Microsoft::Diagnostics::ScenarioStateModelDef **v7; // rax
  const struct Microsoft::Diagnostics::TransitionDef *TransitionDefFromPathTuple; // r13
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 v11; // r14
  __int16 v12; // cx
  char v13; // r12
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rax
  void **v17; // rax
  _QWORD *v18; // rax
  char v20; // [rsp+28h] [rbp-E0h]
  _QWORD *v22; // [rsp+30h] [rbp-D8h]
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v23; // [rsp+38h] [rbp-D0h]
  __int64 v24; // [rsp+40h] [rbp-C8h]
  __int128 v25; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v26; // [rsp+58h] [rbp-B0h]
  __int128 v27; // [rsp+68h] [rbp-A0h]
  __int64 v28; // [rsp+78h] [rbp-90h]
  _QWORD *v29; // [rsp+80h] [rbp-88h]
  char v30[8]; // [rsp+88h] [rbp-80h] BYREF
  std::_Ref_count_base *v31; // [rsp+90h] [rbp-78h]
  char v32[8]; // [rsp+98h] [rbp-70h] BYREF
  std::_Ref_count_base *v33; // [rsp+A0h] [rbp-68h]
  _QWORD v34[4]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v35[4]; // [rsp+C8h] [rbp-40h] BYREF
  void *Src[4]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v37[32]; // [rsp+108h] [rbp+0h] BYREF

  v28 = -2LL;
  v24 = a1;
  v29 = a2;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v20 = 0;
  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v4 + 112);
  v6 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v4 + 120);
  v23 = v6;
  while ( v5 != v6 )
  {
    v7 = (Microsoft::Diagnostics::ScenarioStateModelDef **)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 56) + 200LL))(
                                                             *(_QWORD *)(a1 + 56),
                                                             v30);
    TransitionDefFromPathTuple = Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionDefFromPathTuple(*v7, v5);
    if ( v31 )
      std::_Ref_count_base::_Decref(v31);
    v9 = *((_QWORD *)TransitionDefFromPathTuple + 13);
    v10 = *((_QWORD *)TransitionDefFromPathTuple + 14);
    if ( v9 != v10 )
    {
      v11 = v9 + 25;
      v12 = a3;
      v13 = v20;
      do
      {
        if ( *(unsigned __int8 *)(v11 - 1) == v12 )
        {
          std::wstring::wstring((char *)v35, L"::");
          v22 = (_QWORD *)Microsoft::Diagnostics::PropertySelector::ToString(v9, v37);
          v14 = *(_QWORD **)Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger(TransitionDefFromPathTuple, v32);
          v15 = v14 + 2;
          if ( v14[5] >= 8uLL )
            v15 = (_QWORD *)v14[2];
          v16 = v14[4];
          *(_QWORD *)&v26 = v15;
          *((_QWORD *)&v26 + 1) = v16;
          v25 = v26;
          v17 = Microsoft::Diagnostics::operator+(Src, (const void **)&v25, v35);
          std::operator+<wchar_t>((__int64)v34, v17, v22);
          std::wstring::_Tidy_deallocate((__int64)Src);
          if ( v33 )
            std::_Ref_count_base::_Decref(v33);
          std::wstring::_Tidy_deallocate((__int64)v37);
          std::wstring::_Tidy_deallocate((__int64)v35);
          v18 = v34;
          if ( v34[3] >= 8uLL )
            v18 = (_QWORD *)v34[0];
          *(_QWORD *)&v27 = v18;
          *((_QWORD *)&v27 + 1) = v34[2];
          v25 = v27;
          Microsoft::Diagnostics::ScenarioInst::ResolveSelectFieldCollision(a2);
          v13 = 1;
          std::wstring::_Tidy_deallocate((__int64)v34);
          v12 = a3;
        }
        v9 += 32LL;
        v11 += 32LL;
      }
      while ( v9 != v10 );
      v20 = v13;
      v6 = v23;
    }
    v5 = (const struct Microsoft::Diagnostics::ScenarioPathTuple *)((char *)v5 + 40);
    a1 = v24;
  }
  return a2;
}
