/*
 * XREFs of ?CacheHash@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180268820
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180163A80 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SnapTraceActionDef::CacheHash(
        Microsoft::Diagnostics::SnapTraceActionDef *this,
        unsigned __int64 *a2)
{
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v4; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v5[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v6; // [rsp+F0h] [rbp-10h]
  __int64 v7; // [rsp+F8h] [rbp-8h]
  __int64 v8; // [rsp+150h] [rbp+50h]
  char v9; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x180268957LL);
  }
  v4 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v4);
  v8 = 0LL;
  v9 = 0;
  v7 = 0LL;
  v6 = v4;
  Src[0] = *((_BYTE *)this + 104);
  SpookyHash::Update((SpookyHash *)v5, Src, 1uLL);
  Src[0] = *((_BYTE *)this + 105);
  SpookyHash::Update((SpookyHash *)v5, Src, 1uLL);
  Src[0] = *((_BYTE *)this + 106);
  SpookyHash::Update((SpookyHash *)v5, Src, 1uLL);
  Src[0] = *((_BYTE *)this + 107);
  SpookyHash::Update((SpookyHash *)v5, Src, 1uLL);
  v4 = *((_QWORD *)this + 14);
  SpookyHash::Update((SpookyHash *)v5, (char *)&v4, 8uLL);
  v4 = *((_QWORD *)this + 15);
  SpookyHash::Update((SpookyHash *)v5, (char *)&v4, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::SnapTraceActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v5);
}
