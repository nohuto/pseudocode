/*
 * XREFs of ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800F808C
 * Callers:
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@G@Z @ 0x1800F6700 (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180037B84 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z @ 0x18004B758 (--$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x180050F08 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G$$QEAV10@@Z @ 0x1800F52A8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800F52A8.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::PropertySelector::ToString(unsigned __int64 **a1, __int64 a2)
{
  int v3; // esi
  char v4; // al
  unsigned __int64 *v5; // rbx
  unsigned __int64 *v6; // r15
  unsigned __int64 v7; // r8
  const void *v8; // rdx
  unsigned __int64 v9; // rdx
  char *v10; // rax
  __int64 v11; // rdx
  int v12; // esi
  _WORD *v13; // rax
  __int64 v14; // rdi
  _QWORD *v15; // rdx
  _QWORD v17[3]; // [rsp+38h] [rbp-89h] BYREF
  __int128 v18; // [rsp+50h] [rbp-71h]
  _BYTE v19[32]; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v20[32]; // [rsp+80h] [rbp-41h] BYREF
  char v21[74]; // [rsp+A0h] [rbp-21h] BYREF
  _WORD v22[3]; // [rsp+EAh] [rbp+29h] BYREF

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
        std::wstring::push_back((const void **)a2, 46LL);
        v7 = v5[2];
      }
      v8 = v5;
      if ( v5[3] >= 8 )
        v8 = (const void *)*v5;
      std::wstring::append((const void **)a2, v8, v7);
    }
    else
    {
      v9 = v5[4];
      if ( v9 == -2LL )
      {
        v10 = std::wstring::wstring(v21, L"*");
        v12 = v3 | 2;
      }
      else
      {
        v13 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v22, v9);
        std::wstring::wstring((__int64)v19, v13, v22);
        v10 = v19;
        v12 = v3 | 0x1C;
      }
      v14 = std::operator+<unsigned short>((__int64)v20, v11, v10);
      std::wstring::push_back((const void **)v14, 93LL);
      v18 = 0uLL;
      *(_OWORD *)&v17[1] = *(_OWORD *)v14;
      v18 = *(_OWORD *)(v14 + 16);
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 24) = 7LL;
      *(_WORD *)v14 = 0;
      v3 = v12 | 0x20;
      v15 = &v17[1];
      if ( *((_QWORD *)&v18 + 1) >= 8uLL )
        v15 = (_QWORD *)v17[1];
      std::wstring::append((const void **)a2, v15, v18);
      std::wstring::_Tidy_deallocate((__int64)&v17[1]);
      std::wstring::_Tidy_deallocate((__int64)v20);
      if ( (v3 & 4) != 0 )
      {
        v3 &= ~4u;
        std::wstring::_Tidy_deallocate((__int64)v19);
      }
      if ( (v3 & 2) != 0 )
      {
        v3 &= ~2u;
        std::wstring::_Tidy_deallocate((__int64)v21);
      }
    }
    v4 = 0;
    v5 += 5;
  }
  return a2;
}
