/*
 * XREFs of ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801ED260
 * Callers:
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x1801EB84C (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18002DB34 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18002EA10 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x1800BE7E0 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@_W@Z @ 0x1800D6038 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800D6038.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_W$$QEAV10@@Z @ 0x1801EB268 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1801EB268.c)
 */

// Hidden C++ exception states: #wind=5
char **__fastcall Microsoft::Diagnostics::PropertySelector::ToString(__int64 a1, char **a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  char v6; // al
  _QWORD *v7; // rbx
  _QWORD *v8; // r14
  unsigned __int64 v9; // rdx
  char **v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  char *v17[4]; // [rsp+38h] [rbp-49h] BYREF
  char *v18[4]; // [rsp+58h] [rbp-29h] BYREF
  char *v19[4]; // [rsp+78h] [rbp-9h] BYREF
  char *v20[4]; // [rsp+98h] [rbp+17h] BYREF

  a2[2] = 0LL;
  a2[3] = (char *)7;
  *(_WORD *)a2 = 0;
  v5 = 1;
  v6 = 1;
  v7 = *(_QWORD **)a1;
  v8 = *(_QWORD **)(a1 + 8);
  while ( v7 != v8 )
  {
    if ( v7[2] )
    {
      if ( !v6 )
        std::wstring::push_back(a2, 46);
      std::wstring::append(a2, v7, a3, a4);
    }
    else
    {
      v9 = v7[4];
      if ( v9 == -2LL )
      {
        v10 = std::wstring::wstring(v20, L"*", a3, a4);
        v5 |= 2u;
      }
      else
      {
        std::_Integral_to_string<wchar_t,unsigned __int64>((char *)v17, v9);
        v10 = v17;
        v5 |= 0xCu;
      }
      v12 = std::operator+<wchar_t>((__int64)v19, v11, (__int64)v10);
      v13 = (_QWORD *)std::operator+<wchar_t>((__int64)v18, v12, 93);
      std::wstring::append(a2, v13, v14, v15);
      std::wstring::_Tidy_deallocate(v18);
      std::wstring::_Tidy_deallocate(v19);
      if ( (v5 & 4) != 0 )
      {
        v5 &= ~4u;
        std::wstring::_Tidy_deallocate(v17);
      }
      if ( (v5 & 2) != 0 )
      {
        v5 &= ~2u;
        std::wstring::_Tidy_deallocate(v20);
      }
    }
    v6 = 0;
    v7 += 5;
  }
  return a2;
}
