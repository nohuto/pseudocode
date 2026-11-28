/*
 * XREFs of ?ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18006E5C8
 * Callers:
 *     ?Load@SchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18006DF10 (-Load@SchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1800061D8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x180041B4C (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x180065844 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800659E0 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ??4?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006D9B0 (--4-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18006E8C8 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@DU-$char.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadLinesFromFile(__int64 a1, _QWORD *a2)
{
  int StringFromFile; // eax
  unsigned int v4; // ebx
  wchar_t *v6; // rdx
  __int64 *v7; // rax
  const char *v8; // r9
  unsigned int v9; // [rsp+20h] [rbp-78h]
  __int64 v10[3]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v11[2]; // [rsp+48h] [rbp-50h] BYREF
  __m128i si128; // [rsp+58h] [rbp-40h]
  _QWORD v13[4]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v11[0]) = 0;
  StringFromFile = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(a1, 0LL, 0xFFFFFFFFLL, v11);
  v4 = StringFromFile;
  if ( StringFromFile < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)StringFromFile);
    std::string::_Tidy_deallocate((__int64)v11);
    return v4;
  }
  try
  {
    Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v13, v11);
    Microsoft::Diagnostics::Utils::String::Trim((char *)v13);
    v6 = (wchar_t *)v13;
    if ( v13[3] >= 8uLL )
      v6 = (wchar_t *)v13[0];
    v7 = Microsoft::Diagnostics::Utils::String::Split(v10, v6, L"\r\n");
    std::vector<std::wstring>::operator=(a2, v7);
    std::vector<std::wstring>::_Tidy((__int64)v10);
    std::wstring::_Tidy_deallocate((__int64)v13);
  }
  catch ( ... )
  {
    v9 = wil::details::in1diag3::Return_CaughtException(
           retaddr,
           (void *)0x1F7,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
           v8);
    std::string::_Tidy_deallocate((__int64)v11);
    return v9;
  }
  std::string::_Tidy_deallocate((__int64)v11);
  return 0LL;
}
