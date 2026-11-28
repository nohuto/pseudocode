/*
 * XREFs of ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x180122AC4
 * Callers:
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180125630 (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18004D78C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x180050574 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@5@VMultiSelector@EnumDetails@23@@Z @ 0x180125FB0 (-ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char.c)
 *     ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801267FC (-ToString@PropertySelector@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDef@23@AEBUScenarioPathTuple@23@@Z @ 0x18014C408 (-GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDe.c)
 *     ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18015C654 (-GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVITriggerDef@.c)
 */

// Hidden C++ exception states: #wind=11
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioInst::BuildSelectFieldSpec(__int64 a1, _QWORD *a2, __int16 a3)
{
  __int16 v3; // bx
  __int64 v5; // rax
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v6; // r14
  bool v7; // zf
  Microsoft::Diagnostics::ScenarioStateModelDef **v8; // rax
  const struct Microsoft::Diagnostics::TransitionDef *TransitionDefFromPathTuple; // r13
  __int64 v10; // rsi
  __int64 v11; // r12
  __int64 v12; // r15
  char v13; // r14
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rbx
  void **v18; // rax
  _QWORD *v19; // rax
  char v21; // [rsp+28h] [rbp-E0h]
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v23; // [rsp+30h] [rbp-D8h]
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v24; // [rsp+38h] [rbp-D0h]
  __int64 v25; // [rsp+40h] [rbp-C8h]
  __int128 v26; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v27; // [rsp+58h] [rbp-B0h]
  __int128 v28; // [rsp+68h] [rbp-A0h]
  __int64 v29; // [rsp+78h] [rbp-90h]
  _QWORD *v30; // [rsp+80h] [rbp-88h]
  _BYTE v31[8]; // [rsp+88h] [rbp-80h] BYREF
  std::_Ref_count_base *v32; // [rsp+90h] [rbp-78h]
  _BYTE v33[8]; // [rsp+98h] [rbp-70h] BYREF
  std::_Ref_count_base *v34; // [rsp+A0h] [rbp-68h]
  _QWORD v35[4]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v36[4]; // [rsp+C8h] [rbp-40h] BYREF
  void *Src[4]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v38[32]; // [rsp+108h] [rbp+0h] BYREF

  v29 = -2LL;
  v3 = a3;
  v25 = a1;
  v30 = a2;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v21 = 0;
  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v5 + 112);
  v24 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v5 + 120);
  v7 = v6 == v24;
  while ( 1 )
  {
    v23 = v6;
    if ( v7 )
      break;
    v8 = (Microsoft::Diagnostics::ScenarioStateModelDef **)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 56) + 200LL))(
                                                             *(_QWORD *)(a1 + 56),
                                                             v31);
    TransitionDefFromPathTuple = Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionDefFromPathTuple(*v8, v6);
    if ( v32 )
      std::_Ref_count_base::_Decref(v32);
    v10 = *((_QWORD *)TransitionDefFromPathTuple + 13);
    v11 = *((_QWORD *)TransitionDefFromPathTuple + 14);
    if ( v10 != v11 )
    {
      v12 = v10 + 25;
      v13 = v21;
      do
      {
        if ( *(unsigned __int8 *)(v12 - 1) == v3 )
        {
          std::wstring::wstring((char *)v36, L"::");
          v14 = *(_QWORD **)Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger(TransitionDefFromPathTuple, v33);
          v15 = v14 + 2;
          if ( v14[5] >= 8uLL )
            v15 = (_QWORD *)v14[2];
          v16 = v14[4];
          *(_QWORD *)&v27 = v15;
          *((_QWORD *)&v27 + 1) = v16;
          v26 = v27;
          v17 = (_QWORD *)Microsoft::Diagnostics::PropertySelector::ToString(v10, v38);
          v18 = Microsoft::Diagnostics::operator+(Src, (const void **)&v26, v36);
          std::operator+<wchar_t>((__int64)v35, (__int64)v18, v17);
          std::wstring::_Tidy_deallocate((__int64)Src);
          std::wstring::_Tidy_deallocate((__int64)v38);
          if ( v34 )
            std::_Ref_count_base::_Decref(v34);
          std::wstring::_Tidy_deallocate((__int64)v36);
          v19 = v35;
          if ( v35[3] >= 8uLL )
            v19 = (_QWORD *)v35[0];
          *(_QWORD *)&v28 = v19;
          *((_QWORD *)&v28 + 1) = v35[2];
          v26 = v28;
          Microsoft::Diagnostics::ScenarioInst::ResolveSelectFieldCollision(a2);
          v13 = 1;
          std::wstring::_Tidy_deallocate((__int64)v35);
          v3 = a3;
        }
        v10 += 32LL;
        v12 += 32LL;
      }
      while ( v10 != v11 );
      v21 = v13;
      v6 = v23;
    }
    v6 = (const struct Microsoft::Diagnostics::ScenarioPathTuple *)((char *)v6 + 40);
    v7 = v6 == v24;
    a1 = v25;
  }
  return a2;
}
