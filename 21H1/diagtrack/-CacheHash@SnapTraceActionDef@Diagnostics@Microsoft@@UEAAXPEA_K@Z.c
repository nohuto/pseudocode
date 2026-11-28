/*
 * XREFs of ?CacheHash@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18028A5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18003B0F0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180202C00 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::SnapTraceActionDef::CacheHash(
        Microsoft::Diagnostics::SnapTraceActionDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char v4[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v5; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v6[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v7; // [rsp+F0h] [rbp-10h]
  __int64 v8; // [rsp+F8h] [rbp-8h]
  __int64 v9; // [rsp+150h] [rbp+50h]
  char v10; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x18028A70CLL);
  }
  v5 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v5, a3);
  v9 = 0LL;
  v10 = 0;
  v8 = 0LL;
  v7 = v5;
  v4[0] = *((_BYTE *)this + 104);
  SpookyHash::Update((SpookyHash *)v6, v4, 1uLL);
  v4[0] = *((_BYTE *)this + 105);
  SpookyHash::Update((SpookyHash *)v6, v4, 1uLL);
  v4[0] = *((_BYTE *)this + 106);
  SpookyHash::Update((SpookyHash *)v6, v4, 1uLL);
  v4[0] = *((_BYTE *)this + 107);
  SpookyHash::Update((SpookyHash *)v6, v4, 1uLL);
  v5 = *((_QWORD *)this + 14);
  SpookyHash::Update((SpookyHash *)v6, (char *)&v5, 8uLL);
  v5 = *((_QWORD *)this + 15);
  SpookyHash::Update((SpookyHash *)v6, (char *)&v5, 8uLL);
  LODWORD(v5) = *((_DWORD *)this + 32);
  SpookyHash::Update((SpookyHash *)v6, (char *)&v5, 4uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::SnapTraceActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v6);
}
