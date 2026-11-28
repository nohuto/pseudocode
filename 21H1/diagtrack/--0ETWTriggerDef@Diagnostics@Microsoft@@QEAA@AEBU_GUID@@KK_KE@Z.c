/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x18010E27C
 * Callers:
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x1801E31C4 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$shared_ptr@VETW.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801EB9AC (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180032050 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180063A58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@3@Z @ 0x18010E5C4 (--0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V-$basic_string_.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::ETWTriggerDef *__fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        Microsoft::Diagnostics::ETWTriggerDef *this,
        const struct _GUID *a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        char a6)
{
  int v8; // edi
  void **v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  const char *v14; // r9
  _QWORD *v15; // rax
  __int64 v16; // rcx
  unsigned __int64 *v17; // rax
  unsigned __int64 *v18; // rax
  char **v19; // rcx
  __m128i v21; // [rsp+58h] [rbp-49h] BYREF
  __m128i v22; // [rsp+68h] [rbp-39h] BYREF
  Microsoft::Diagnostics::ETWTriggerDef *v23; // [rsp+78h] [rbp-29h]
  char *Src[4]; // [rsp+80h] [rbp-21h] BYREF
  int v25; // [rsp+A0h] [rbp-1h]
  __int64 v26; // [rsp+A8h] [rbp+7h]
  _QWORD v27[4]; // [rsp+B0h] [rbp+Fh] BYREF

  v8 = (int)a2;
  v23 = this;
  v10 = &qword_18037EA70;
  if ( (unsigned __int64)qword_18037EA88 >= 8 )
    v10 = (void **)qword_18037EA70;
  v21.m128i_i64[0] = (__int64)v10;
  v21.m128i_i64[1] = qword_18037EA80;
  v22 = v21;
  v11 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v27, (__int64)a2, 0);
  v12 = v11[2];
  if ( v11[3] >= 8uLL )
    v11 = (_QWORD *)*v11;
  v21.m128i_i64[0] = (__int64)v11;
  v21.m128i_i64[1] = v12;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
    (_DWORD)this,
    v8,
    a3,
    a4,
    a5,
    a6,
    0,
    (__int64)&v21,
    (__int64)&v22);
  std::wstring::_Tidy_deallocate((__int64)v27);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  std::wstring::wstring(Src, word_1802E8084);
  v25 = 0x200000;
  v26 = 0LL;
  v15 = (_QWORD *)((char *)this + 96);
  v16 = *((_QWORD *)this + 14);
  if ( *((_QWORD *)this + 15) >= 8uLL )
    v15 = (_QWORD *)*v15;
  v21.m128i_i64[0] = (__int64)v15;
  v21.m128i_i64[1] = v16;
  v22 = v21;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v22, v13, v14);
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L".");
  Microsoft::Diagnostics::WideStringStream::operator<<(v17, *((_DWORD *)this + 18));
  v18 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"_");
  Microsoft::Diagnostics::WideStringStream::operator<<(v18, *((_DWORD *)this + 19));
  v19 = Src;
  if ( Src[3] >= (char *)8 )
    v19 = (char **)Src[0];
  v21.m128i_i64[0] = (__int64)v19;
  v21.m128i_i64[1] = (__int64)Src[2];
  v22 = v21;
  std::wstring::assign<std::wstring_view,void>((void **)this + 2, &v22);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return this;
}
