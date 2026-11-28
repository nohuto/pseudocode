/*
 * XREFs of ?ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@6@@Z @ 0x1800740AC
 * Callers:
 *     ?Load@SchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800737E8 (-Load@SchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D88 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800530A4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??4?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007310C (--4-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-$bas.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18007440C (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x180074D38 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180074E94 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadLinesFromFile(_QWORD *a1, __int64 *a2)
{
  int StringFromFile; // eax
  unsigned int v4; // ebx
  __int64 result; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 *v8; // rax
  const char *v9; // r9
  int v10[4]; // [rsp+20h] [rbp-98h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-88h]
  __int64 v12; // [rsp+38h] [rbp-80h]
  __int128 v13; // [rsp+40h] [rbp-78h] BYREF
  __int64 v14[3]; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v15[2]; // [rsp+68h] [rbp-50h] BYREF
  __m128i si128; // [rsp+78h] [rbp-40h]
  _QWORD v17[4]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v12 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v15[0]) = 0;
  StringFromFile = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(v10, a2, 0xFFFFFFFFLL, v15, *a1, a1[1]);
  v4 = StringFromFile;
  if ( StringFromFile >= 0 )
  {
    v6 = v15;
    if ( si128.m128i_i64[1] >= 0x10uLL )
      v6 = (_QWORD *)v15[0];
    try
    {
      *(_QWORD *)v10 = v6;
      *(_QWORD *)&v10[2] = si128.m128i_i64[0];
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v17, (__int64)v10, 0xFDE9u);
      Microsoft::Diagnostics::Utils::String::Trim(v17);
      *(_QWORD *)v10 = L"\r\n";
      *(_QWORD *)&v10[2] = 2LL;
      v13 = *(_OWORD *)v10;
      v7 = v17;
      if ( v17[3] >= 8uLL )
        v7 = (_QWORD *)v17[0];
      *(_QWORD *)v10 = v7;
      *(_QWORD *)&v10[2] = v17[2];
      v8 = (__int64 *)Microsoft::Diagnostics::Utils::String::Split(v14, v10, &v13);
      std::vector<std::wstring>::operator=(a2, v8);
      std::vector<std::wstring>::_Tidy(v14);
      std::wstring::_Tidy_deallocate((__int64)v17);
      std::string::_Tidy_deallocate((__int64)v15);
      result = 0LL;
    }
    catch ( ... )
    {
      v11 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x29D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
              v9);
      std::string::_Tidy_deallocate((__int64)v15);
      return v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x291,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)StringFromFile);
    std::string::_Tidy_deallocate((__int64)v15);
    return v4;
  }
  return result;
}
