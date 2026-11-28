/*
 * XREFs of ??0RunExeHelperDef@Diagnostics@Microsoft@@QEAA@_NVActionType@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801E6C78
 * Callers:
 *     ??0RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEAA@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_K@Z @ 0x1801E6D50 (--0RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEAA@_NAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ??0RunExeWithArgsActionDef@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801E6DD8 (--0RunExeWithArgsActionDef@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::RunExeHelperDef::RunExeHelperDef(
        __int64 a1,
        char a2,
        __int16 a3,
        __int64 a4)
{
  *(_QWORD *)a1 = &Microsoft::Diagnostics::IActionDef::`vftable';
  *(_BYTE *)(a1 + 8) = a2;
  *(_DWORD *)(a1 + 12) = 128;
  *(GUID *)(a1 + 16) = GUID_NULL;
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 7LL;
  *(_WORD *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 7LL;
  *(_WORD *)(a1 + 80) = 0;
  *(_WORD *)(a1 + 112) = a3;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::RunExeHelperDef::`vftable';
  std::wstring::wstring(a1 + 120, a4);
  *(_QWORD *)(a1 + 152) = 600000LL;
  std::wstring::_Tidy_deallocate(a4);
  return a1;
}
