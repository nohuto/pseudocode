/*
 * XREFs of ?ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@6@@Z @ 0x180274B10
 * Callers:
 *     ?PopulateGetFileAllowedList@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x18027487C (-PopulateGetFileAllowedList@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?PopulateGetFileInfoAllowedList@GetFileInfoActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x180276660 (-PopulateGetFileInfoAllowedList@GetFileInfoActionDef@Diagnostics@Microsoft@@SAJXZ.c)
 * Callees:
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180038CFC (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180062204 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800AF2B0 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800BC150 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x1800BC3E0 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??4?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180143FA0 (--4-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-$bas.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadLinesFromFile(_OWORD *a1, __int64 a2)
{
  int StringFromFile; // eax
  unsigned int v4; // ebx
  __int64 result; // rax
  char **v6; // rax
  int v7; // r8d
  void **v8; // rax
  _QWORD *v9; // rax
  const char *v10; // r9
  int v11[4]; // [rsp+20h] [rbp-98h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-88h]
  __m128i v13; // [rsp+40h] [rbp-78h] BYREF
  char *v14[3]; // [rsp+50h] [rbp-68h] BYREF
  char *v15[2]; // [rsp+68h] [rbp-50h] BYREF
  __m128i si128; // [rsp+78h] [rbp-40h]
  void *v17[4]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v15[0]) = 0;
  *(_OWORD *)v11 = *a1;
  StringFromFile = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(
                     (__m128i *)v11,
                     a2,
                     0xFFFFFFFF,
                     (__int64)v15);
  v4 = StringFromFile;
  if ( StringFromFile >= 0 )
  {
    v6 = v15;
    if ( si128.m128i_i64[1] >= 0x10uLL )
      v6 = (char **)v15[0];
    try
    {
      *(_QWORD *)v11 = v6;
      *(_QWORD *)&v11[2] = si128.m128i_i64[0];
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v17, (__int64)v11);
      *(_QWORD *)v11 = L" \n\r\t";
      *(_QWORD *)&v11[2] = 4LL;
      Microsoft::Diagnostics::Utils::String::Trim(v17, v11, v7);
      *(_QWORD *)v11 = L"\r\n";
      *(_QWORD *)&v11[2] = 2LL;
      v13 = *(__m128i *)v11;
      v8 = v17;
      if ( v17[3] >= (void *)8 )
        v8 = (void **)v17[0];
      *(_QWORD *)v11 = v8;
      *(void **)&v11[2] = v17[2];
      v9 = (_QWORD *)Microsoft::Diagnostics::Utils::String::Split((__int64)v14, (char **)v11, &v13);
      std::vector<std::wstring>::operator=(a2, v9);
      std::vector<std::wstring>::_Tidy(v14);
      std::wstring::_Tidy_deallocate((char **)v17);
      std::string::_Tidy_deallocate(v15);
      result = 0LL;
    }
    catch ( ... )
    {
      v12 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x267,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
              v10);
      std::string::_Tidy_deallocate(v15);
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)StringFromFile);
    std::string::_Tidy_deallocate(v15);
    return v4;
  }
  return result;
}
