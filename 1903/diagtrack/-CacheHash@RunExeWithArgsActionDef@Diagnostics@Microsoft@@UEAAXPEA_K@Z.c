/*
 * XREFs of ?CacheHash@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180248990
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180163A80 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::CacheHash(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  bool v4; // cf
  __int64 v5; // r8
  char *v6; // rdx
  unsigned __int64 Src[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v8[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v9; // [rsp+F0h] [rbp-10h]
  __int64 v10; // [rsp+F8h] [rbp-8h]
  __int64 v11; // [rsp+150h] [rbp+50h]
  char v12; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x180248A7CLL);
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, Src);
  v11 = 0LL;
  v3 = (char *)this + 104;
  v10 = 0LL;
  v4 = *((_QWORD *)this + 16) < 8uLL;
  v5 = *((_QWORD *)this + 15);
  v12 = 0;
  v9 = Src[0];
  if ( !v4 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v8, v3, 2 * v5);
  v6 = (char *)this + 144;
  if ( *((_QWORD *)this + 21) >= 8uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v8, v6, 2LL * *((_QWORD *)this + 20));
  Src[0] = *((_QWORD *)this + 17);
  SpookyHash::Update((SpookyHash *)v8, (char *)Src, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::RunExeWithArgsActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v8);
}
