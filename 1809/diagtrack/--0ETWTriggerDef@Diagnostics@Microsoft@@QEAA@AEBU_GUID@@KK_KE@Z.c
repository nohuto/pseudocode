/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x1801C2E40
 * Callers:
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x1801018EC (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$shared_ptr@VETW.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18011B2A4 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180054D5C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@3@Z @ 0x1801C2D3C (--0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V-$basic_string_.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::ETWTriggerDef *__fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        Microsoft::Diagnostics::ETWTriggerDef *this,
        struct _GUID *a2,
        unsigned int a3,
        int a4,
        unsigned __int64 a5,
        char a6)
{
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  char *v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rdx
  __int128 v22; // [rsp+58h] [rbp-59h] BYREF
  __int128 v23; // [rsp+68h] [rbp-49h] BYREF
  __int64 v24; // [rsp+78h] [rbp-39h]
  Microsoft::Diagnostics::ETWTriggerDef *v25; // [rsp+80h] [rbp-31h]
  _QWORD Src[6]; // [rsp+88h] [rbp-29h] BYREF
  _QWORD v27[4]; // [rsp+B8h] [rbp+7h] BYREF

  v24 = -2LL;
  v25 = this;
  v10 = &qword_180345E80;
  if ( (unsigned __int64)qword_180345E98 >= 8 )
    v10 = (__int64 *)qword_180345E80;
  *(_QWORD *)&v22 = v10;
  *((_QWORD *)&v22 + 1) = qword_180345E90;
  v23 = v22;
  v11 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v27, (__int64)a2, 0);
  v12 = (__int64)v11;
  if ( (unsigned __int64)v11[3] >= 8 )
    v12 = *v11;
  v13 = v11[2];
  *(_QWORD *)&v22 = v12;
  *((_QWORD *)&v22 + 1) = v13;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef((__int64)this, a2, a3, a4, a5, a6, 0, (__m128i *)&v22, &v23);
  std::wstring::_Tidy_deallocate((__int64)v27);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v16 = (char *)this + 96;
  if ( *((_QWORD *)this + 15) >= 8uLL )
    v16 = (char *)*((_QWORD *)this + 12);
  v17 = *((_QWORD *)this + 14);
  *(_QWORD *)&v22 = v16;
  *((_QWORD *)&v22 + 1) = v17;
  v23 = v22;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v23, v14, v15);
  v18 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L".");
  Microsoft::Diagnostics::WideStringStream::operator<<(v18, *((_DWORD *)this + 18));
  v19 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"_");
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, *((_DWORD *)this + 19));
  v20 = Src;
  if ( Src[3] >= 8uLL )
    v20 = (_QWORD *)Src[0];
  std::wstring::assign((char *)this + 16, v20, Src[2]);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return this;
}
