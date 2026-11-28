/*
 * XREFs of ?_Move_assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x180062FA0
 * Callers:
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x180019164 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?4U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@$0A@@?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800617D4 (--$-4U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@$0A@@-$pair.c)
 *     ?ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180062E2C (-ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::wstring::_Move_assign(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  char *v5; // rcx
  const struct std::nothrow_t *v6; // rdx
  __int64 result; // rax
  char *v8; // r8
  char *v9; // rcx

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 >= 8 )
  {
    v5 = *(char **)a1;
    v6 = (const struct std::nothrow_t *)(2 * v2 + 2);
    if ( (unsigned __int64)v6 >= 0x1000 )
    {
      v8 = (char *)*((_QWORD *)v5 - 1);
      v6 = (const struct std::nothrow_t *)(2 * v2 + 41);
      v9 = (char *)(v5 - v8);
      if ( (unsigned __int64)(v9 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v9, v6);
        __debugbreak();
        JUMPOUT(0x180063034LL);
      }
      v5 = v8;
    }
    operator delete(v5, v6);
  }
  *(_QWORD *)(a1 + 24) = 7LL;
  result = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  return result;
}
