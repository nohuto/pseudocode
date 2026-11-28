/*
 * XREFs of ?CacheHash@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18010D2E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18010D200 (-CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SelfDiagProfileDef::CacheHash(__int64 ***this, unsigned __int64 *a2)
{
  __int64 **v3; // rsi
  __int64 *i; // rbx
  char v5[16]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 Src; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v7[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+100h] [rbp+0h]
  __int64 v9; // [rsp+108h] [rbp+8h]
  __int64 v10; // [rsp+160h] [rbp+60h]
  char v11; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x18010D438LL);
  }
  *(_QWORD *)&Src = 0LL;
  Microsoft::Diagnostics::ITraceProfileDef::CacheHash(
    (Microsoft::Diagnostics::ITraceProfileDef *)this,
    (unsigned __int64 *)&Src);
  v8 = Src;
  LODWORD(Src) = *((_DWORD *)this + 16);
  v10 = 0LL;
  v11 = 0;
  v9 = 0LL;
  SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 4uLL);
  v3 = this[10];
  for ( i = *v3; i != (__int64 *)v3; i = (__int64 *)*i )
  {
    Src = *((_OWORD *)i + 1);
    SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 0x10uLL);
    *(_QWORD *)&Src = i[5];
    SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 8uLL);
    v5[0] = *((_BYTE *)i + 34);
    SpookyHash::Update((SpookyHash *)v7, v5, 1uLL);
    v5[0] = *((_BYTE *)i + 33);
    SpookyHash::Update((SpookyHash *)v7, v5, 1uLL);
    v5[0] = *((_BYTE *)i + 32);
    SpookyHash::Update((SpookyHash *)v7, v5, 1uLL);
  }
  ((void (__fastcall *)(__int64 ***, _BYTE *))(*this)[3])(this, v7);
}
