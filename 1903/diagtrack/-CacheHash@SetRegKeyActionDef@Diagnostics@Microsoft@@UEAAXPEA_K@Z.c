/*
 * XREFs of ?CacheHash@SetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180264920
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180163A80 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SetRegKeyActionDef::CacheHash(
        Microsoft::Diagnostics::SetRegKeyActionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  bool v4; // cf
  __int64 v5; // r8
  char *v6; // rdx
  char *v7; // rdx
  char *v8; // rdx
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v11[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v12; // [rsp+F0h] [rbp-10h]
  __int64 v13; // [rsp+F8h] [rbp-8h]
  __int64 v14; // [rsp+150h] [rbp+50h]
  char v15; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x180264A4ELL);
  }
  v10 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v10);
  v14 = 0LL;
  v3 = (char *)this + 104;
  v13 = 0LL;
  v4 = *((_QWORD *)this + 16) < 8uLL;
  v5 = *((_QWORD *)this + 15);
  v15 = 0;
  v12 = v10;
  if ( !v4 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v11, v3, 2 * v5);
  v6 = (char *)this + 136;
  if ( *((_QWORD *)this + 20) >= 8uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v11, v6, 2LL * *((_QWORD *)this + 19));
  v7 = (char *)this + 168;
  if ( *((_QWORD *)this + 24) >= 8uLL )
    v7 = *(char **)v7;
  SpookyHash::Update((SpookyHash *)v11, v7, 2LL * *((_QWORD *)this + 23));
  v8 = (char *)this + 200;
  if ( *((_QWORD *)this + 28) >= 8uLL )
    v8 = *(char **)v8;
  SpookyHash::Update((SpookyHash *)v11, v8, 2LL * *((_QWORD *)this + 27));
  Src[0] = *((_BYTE *)this + 232);
  SpookyHash::Update((SpookyHash *)v11, Src, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::SetRegKeyActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v11);
}
