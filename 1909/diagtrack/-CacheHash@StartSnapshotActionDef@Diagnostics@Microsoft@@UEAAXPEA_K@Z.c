/*
 * XREFs of ?CacheHash@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18025B2D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18007818C (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180163680 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::CacheHash(
        Microsoft::Diagnostics::StartSnapshotActionDef *this,
        unsigned __int64 *a2)
{
  bool v3; // zf
  char *v4; // rdx
  char *v5; // rdx
  char v6[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v8[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v9; // [rsp+F0h] [rbp-10h]
  __int64 v10; // [rsp+F8h] [rbp-8h]
  __int64 v11; // [rsp+150h] [rbp+50h]
  char v12; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x18025B41CLL);
  }
  Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &Src);
  v11 = 0LL;
  v10 = 0LL;
  v3 = *((_BYTE *)this + 108) == 0;
  v9 = Src;
  v12 = 0;
  if ( !v3 )
  {
    LODWORD(Src) = *((_DWORD *)this + 26);
    SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 4uLL);
  }
  v4 = (char *)this + 112;
  if ( *((_QWORD *)this + 17) >= 8uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v8, v4, 2LL * *((_QWORD *)this + 16));
  v5 = (char *)this + 144;
  if ( *((_QWORD *)this + 21) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v8, v5, 2LL * *((_QWORD *)this + 20));
  Src = *((_QWORD *)this + 22);
  SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 8uLL);
  v6[0] = *((_BYTE *)this + 184);
  SpookyHash::Update((SpookyHash *)v8, v6, 1uLL);
  v6[0] = *((_BYTE *)this + 185);
  SpookyHash::Update((SpookyHash *)v8, v6, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::StartSnapshotActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v8);
}
