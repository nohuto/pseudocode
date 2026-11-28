/*
 * XREFs of ?ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@5@VMultiSelector@EnumDetails@23@@Z @ 0x1801ECBC8
 * Callers:
 *     ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801EB714 (-AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V-$ba.c)
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x1801EB84C (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18002DB34 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004635C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ScenarioInst::ResolveSelectFieldCollision(
        char **a1,
        char a2,
        __m128i *a3,
        __int64 a4)
{
  __int64 v5; // r9
  _QWORD *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r9
  _QWORD *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __m128i v13; // [rsp+20h] [rbp-60h] BYREF
  char *v14[4]; // [rsp+30h] [rbp-50h] BYREF
  char *Src[4]; // [rsp+50h] [rbp-30h] BYREF

  if ( (_BYTE)a4 )
  {
    if ( (unsigned __int8)a4 != 1 )
    {
      if ( (unsigned __int8)a4 == 2 )
      {
        if ( a2 )
        {
          v13 = *a3;
          std::wstring::wstring(v14, L",", (__int64)a3, a4);
          v10 = Microsoft::Diagnostics::operator+(Src, (__int64)v14, &v13, v9);
          std::wstring::append(a1, v10, v11, v12);
          std::wstring::_Tidy_deallocate(Src);
          goto LABEL_7;
        }
      }
      else
      {
        if ( (unsigned __int8)a4 != 3 )
          return;
        if ( a2 )
        {
          v13 = *a3;
          std::wstring::wstring(v14, L"|", (__int64)a3, a4);
          v6 = Microsoft::Diagnostics::operator+(Src, (__int64)v14, &v13, v5);
          std::wstring::append(a1, v6, v7, v8);
          std::wstring::_Tidy_deallocate(Src);
LABEL_7:
          std::wstring::_Tidy_deallocate(v14);
          return;
        }
      }
    }
  }
  else if ( a2 )
  {
    return;
  }
  std::wstring::assign<std::wstring_view,void>((void **)a1, a3);
}
