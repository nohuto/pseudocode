/*
 * XREFs of ?CacheHash@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802759F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18007818C (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180163680 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::CacheHash(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  bool v4; // cf
  __int64 v5; // r8
  char *v6; // rdx
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v9[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v10; // [rsp+F0h] [rbp-10h]
  __int64 v11; // [rsp+F8h] [rbp-8h]
  __int64 v12; // [rsp+150h] [rbp+50h]
  char v13; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x180275AF6LL);
  }
  v8 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v8);
  v12 = 0LL;
  v3 = (char *)this + 112;
  v11 = 0LL;
  v4 = *((_QWORD *)this + 17) < 8uLL;
  v5 = *((_QWORD *)this + 16);
  v13 = 0;
  v10 = v8;
  if ( !v4 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v9, v3, 2 * v5);
  Src[0] = *((_BYTE *)this + 104);
  SpookyHash::Update((SpookyHash *)v9, Src, 1uLL);
  v6 = (char *)this + 144;
  if ( *((_QWORD *)this + 21) >= 8uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v9, v6, 2LL * *((_QWORD *)this + 20));
  LODWORD(v8) = *((_DWORD *)this + 44);
  SpookyHash::Update((SpookyHash *)v9, (char *)&v8, 4uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetProcessDumpActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v9);
}
