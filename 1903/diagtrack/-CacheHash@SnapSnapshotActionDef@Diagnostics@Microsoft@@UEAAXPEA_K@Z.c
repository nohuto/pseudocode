/*
 * XREFs of ?CacheHash@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180258740
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180163A80 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SnapSnapshotActionDef::CacheHash(
        Microsoft::Diagnostics::SnapSnapshotActionDef *this,
        unsigned __int64 *a2)
{
  bool v3; // zf
  char *v4; // rdx
  unsigned __int64 Src[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v6[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v7; // [rsp+F0h] [rbp-10h]
  __int64 v8; // [rsp+F8h] [rbp-8h]
  __int64 v9; // [rsp+150h] [rbp+50h]
  char v10; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x180258811LL);
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, Src);
  v9 = 0LL;
  v8 = 0LL;
  v3 = *((_BYTE *)this + 140) == 0;
  v7 = Src[0];
  v10 = 0;
  if ( !v3 )
  {
    LODWORD(Src[0]) = *((_DWORD *)this + 34);
    SpookyHash::Update((SpookyHash *)v6, (char *)Src, 4uLL);
  }
  v4 = (char *)this + 104;
  if ( *((_QWORD *)this + 16) >= 8uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v6, v4, 2LL * *((_QWORD *)this + 15));
  (*(void (__fastcall **)(Microsoft::Diagnostics::SnapSnapshotActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v6);
}
