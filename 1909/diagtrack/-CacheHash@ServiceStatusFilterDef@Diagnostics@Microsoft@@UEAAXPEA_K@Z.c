/*
 * XREFs of ?CacheHash@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801715E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18007818C (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801659D0 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::CacheHash(
        Microsoft::Diagnostics::ServiceStatusFilterDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  bool v4; // cf
  __int64 v5; // r8
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v8[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v9; // [rsp+F0h] [rbp-10h]
  __int64 v10; // [rsp+F8h] [rbp-8h]
  __int64 v11; // [rsp+150h] [rbp+50h]
  char v12; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x1801716C1LL);
  }
  v7 = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, &v7);
  v11 = 0LL;
  v3 = (char *)this + 56;
  v10 = 0LL;
  v4 = *((_QWORD *)this + 10) < 8uLL;
  v5 = *((_QWORD *)this + 9);
  v12 = 0;
  v9 = v7;
  if ( !v4 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v8, v3, 2 * v5);
  Src[0] = *((_BYTE *)this + 88);
  SpookyHash::Update((SpookyHash *)v8, Src, 1uLL);
  Src[0] = *((_BYTE *)this + 89);
  SpookyHash::Update((SpookyHash *)v8, Src, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::ServiceStatusFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v8);
}
