/*
 * XREFs of ?CacheHash@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801F3670
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006E000 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801E58A0 (-CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::MiniTraceProfileDef::CacheHash(
        Microsoft::Diagnostics::MiniTraceProfileDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char v4[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v5; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v6[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v7; // [rsp+F0h] [rbp-10h]
  __int64 v8; // [rsp+F8h] [rbp-8h]
  __int64 v9; // [rsp+150h] [rbp+50h]
  char v10; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x1801F373ALL);
  }
  v5 = 0LL;
  Microsoft::Diagnostics::ITraceProfileDef::CacheHash(this, &v5, a3);
  v9 = 0LL;
  v8 = 0LL;
  v7 = v5;
  v4[0] = *((_BYTE *)this + 64);
  v10 = 0;
  SpookyHash::Update((SpookyHash *)v6, v4, 1uLL);
  v4[0] = *((_BYTE *)this + 65);
  SpookyHash::Update((SpookyHash *)v6, v4, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::MiniTraceProfileDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v6);
}
