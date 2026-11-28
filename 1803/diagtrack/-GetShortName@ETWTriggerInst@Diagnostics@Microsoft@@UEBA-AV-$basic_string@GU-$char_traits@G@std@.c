/*
 * XREFs of ?GetShortName@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180171320
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ETWTriggerInst::GetShortName(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rsi
  _QWORD *v5; // rax
  __int64 v6; // rax
  char v7; // bl
  __int64 FullyQualifiedName; // rax
  char v9; // bl
  _BYTE v11[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v12[32]; // [rsp+50h] [rbp-38h] BYREF

  v4 = *(_QWORD *)(a1 + 664) + 1LL;
  if ( v4 > *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1) + 16) )
  {
    FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1);
    v6 = std::wstring::wstring((__int64)v11, FullyQualifiedName);
    v7 = 2;
  }
  else
  {
    v5 = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1);
    v6 = std::wstring::substr(v5, (__int64)v12, v4, 0xFFFFFFFFFFFFFFFFuLL);
    v7 = 1;
  }
  std::wstring::wstring(a2, v6);
  v9 = v7 | 4;
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v11);
  }
  if ( (v9 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v12);
  return a2;
}
