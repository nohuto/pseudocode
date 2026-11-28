/*
 * XREFs of ?CacheHash@StopTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18028DD60
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18002BA30 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180201780 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::StopTraceActionDef::CacheHash(
        Microsoft::Diagnostics::StopTraceActionDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  unsigned __int64 v4; // rax
  __int128 v5; // xmm0
  unsigned __int64 v6[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v7[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v8; // [rsp+F0h] [rbp-10h]
  __int64 v9; // [rsp+F8h] [rbp-8h]
  __int64 v10; // [rsp+150h] [rbp+50h]
  char v11; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x18028DE2FLL);
  }
  v6[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, v6, a3);
  v4 = v6[0];
  v5 = *(_OWORD *)((char *)this + 104);
  v10 = 0LL;
  v9 = 0LL;
  *(_OWORD *)v6 = v5;
  v11 = 0;
  v8 = v4;
  SpookyHash::Update((SpookyHash *)v7, (char *)v6, 0x10uLL);
  v6[0] = *((_QWORD *)this + 15);
  SpookyHash::Update((SpookyHash *)v7, (char *)v6, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::StopTraceActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v7);
}
