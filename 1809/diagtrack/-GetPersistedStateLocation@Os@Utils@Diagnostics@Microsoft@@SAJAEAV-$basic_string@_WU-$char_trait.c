/*
 * XREFs of ?GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1W4_STATE_LOCATION_TYPE@@@Z @ 0x180111CE0
 * Callers:
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180111B58 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??A?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x18001272C (--A-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800404A4 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180045470 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18004A8D4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetPersistedStateLocation(__int64 *a1, __m128i *a2, __m128i *a3)
{
  NTSTATUS PersistedStateLocation; // edi
  ULONG v7; // ecx
  int v8; // r14d
  unsigned __int64 v9; // rdx
  __int64 *v10; // rax
  __m128i v11; // xmm1
  __m128i v12; // xmm1
  char *TargetPath; // rax
  PCWSTR v14; // r8
  PCWSTR v15; // r10
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // r8
  ULONG BufferLengthIn; // [rsp+40h] [rbp-39h] BYREF
  __int64 v21; // [rsp+48h] [rbp-31h]
  _QWORD v22[4]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v23[4]; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v21 = -2LL;
  PersistedStateLocation = -2147483643;
  v7 = 2 * a3->m128i_i64[1] + 2;
  v8 = 0;
  for ( BufferLengthIn = v7; PersistedStateLocation == -2147483643; v7 = BufferLengthIn )
  {
    v9 = (unsigned __int64)v7 >> 1;
    if ( v9 > a1[2] )
    {
      std::wstring::append(a1, v9 - a1[2], 0LL);
    }
    else
    {
      a1[2] = v9;
      v10 = a1;
      if ( (unsigned __int64)a1[3] >= 8 )
        v10 = (__int64 *)*a1;
      *((_WORD *)v10 + v9) = 0;
    }
    v11 = *a3;
    v23[2] = 0LL;
    v23[3] = 7LL;
    LOWORD(v23[0]) = 0;
    std::wstring::assign((char *)v23, (const void *)v11.m128i_i64[0], _mm_srli_si128(v11, 8).m128i_u64[0]);
    v12 = *a2;
    v22[2] = 0LL;
    v22[3] = 7LL;
    LOWORD(v22[0]) = 0;
    std::wstring::assign((char *)v22, (const void *)v12.m128i_i64[0], _mm_srli_si128(v12, 8).m128i_u64[0]);
    TargetPath = std::wstring::operator[](a1, 0LL);
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               v15,
                               0LL,
                               v14,
                               LocationTypeRegistry,
                               (PWCHAR)TargetPath,
                               BufferLengthIn,
                               &BufferLengthIn);
    std::wstring::_Tidy_deallocate((__int64)v22);
    std::wstring::_Tidy_deallocate((__int64)v23);
    if ( (unsigned int)++v8 >= 3 )
      break;
  }
  v16 = (__int64)a1;
  if ( (unsigned __int64)a1[3] >= 8 )
    v16 = *a1;
  v17 = std::_Traits_find_ch<std::char_traits<wchar_t>>(v16, a1[2], 0LL, 0);
  if ( v17 > a1[2] )
  {
    std::wstring::append(a1, v17 - a1[2], v18);
  }
  else
  {
    a1[2] = v17;
    if ( (unsigned __int64)a1[3] >= 8 )
      a1 = (__int64 *)*a1;
    *((_WORD *)a1 + v17) = 0;
  }
  if ( PersistedStateLocation >= 0 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x9DA,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             (const char *)(unsigned int)PersistedStateLocation);
}
