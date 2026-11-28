/*
 * XREFs of ?CacheHash@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18026F800
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180163A80 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::CacheHash(
        Microsoft::Diagnostics::SnapFileBackedTraceActionDef *this,
        unsigned __int64 *a2)
{
  char v3[16]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 Src; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v5[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v6; // [rsp+100h] [rbp+0h]
  __int64 v7; // [rsp+108h] [rbp+8h]
  __int64 v8; // [rsp+160h] [rbp+60h]
  char v9; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x18026F954LL);
  }
  *(_QWORD *)&Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, (unsigned __int64 *)&Src);
  v6 = Src;
  *(_QWORD *)&Src = *((_QWORD *)this + 13);
  v8 = 0LL;
  v9 = 0;
  v7 = 0LL;
  SpookyHash::Update((SpookyHash *)v5, (char *)&Src, 8uLL);
  Src = *((_OWORD *)this + 8);
  SpookyHash::Update((SpookyHash *)v5, (char *)&Src, 0x10uLL);
  v3[0] = *((_BYTE *)this + 112);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  v3[0] = *((_BYTE *)this + 113);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  v3[0] = *((_BYTE *)this + 114);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  v3[0] = *((_BYTE *)this + 115);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  *(_QWORD *)&Src = *((_QWORD *)this + 15);
  SpookyHash::Update((SpookyHash *)v5, (char *)&Src, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::SnapFileBackedTraceActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v5);
}
