/*
 * XREFs of ?CacheHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801CEC90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801AF4E0 (-CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::CacheHash(
        Microsoft::Diagnostics::SyntheticTriggerDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  bool v4; // cf
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v7[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v8; // [rsp+F0h] [rbp-10h]
  __int64 v9; // [rsp+F8h] [rbp-8h]
  __int64 v10; // [rsp+150h] [rbp+50h]
  char v11; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x1801CED5CLL);
  }
  v6 = 0LL;
  Microsoft::Diagnostics::ITriggerDef::CacheHash(this, &v6);
  v10 = 0LL;
  v3 = (char *)this + 16;
  v9 = 0LL;
  v4 = *((_QWORD *)this + 5) < 8uLL;
  v8 = v6;
  v11 = 0;
  if ( !v4 )
    v3 = (char *)*((_QWORD *)this + 2);
  SpookyHash::Update((SpookyHash *)v7, v3, 2LL * *((_QWORD *)this + 4));
  if ( *((_BYTE *)this + 56) )
  {
    Src[0] = *((_BYTE *)this + 57);
    SpookyHash::Update((SpookyHash *)v7, Src, 1uLL);
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::SyntheticTriggerDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v7);
}
