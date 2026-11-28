/*
 * XREFs of ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801EDAC0
 * Callers:
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x1801EC0AC (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18004D064 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18004E0A0 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@_W@Z @ 0x18007478C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18007478C.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x1800B01F0 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_W$$QEAV10@@Z @ 0x1801EBAC8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1801EBAC8.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::PropertySelector::ToString(__int64 a1, __int64 a2)
{
  int v3; // edi
  char v4; // al
  _QWORD *v5; // rbx
  _QWORD *v6; // r14
  unsigned __int64 v7; // rdx
  char **v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  _QWORD *v11; // rax
  char v13[32]; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v14[32]; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v15[32]; // [rsp+78h] [rbp-9h] BYREF
  char *v16[4]; // [rsp+98h] [rbp+17h] BYREF

  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v3 = 1;
  v4 = 1;
  v5 = *(_QWORD **)a1;
  v6 = *(_QWORD **)(a1 + 8);
  while ( v5 != v6 )
  {
    if ( v5[2] )
    {
      if ( !v4 )
        std::wstring::push_back((const void **)a2, 46LL);
      std::wstring::append((char **)a2, v5);
    }
    else
    {
      v7 = v5[4];
      if ( v7 == -2LL )
      {
        v8 = std::wstring::wstring(v16, L"*");
        v3 |= 2u;
      }
      else
      {
        std::_Integral_to_string<wchar_t,unsigned __int64>(v13, v7);
        v8 = (char **)v13;
        v3 |= 0xCu;
      }
      v10 = std::operator+<wchar_t>((__int64)v15, v9, (__int64)v8);
      v11 = (_QWORD *)std::operator+<wchar_t>((__int64)v14, v10, 0x5Du);
      std::wstring::append((char **)a2, v11);
      std::wstring::_Tidy_deallocate((__int64)v14);
      std::wstring::_Tidy_deallocate((__int64)v15);
      if ( (v3 & 4) != 0 )
      {
        v3 &= ~4u;
        std::wstring::_Tidy_deallocate((__int64)v13);
      }
      if ( (v3 & 2) != 0 )
      {
        v3 &= ~2u;
        std::wstring::_Tidy_deallocate((__int64)v16);
      }
    }
    v4 = 0;
    v5 += 5;
  }
  return a2;
}
