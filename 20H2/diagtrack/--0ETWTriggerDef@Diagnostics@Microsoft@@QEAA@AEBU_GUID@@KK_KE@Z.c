/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x1800FF84C
 * Callers:
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x1801E1264 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$shared_ptr@VETW.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801E99EC (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002A1E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180064F60 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@3@Z @ 0x1800FFB94 (--0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V-$basic_string_.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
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
  __int64 v14; // r9
  __int64 v15; // r8
  const char *v16; // r9
  _QWORD *v17; // rax
  __int64 v18; // rcx
  unsigned __int64 *v19; // rax
  __int64 v20; // r8
  unsigned __int64 *v21; // rax
  __int64 v22; // r8
  char **v23; // rcx
  __m128i v25; // [rsp+58h] [rbp-49h] BYREF
  __m128i v26; // [rsp+68h] [rbp-39h] BYREF
  Microsoft::Diagnostics::ETWTriggerDef *v27; // [rsp+78h] [rbp-29h]
  char *Src[4]; // [rsp+80h] [rbp-21h] BYREF
  int v29; // [rsp+A0h] [rbp-1h]
  __int64 v30; // [rsp+A8h] [rbp+7h]
  char *v31[4]; // [rsp+B0h] [rbp+Fh] BYREF

  v8 = (int)a2;
  v27 = this;
  v10 = &qword_180383BB0;
  if ( (unsigned __int64)qword_180383BC8 >= 8 )
    v10 = (void **)qword_180383BB0;
  v25.m128i_i64[0] = (__int64)v10;
  v25.m128i_i64[1] = qword_180383BC0;
  v26 = v25;
  v11 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v31, (__int64)a2, 0);
  v12 = v11[2];
  if ( v11[3] >= 8uLL )
    v11 = (_QWORD *)*v11;
  v25.m128i_i64[0] = (__int64)v11;
  v25.m128i_i64[1] = v12;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
    (_DWORD)this,
    v8,
    a3,
    a4,
    a5,
    a6,
    0,
    (__int64)&v25,
    (__int64)&v26);
  std::wstring::_Tidy_deallocate(v31);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  std::wstring::wstring(Src, word_1802EF930, v13, v14);
  v29 = 0x200000;
  v30 = 0LL;
  v17 = (_QWORD *)((char *)this + 96);
  v18 = *((_QWORD *)this + 14);
  if ( *((_QWORD *)this + 15) >= 8uLL )
    v17 = (_QWORD *)*v17;
  v25.m128i_i64[0] = (__int64)v17;
  v25.m128i_i64[1] = v18;
  v26 = v25;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v26, v15, v16);
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L".");
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, *((_DWORD *)this + 18), v20);
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"_");
  Microsoft::Diagnostics::WideStringStream::operator<<(v21, *((_DWORD *)this + 19), v22);
  v23 = Src;
  if ( Src[3] >= (char *)8 )
    v23 = (char **)Src[0];
  v25.m128i_i64[0] = (__int64)v23;
  v25.m128i_i64[1] = (__int64)Src[2];
  v26 = v25;
  std::wstring::assign<std::wstring_view,void>((void **)this + 2, &v26);
  std::wstring::_Tidy_deallocate(Src);
  return this;
}
