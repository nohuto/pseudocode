/*
 * XREFs of ?CacheHash@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18027D320
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18007818C (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180163680 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::CacheHash(
        Microsoft::Diagnostics::GetShutdownTraceActionDef *this,
        unsigned __int64 *a2)
{
  unsigned __int64 Src[2]; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v4[192]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int64 v5; // [rsp+F0h] [rbp-88h]
  __int64 v6; // [rsp+F8h] [rbp-80h]
  __int64 v7; // [rsp+150h] [rbp-28h]
  char v8; // [rsp+158h] [rbp-20h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x18027D3CFLL);
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, Src);
  v7 = 0LL;
  v6 = 0LL;
  v5 = Src[0];
  Src[0] = *((_QWORD *)this + 13);
  v8 = 0;
  SpookyHash::Update((SpookyHash *)v4, (char *)Src, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetShutdownTraceActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v4);
}
