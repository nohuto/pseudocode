/*
 * XREFs of ?PopulateGetFileEnvironment@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x180251F4C
 * Callers:
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012C4B0 (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180250C98 (-FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::GetFileActionDef::PopulateGetFileEnvironment(void)
{
  int SystemPartitionVolumeName; // eax
  unsigned int LastError; // ebx
  const WCHAR *v2; // rdx
  const char *v3; // r9
  char v5[16]; // [rsp+28h] [rbp-30h] BYREF
  __m128i si128; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v5 = 0;
  SystemPartitionVolumeName = Microsoft::Diagnostics::Utils::FileSystem::FindSystemPartitionVolumeName(v5);
  LastError = SystemPartitionVolumeName;
  if ( SystemPartitionVolumeName >= 0 )
  {
    v2 = (const WCHAR *)v5;
    if ( si128.m128i_i64[1] >= 8uLL )
      v2 = *(const WCHAR **)v5;
    if ( SetEnvironmentVariableW(L"DiagTrackSystemPartition", v2 + 4) )
      LastError = 0;
    else
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x207,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
                    v3);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x201,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
      (const char *)(unsigned int)SystemPartitionVolumeName);
  }
  std::wstring::_Tidy_deallocate((__int64)v5);
  return LastError;
}
