/*
 * XREFs of ?CacheHash@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180271740
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006E000 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802015F0 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::CacheHash(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char *v4; // rdx
  __int64 v5; // r8
  size_t v6; // r8
  bool v7; // cf
  char *v8; // rdx
  unsigned __int64 v9[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v10[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v11; // [rsp+F0h] [rbp-10h]
  __int64 v12; // [rsp+F8h] [rbp-8h]
  __int64 v13; // [rsp+150h] [rbp+50h]
  char v14; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x180271834LL);
  }
  v9[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, v9, a3);
  v13 = 0LL;
  v4 = (char *)this + 104;
  v5 = *((_QWORD *)this + 15);
  v12 = 0LL;
  v6 = 2 * v5;
  v7 = *((_QWORD *)this + 16) < 8uLL;
  v14 = 0;
  v11 = v9[0];
  if ( !v7 )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v10, v4, v6);
  v8 = (char *)this + 144;
  if ( *((_QWORD *)this + 21) >= 8uLL )
    v8 = *(char **)v8;
  SpookyHash::Update((SpookyHash *)v10, v8, 2LL * *((_QWORD *)this + 20));
  v9[0] = *((_QWORD *)this + 17);
  SpookyHash::Update((SpookyHash *)v10, (char *)v9, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::RunExeWithArgsActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v10);
}
