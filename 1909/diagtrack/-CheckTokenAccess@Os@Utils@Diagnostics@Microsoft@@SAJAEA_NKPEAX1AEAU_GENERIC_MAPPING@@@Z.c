/*
 * XREFs of ?CheckTokenAccess@Os@Utils@Diagnostics@Microsoft@@SAJAEA_NKPEAX1AEAU_GENERIC_MAPPING@@@Z @ 0x180023C20
 * Callers:
 *     ?CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEA_NPEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180023778 (-CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::CheckTokenAccess(
        bool *a1,
        DWORD a2,
        void *a3,
        void *a4,
        struct _GENERIC_MAPPING *GenericMapping)
{
  const char *v6; // r9
  BOOL v8; // [rsp+40h] [rbp-38h] BYREF
  DWORD v9; // [rsp+44h] [rbp-34h] BYREF
  DWORD v10; // [rsp+48h] [rbp-30h] BYREF
  _PRIVILEGE_SET v11; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+10h]

  v10 = 20;
  v9 = 0;
  v8 = 0;
  memset(&v11, 0, sizeof(v11));
  if ( !AccessCheck(a3, a4, a2, GenericMapping, &v11, &v10, &v9, &v8) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xB3C,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             v6);
  *a1 = v8;
  return 0LL;
}
