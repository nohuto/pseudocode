/*
 * XREFs of ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801EB714
 * Callers:
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18008FA38 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Destroy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@0@Z @ 0x1800FE4E0 (-_Destroy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W@Z @ 0x180126E5C (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$c_ea_180126E5C.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$_Resize_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAX_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801EB3E4 (--$_Resize_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector.c)
 *     ?ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@5@VMultiSelector@EnumDetails@23@@Z @ 0x1801ECBC8 (-ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char.c)
 *     ?_Ufill@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@PEAV32@_KAEBV32@@Z @ 0x1801ED3CC (-_Ufill@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::ScenarioInst::AddSelectedTriggerValue(
        __int64 a1,
        unsigned __int8 a2,
        _OWORD *a3,
        __int64 a4)
{
  __int64 v7; // rdi
  __int64 v8; // rdx
  unsigned __int64 result; // rax
  __int64 v10; // rsi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rcx
  __int64 v13; // rbx
  char *v14; // rsi
  _OWORD v15[2]; // [rsp+20h] [rbp-58h] BYREF

  v7 = a1 + 136;
  v8 = *(_QWORD *)(a1 + 136);
  result = (*(_QWORD *)(a1 + 144) - v8) >> 5;
  v10 = a2;
  if ( a2 >= result )
  {
    if ( a2 >= 0x20u )
      return result;
    std::wstring::wstring((char **)v15, L"<Null>", (__int64)a3, a4);
    v11 = (unsigned int)a2 + 1;
    v12 = (__int64)(*(_QWORD *)(v7 + 8) - *(_QWORD *)v7) >> 5;
    if ( v11 >= v12 )
    {
      if ( v11 > v12 )
      {
        if ( v11 <= (__int64)(*(_QWORD *)(v7 + 16) - *(_QWORD *)v7) >> 5 )
          *(_QWORD *)(v7 + 8) = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, _OWORD *))std::vector<std::wstring>::_Ufill)(
                                  v7,
                                  *(_QWORD *)(v7 + 8),
                                  v11 - v12,
                                  v15);
        else
          std::vector<std::wstring>::_Resize_reallocate<std::wstring>((char **)v7, v11, (__int64)v15);
      }
    }
    else
    {
      v13 = *(_QWORD *)v7 + 32 * v11;
      std::vector<std::wstring>::_Destroy(v12, v13, *(_QWORD *)(v7 + 8));
      *(_QWORD *)(v7 + 8) = v13;
    }
    std::wstring::_Tidy_deallocate((char **)v15);
    v8 = *(_QWORD *)(a1 + 136);
  }
  v14 = (char *)(v8 + 32 * v10);
  std::operator!=<wchar_t>(v14, (char *)L"<Null>");
  v15[0] = *a3;
  return Microsoft::Diagnostics::ScenarioInst::ResolveSelectFieldCollision(v14);
}
