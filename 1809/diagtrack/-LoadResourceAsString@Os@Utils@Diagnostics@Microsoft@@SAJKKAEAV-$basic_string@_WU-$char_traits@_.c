/*
 * XREFs of ?LoadResourceAsString@Os@Utils@Diagnostics@Microsoft@@SAJKKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18022D704
 * Callers:
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ @ 0x18022E5B8 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?PopulateGetFileAllowedList@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x180231BD0 (-PopulateGetFileAllowedList@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x18004B8B8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800530A4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::LoadResourceAsString(unsigned __int16 a1, __int64 a2, _OWORD *a3)
{
  HRSRC ResourceW; // rax
  const char *v5; // r9
  HRSRC v6; // rbx
  __int64 v7; // rdx
  HGLOBAL Resource; // rdi
  DWORD v10; // eax
  DWORD v11; // ebx
  const void *v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rax
  _QWORD v15[3]; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v16[4]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v17[32]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v15[2] = -2LL;
  ResourceW = FindResourceW((HMODULE)&_ImageBase, (LPCWSTR)a1, (LPCWSTR)0xFA0);
  v6 = ResourceW;
  if ( !ResourceW )
  {
    v7 = 374LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             v5);
  }
  Resource = LoadResource((HMODULE)&_ImageBase, ResourceW);
  if ( !Resource )
  {
    v7 = 377LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             v5);
  }
  v10 = SizeofResource((HMODULE)&_ImageBase, v6);
  if ( !v10 )
  {
    v7 = 380LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             v5);
  }
  v11 = v10;
  v12 = LockResource(Resource);
  std::string::string((__int64)v16, v12, v11);
  v13 = v16;
  if ( v16[3] >= 0x10uLL )
    v13 = (_QWORD *)v16[0];
  v15[0] = v13;
  v15[1] = v16[2];
  v14 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v17, (__int64)v15, 0);
  std::wstring::operator=(a3, v14);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::string::_Tidy_deallocate((__int64)v16);
  return 0LL;
}
