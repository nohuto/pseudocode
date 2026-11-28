/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x18016EF24
 * Callers:
 *     ??$make_unique@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE$0A@@std@@YA?AV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x1800D98A4 (--$make_unique@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE$0A@@std@@YA-AV-$unique_ptr@.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800EF038 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x18016EE1C (--0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::ETWTriggerDef *__fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        Microsoft::Diagnostics::ETWTriggerDef *this,
        struct _GUID *a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        char a6)
{
  _QWORD *v10; // rax
  const unsigned __int16 *v11; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  _QWORD v15[4]; // [rsp+68h] [rbp-60h] BYREF
  _BYTE v16[48]; // [rsp+88h] [rbp-40h] BYREF

  v10 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v15, (__int64)a2, 0);
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef((__int64)this, a2, a3, a4, a5, a6, 0, (__int64)v10);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v16);
  v11 = (const unsigned __int16 *)((char *)this + 80);
  if ( *((_QWORD *)this + 13) >= 8uLL )
    v11 = *(const unsigned __int16 **)v11;
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)v16,
    v11,
    *((_QWORD *)this + 12));
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)v16,
               L".",
               1uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, *((_DWORD *)this + 14));
  v13 = Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)v16,
          L"_",
          1uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v13, *((_DWORD *)this + 15));
  std::wstring::operator=((Microsoft::Diagnostics::ETWTriggerDef *)((char *)this + 8), (__int64)v16);
  std::wstring::_Tidy_deallocate((__int64)v16);
  return this;
}
