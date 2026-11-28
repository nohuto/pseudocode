/*
 * XREFs of ?CacheHash@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18025FDE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18007818C (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180163680 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::CacheHash(
        Microsoft::Diagnostics::GetMemoryInfoActionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  bool v4; // cf
  __int64 v5; // r8
  char *v6; // rdx
  unsigned __int64 v7; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v8[192]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int64 v9; // [rsp+F0h] [rbp-88h]
  __int64 v10; // [rsp+F8h] [rbp-80h]
  __int64 v11; // [rsp+150h] [rbp-28h]
  char v12; // [rsp+158h] [rbp-20h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x18025FEB2LL);
  }
  v7 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v7);
  v11 = 0LL;
  v3 = (char *)this + 104;
  v10 = 0LL;
  v4 = *((_QWORD *)this + 16) < 8uLL;
  v5 = *((_QWORD *)this + 15);
  v12 = 0;
  v9 = v7;
  if ( !v4 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v8, v3, 2 * v5);
  v6 = (char *)this + 136;
  if ( *((_QWORD *)this + 20) >= 8uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v8, v6, 2LL * *((_QWORD *)this + 19));
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetMemoryInfoActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v8);
}
