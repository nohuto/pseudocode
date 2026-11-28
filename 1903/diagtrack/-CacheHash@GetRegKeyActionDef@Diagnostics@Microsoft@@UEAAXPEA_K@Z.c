/*
 * XREFs of ?CacheHash@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180275FB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180163A80 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::CacheHash(
        Microsoft::Diagnostics::GetRegKeyActionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  bool v4; // cf
  __int64 v5; // r8
  char *v6; // rdx
  char v7[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v9[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v10; // [rsp+F0h] [rbp-10h]
  __int64 v11; // [rsp+F8h] [rbp-8h]
  __int64 v12; // [rsp+150h] [rbp+50h]
  char v13; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x1802760BBLL);
  }
  Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &Src);
  v12 = 0LL;
  v3 = (char *)this + 104;
  v11 = 0LL;
  v4 = *((_QWORD *)this + 16) < 8uLL;
  v5 = *((_QWORD *)this + 15);
  v13 = 0;
  v10 = Src;
  if ( !v4 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v9, v3, 2 * v5);
  v6 = (char *)this + 136;
  if ( *((_QWORD *)this + 20) >= 8uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v9, v6, 2LL * *((_QWORD *)this + 19));
  Src = *((_QWORD *)this + 21);
  SpookyHash::Update((SpookyHash *)v9, (char *)&Src, 8uLL);
  v7[0] = *((_BYTE *)this + 176);
  SpookyHash::Update((SpookyHash *)v9, v7, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetRegKeyActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v9);
}
