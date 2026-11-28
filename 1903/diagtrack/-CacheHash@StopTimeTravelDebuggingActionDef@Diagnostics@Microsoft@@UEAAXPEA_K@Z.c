/*
 * XREFs of ?CacheHash@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180255A80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180163A80 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::CacheHash(
        Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  bool v4; // cf
  __int64 v5; // r8
  __int128 Src; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v7[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+F0h] [rbp-10h]
  __int64 v9; // [rsp+F8h] [rbp-8h]
  __int64 v10; // [rsp+150h] [rbp+50h]
  char v11; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x180255B4BLL);
  }
  *(_QWORD *)&Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, (unsigned __int64 *)&Src);
  v10 = 0LL;
  v3 = (char *)this + 104;
  v9 = 0LL;
  v4 = *((_QWORD *)this + 16) < 8uLL;
  v5 = *((_QWORD *)this + 15);
  v11 = 0;
  v8 = Src;
  if ( !v4 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v7, v3, 2 * v5);
  Src = *(_OWORD *)((char *)this + 136);
  SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 0x10uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v7);
}
