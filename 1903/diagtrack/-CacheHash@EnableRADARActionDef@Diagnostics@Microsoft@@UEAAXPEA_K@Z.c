/*
 * XREFs of ?CacheHash@EnableRADARActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18025B210
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180163A80 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EnableRADARActionDef::CacheHash(
        Microsoft::Diagnostics::EnableRADARActionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  bool v4; // cf
  __int64 v5; // r8
  unsigned __int64 v6; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v7[192]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int64 v8; // [rsp+F0h] [rbp-88h]
  __int64 v9; // [rsp+F8h] [rbp-80h]
  __int64 v10; // [rsp+150h] [rbp-28h]
  char v11; // [rsp+158h] [rbp-20h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x18025B2C0LL);
  }
  v6 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v6);
  v10 = 0LL;
  v3 = (char *)this + 104;
  v9 = 0LL;
  v4 = *((_QWORD *)this + 16) < 8uLL;
  v5 = *((_QWORD *)this + 15);
  v11 = 0;
  v8 = v6;
  if ( !v4 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v7, v3, 2 * v5);
  (*(void (__fastcall **)(Microsoft::Diagnostics::EnableRADARActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v7);
}
