/*
 * XREFs of ?CacheHash@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18028FDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006E000 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802015F0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::CacheHash(
        Microsoft::Diagnostics::ToggleTraceActionDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char v4[16]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v5[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v6[192]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp+0h]
  __int64 v8; // [rsp+108h] [rbp+8h]
  __int64 v9; // [rsp+160h] [rbp+60h]
  char v10; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x18028FF8BLL);
  }
  v5[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, v5, a3);
  v7 = v5[0];
  v5[0] = *((_QWORD *)this + 13);
  v9 = 0LL;
  v10 = 0;
  v8 = 0LL;
  SpookyHash::Update((SpookyHash *)v6, (char *)v5, 8uLL);
  *(_OWORD *)v5 = *((_OWORD *)this + 7);
  SpookyHash::Update((SpookyHash *)v6, (char *)v5, 0x10uLL);
  v5[0] = *((_QWORD *)this + 16);
  SpookyHash::Update((SpookyHash *)v6, (char *)v5, 8uLL);
  v4[0] = *((_BYTE *)this + 136);
  SpookyHash::Update((SpookyHash *)v6, v4, 1uLL);
  v4[0] = *((_BYTE *)this + 137);
  SpookyHash::Update((SpookyHash *)v6, v4, 1uLL);
  v4[0] = *((_BYTE *)this + 138);
  SpookyHash::Update((SpookyHash *)v6, v4, 1uLL);
  v4[0] = *((_BYTE *)this + 139);
  SpookyHash::Update((SpookyHash *)v6, v4, 1uLL);
  v5[0] = *((_QWORD *)this + 18);
  SpookyHash::Update((SpookyHash *)v6, (char *)v5, 8uLL);
  LODWORD(v5[0]) = *((_DWORD *)this + 38);
  SpookyHash::Update((SpookyHash *)v6, (char *)v5, 4uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::ToggleTraceActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v6);
}
