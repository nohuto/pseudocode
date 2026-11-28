/*
 * XREFs of ?CacheHash@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180257C90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18007818C (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180163680 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::CacheHash(
        size_t *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  bool v4; // cf
  size_t v5; // r8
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
    JUMPOUT(0x180257D77LL);
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash((Microsoft::Diagnostics::IActionDef *)this, Src);
  v11 = 0LL;
  v3 = (char *)(this + 13);
  v10 = 0LL;
  v4 = this[16] < 8;
  v5 = this[15];
  v12 = 0;
  v9 = Src[0];
  if ( !v4 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v8, v3, 2 * v5);
  LODWORD(Src[0]) = *((_DWORD *)this + 34);
  SpookyHash::Update((SpookyHash *)v8, (char *)Src, 4uLL);
  v6 = (char *)(this + 18);
  if ( this[21] >= 0x10 )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v8, v6, this[20]);
  (*(void (__fastcall **)(size_t *, _BYTE *))(*this + 24))(this, v8);
}
