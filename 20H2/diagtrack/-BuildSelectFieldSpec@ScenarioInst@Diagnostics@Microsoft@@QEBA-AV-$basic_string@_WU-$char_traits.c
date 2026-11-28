/*
 * XREFs of ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x1801EB84C
 * Callers:
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800B981C (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 * Callees:
 *     ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18001ED08 (-GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVITriggerDef@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18002DA8C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x180064D1C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180064D1C.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@5@VMultiSelector@EnumDetails@23@@Z @ 0x1801ECBC8 (-ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char.c)
 *     ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801ED260 (-ToString@PropertySelector@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDef@23@AEBUScenarioPathTuple@23@@Z @ 0x1801FC52C (-GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDe.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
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
  __int64 v14; // r8
  __int64 v15; // r9
  _QWORD *v16; // rax
  __int64 v17; // rcx
  void **v18; // rax
  __int64 v19; // r9
  char **v20; // rax
  char v22; // [rsp+20h] [rbp-E0h]
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v24; // [rsp+28h] [rbp-D8h]
  __int64 v25; // [rsp+30h] [rbp-D0h]
  __m128i v26; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v27; // [rsp+50h] [rbp-B0h]
  _QWORD *v28; // [rsp+60h] [rbp-A0h]
  char v29[8]; // [rsp+68h] [rbp-98h] BYREF
  std::_Ref_count_base *v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  std::_Ref_count_base *v32; // [rsp+80h] [rbp-80h]
  char *v33[5]; // [rsp+88h] [rbp-78h] BYREF
  _OWORD v34[2]; // [rsp+B0h] [rbp-50h] BYREF
  char *Src[4]; // [rsp+D0h] [rbp-30h] BYREF
  char *v36[4]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = a3;
  v25 = a1;
  v28 = a2;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v22 = 0;
  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v5 + 112);
  v7 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v5 + 120);
  v24 = v7;
  while ( v6 != v7 )
  {
    v8 = (Microsoft::Diagnostics::ScenarioStateModelDef **)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 56) + 200LL))(
                                                             *(_QWORD *)(a1 + 56),
                                                             v29);
    TransitionDefFromPathTuple = Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionDefFromPathTuple(*v8, v6);
    if ( v30 )
      std::_Ref_count_base::_Decref(v30);
    v10 = *((_QWORD *)TransitionDefFromPathTuple + 13);
    v11 = *((_QWORD *)TransitionDefFromPathTuple + 14);
    if ( v10 != v11 )
    {
      v12 = v22;
      do
      {
        if ( *(unsigned __int8 *)(v10 + 24) == v3 )
        {
          v13 = (unsigned __int64 *)Microsoft::Diagnostics::PropertySelector::ToString(v10, v36);
          std::wstring::wstring((char **)v34, L"::", v14, v15);
          v16 = (_QWORD *)(*Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger(
                              (__int64)TransitionDefFromPathTuple,
                              &v31)
                         + 16LL);
          v17 = v16[2];
          if ( v16[3] >= 8uLL )
            v16 = (_QWORD *)*v16;
          v26.m128i_i64[0] = (__int64)v16;
          v26.m128i_i64[1] = v17;
          v18 = (void **)Microsoft::Diagnostics::operator+(Src, &v26, v34);
          std::operator+<wchar_t>((__int64)v33, v18, v13, v19);
          std::wstring::_Tidy_deallocate(Src);
          if ( v32 )
            std::_Ref_count_base::_Decref(v32);
          std::wstring::_Tidy_deallocate((char **)v34);
          std::wstring::_Tidy_deallocate(v36);
          v20 = v33;
          if ( v33[3] >= (char *)8 )
            v20 = (char **)v33[0];
          *(_QWORD *)&v27 = v20;
          *((char **)&v27 + 1) = v33[2];
          v34[0] = v27;
          Microsoft::Diagnostics::ScenarioInst::ResolveSelectFieldCollision(a2);
          v12 = 1;
          std::wstring::_Tidy_deallocate(v33);
          v3 = a3;
        }
        v10 += 32LL;
      }
      while ( v10 != v11 );
      v22 = v12;
      v7 = v24;
    }
    v6 = (const struct Microsoft::Diagnostics::ScenarioPathTuple *)((char *)v6 + 40);
    a1 = v25;
  }
  return a2;
}
