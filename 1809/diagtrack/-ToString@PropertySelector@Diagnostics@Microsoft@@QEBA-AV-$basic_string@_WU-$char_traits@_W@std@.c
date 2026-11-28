/*
 * XREFs of ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801260B4
 * Callers:
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x180122958 (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@_W@Z @ 0x18005CA7C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CA7C.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18005D5D0 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180064000 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_W$$QEAV10@@Z @ 0x180120CF4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180120CF4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::PropertySelector::ToString(unsigned __int64 **a1, __int64 a2)
{
  int v3; // edi
  char v4; // al
  unsigned __int64 *v5; // rbx
  unsigned __int64 *v6; // r14
  unsigned __int64 v7; // r8
  const void *v8; // rdx
  unsigned __int64 v9; // rdx
  char *v10; // rax
  __int64 v11; // rdx
  _WORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  const void *v15; // rdx
  _BYTE v17[32]; // [rsp+40h] [rbp-71h] BYREF
  _BYTE v18[32]; // [rsp+60h] [rbp-51h] BYREF
  _BYTE v19[32]; // [rsp+80h] [rbp-31h] BYREF
  char v20[74]; // [rsp+A0h] [rbp-11h] BYREF
  _WORD v21[3]; // [rsp+EAh] [rbp+39h] BYREF

  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v3 = 1;
  v4 = 1;
  v5 = *a1;
  v6 = a1[1];
  while ( v5 != v6 )
  {
    v7 = v5[2];
    if ( v7 )
    {
      if ( !v4 )
      {
        std::wstring::push_back((void **)a2, 46LL);
        v7 = v5[2];
      }
      v8 = v5;
      if ( v5[3] >= 8 )
        v8 = (const void *)*v5;
      std::wstring::append((void **)a2, v8, v7);
    }
    else
    {
      v9 = v5[4];
      if ( v9 == -2LL )
      {
        v10 = std::wstring::wstring(v20, L"*");
        v3 |= 2u;
      }
      else
      {
        v12 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v21, v9);
        std::wstring::wstring((__int64)v17, v12, v21);
        v10 = v17;
        v3 |= 0x1Cu;
      }
      v13 = std::operator+<wchar_t>((__int64)v19, v11, v10);
      v14 = std::operator+<wchar_t>((__int64)v18, v13, 0x5Du);
      v15 = (const void *)v14;
      if ( *(_QWORD *)(v14 + 24) >= 8uLL )
        v15 = *(const void **)v14;
      std::wstring::append((void **)a2, v15, *(_QWORD *)(v14 + 16));
      std::wstring::_Tidy_deallocate((__int64)v18);
      std::wstring::_Tidy_deallocate((__int64)v19);
      if ( (v3 & 4) != 0 )
      {
        v3 &= ~4u;
        std::wstring::_Tidy_deallocate((__int64)v17);
      }
      if ( (v3 & 2) != 0 )
      {
        v3 &= ~2u;
        std::wstring::_Tidy_deallocate((__int64)v20);
      }
    }
    v4 = 0;
    v5 += 5;
  }
  return a2;
}
