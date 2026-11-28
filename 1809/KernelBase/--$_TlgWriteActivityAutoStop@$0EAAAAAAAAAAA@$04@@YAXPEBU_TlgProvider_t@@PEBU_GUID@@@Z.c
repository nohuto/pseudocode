/*
 * XREFs of ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800E89C0
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x18000E2DC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x1800E9AAC (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 * Callees:
 *     _TlgWrite @ 0x18000D238 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

int __fastcall _TlgWriteActivityAutoStop<70368744177664,5>(const struct _TlgProvider_t *a1, const GUID *a2)
{
  __int64 v2; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u && (*((_QWORD *)a1 + 2) & 0x400000000000LL) != 0 )
  {
    v2 = *((_QWORD *)a1 + 3) & 0x400000000000LL;
    if ( v2 == *((_QWORD *)a1 + 3) )
      LODWORD(v2) = TlgWrite(a1, &unk_1802348A1, a2, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v2;
}
