/*
 * XREFs of ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x1801EC0AC
 * Callers:
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800AB3E0 (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18002272C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18004CFBC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18007CED8 (-GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVITriggerDef@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@5@VMultiSelector@EnumDetails@23@@Z @ 0x1801ED428 (-ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char.c)
 *     ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801EDAC0 (-ToString@PropertySelector@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDef@23@AEBUScenarioPathTuple@23@@Z @ 0x1801FC6BC (-GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDe.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioInst::BuildSelectFieldSpec(__int64 a1, _QWORD *a2, __int16 a3)
{
  __int16 v3; // r13
  __int64 v5; // rax
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v6; // rsi
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v7; // r12
  Microsoft::Diagnostics::ScenarioStateModelDef **v8; // rax
  const struct Microsoft::Diagnostics::TransitionDef *TransitionDefFromPathTuple; // r15
  __int64 v10; // rbx
  __int64 v11; // r14
  char v12; // r12
  unsigned __int64 *v13; // r13
  _QWORD *v14; // rax
  __int64 v15; // rcx
  void **v16; // rax
  _QWORD *v17; // rax
  char v19; // [rsp+20h] [rbp-E0h]
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v21; // [rsp+28h] [rbp-D8h]
  __int64 v22; // [rsp+30h] [rbp-D0h]
  __m128i v23; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v24; // [rsp+50h] [rbp-B0h]
  _QWORD *v25; // [rsp+60h] [rbp-A0h]
  char v26[8]; // [rsp+68h] [rbp-98h] BYREF
  std::_Ref_count_base *v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h] BYREF
  std::_Ref_count_base *v29; // [rsp+80h] [rbp-80h]
  _QWORD v30[5]; // [rsp+88h] [rbp-78h] BYREF
  _OWORD v31[2]; // [rsp+B0h] [rbp-50h] BYREF
  char *Src[4]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v33[32]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = a3;
  v22 = a1;
  v25 = a2;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v19 = 0;
  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v5 + 112);
  v7 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v5 + 120);
  v21 = v7;
  while ( v6 != v7 )
  {
    v8 = (Microsoft::Diagnostics::ScenarioStateModelDef **)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 56) + 200LL))(
                                                             *(_QWORD *)(a1 + 56),
                                                             v26);
    TransitionDefFromPathTuple = Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionDefFromPathTuple(*v8, v6);
    if ( v27 )
      std::_Ref_count_base::_Decref(v27);
    v10 = *((_QWORD *)TransitionDefFromPathTuple + 13);
    v11 = *((_QWORD *)TransitionDefFromPathTuple + 14);
    if ( v10 != v11 )
    {
      v12 = v19;
      do
      {
        if ( *(unsigned __int8 *)(v10 + 24) == v3 )
        {
          v13 = (unsigned __int64 *)Microsoft::Diagnostics::PropertySelector::ToString(v10, v33);
          std::wstring::wstring((char **)v31, L"::");
          v14 = (_QWORD *)(*Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger(
                              (__int64)TransitionDefFromPathTuple,
                              &v28)
                         + 16LL);
          v15 = v14[2];
          if ( v14[3] >= 8uLL )
            v14 = (_QWORD *)*v14;
          v23.m128i_i64[0] = (__int64)v14;
          v23.m128i_i64[1] = v15;
          v16 = (void **)Microsoft::Diagnostics::operator+(Src, &v23, v31);
          std::operator+<wchar_t>((__int64)v30, v16, v13);
          std::wstring::_Tidy_deallocate((__int64)Src);
          if ( v29 )
            std::_Ref_count_base::_Decref(v29);
          std::wstring::_Tidy_deallocate((__int64)v31);
          std::wstring::_Tidy_deallocate((__int64)v33);
          v17 = v30;
          if ( v30[3] >= 8uLL )
            v17 = (_QWORD *)v30[0];
          *(_QWORD *)&v24 = v17;
          *((_QWORD *)&v24 + 1) = v30[2];
          v31[0] = v24;
          Microsoft::Diagnostics::ScenarioInst::ResolveSelectFieldCollision(a2);
          v12 = 1;
          std::wstring::_Tidy_deallocate((__int64)v30);
          v3 = a3;
        }
        v10 += 32LL;
      }
      while ( v10 != v11 );
      v19 = v12;
      v7 = v21;
    }
    v6 = (const struct Microsoft::Diagnostics::ScenarioPathTuple *)((char *)v6 + 40);
    a1 = v22;
  }
  return a2;
}
