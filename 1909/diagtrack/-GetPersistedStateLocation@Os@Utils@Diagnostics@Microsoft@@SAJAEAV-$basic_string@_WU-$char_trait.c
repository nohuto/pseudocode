/*
 * XREFs of ?GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1W4_STATE_LOCATION_TYPE@@@Z @ 0x1800824CC
 * Callers:
 *     ?GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180082304 (-GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180111228 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?GetMutablePrivacyRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18022C564 (-GetMutablePrivacyRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??A?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x180012DB0 (--A-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x18004191C (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180045D0C (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18004A994 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetPersistedStateLocation(
        __int64 *a1,
        const void **a2,
        __int64 a3)
{
  NTSTATUS PersistedStateLocation; // edi
  ULONG v7; // ecx
  int v8; // ebp
  unsigned __int64 v9; // rdx
  __int64 *v10; // rax
  __int64 v11; // rdi
  char *TargetPath; // rax
  PCWSTR v13; // r10
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 *v16; // r10
  ULONG BufferLengthIn; // [rsp+40h] [rbp-88h] BYREF
  __int64 v19; // [rsp+48h] [rbp-80h]
  _BYTE v20[32]; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v21[32]; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v19 = -2LL;
  PersistedStateLocation = -2147483643;
  v7 = 2 * *(_QWORD *)(a3 + 8) + 2;
  v8 = 0;
  for ( BufferLengthIn = v7; PersistedStateLocation == -2147483643; v7 = BufferLengthIn )
  {
    v9 = (unsigned __int64)v7 >> 1;
    if ( v9 > a1[2] )
    {
      std::wstring::append(a1, v9 - a1[2], 0);
    }
    else
    {
      v10 = a1;
      if ( (unsigned __int64)a1[3] >= 8 )
        v10 = (__int64 *)*a1;
      a1[2] = v9;
      *((_WORD *)v10 + v9) = 0;
    }
    v11 = std::wstring::wstring((__int64)v21, (const void **)a3);
    std::wstring::wstring((__int64)v20, a2);
    if ( *(_QWORD *)(v11 + 24) >= 8uLL )
      v11 = *(_QWORD *)v11;
    TargetPath = std::wstring::operator[](a1, 0LL);
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               v13,
                               0LL,
                               (PCWSTR)v11,
                               LocationTypeRegistry,
                               (PWCHAR)TargetPath,
                               BufferLengthIn,
                               &BufferLengthIn);
    std::wstring::_Tidy_deallocate((__int64)v20);
    std::wstring::_Tidy_deallocate((__int64)v21);
    if ( (unsigned int)++v8 >= 3 )
      break;
  }
  v14 = (__int64)a1;
  if ( (unsigned __int64)a1[3] >= 8 )
    v14 = *a1;
  v15 = std::_Traits_find_ch<std::char_traits<wchar_t>>(v14, a1[2], 0LL, 0);
  if ( v15 > *v16 )
  {
    std::wstring::append(a1, v15 - *v16, 0);
  }
  else
  {
    if ( (unsigned __int64)a1[3] >= 8 )
      a1 = (__int64 *)*a1;
    *v16 = v15;
    *((_WORD *)a1 + v15) = 0;
  }
  if ( PersistedStateLocation >= 0 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0xA42,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             (const char *)(unsigned int)PersistedStateLocation);
}
