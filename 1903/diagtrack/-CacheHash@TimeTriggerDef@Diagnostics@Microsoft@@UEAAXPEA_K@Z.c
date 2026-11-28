/*
 * XREFs of ?CacheHash@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801CDEF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801AF4E0 (-CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerDef::CacheHash(
        Microsoft::Diagnostics::TimeTriggerDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  bool v4; // cf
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
    JUMPOUT(0x1801CE02DLL);
  }
  *(_QWORD *)&Src = 0LL;
  Microsoft::Diagnostics::ITriggerDef::CacheHash(this, (unsigned __int64 *)&Src);
  v10 = 0LL;
  v3 = (char *)this + 16;
  v9 = 0LL;
  v4 = *((_QWORD *)this + 5) < 8uLL;
  v8 = Src;
  v11 = 0;
  if ( !v4 )
    v3 = (char *)*((_QWORD *)this + 2);
  SpookyHash::Update((SpookyHash *)v7, v3, 2LL * *((_QWORD *)this + 4));
  *(_QWORD *)&Src = *((_QWORD *)this + 9);
  SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 8uLL);
  v5[0] = *((_BYTE *)this + 56);
  SpookyHash::Update((SpookyHash *)v7, v5, 1uLL);
  Src = *((_OWORD *)this + 5);
  SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 0x10uLL);
  v5[0] = *((_BYTE *)this + 57);
  SpookyHash::Update((SpookyHash *)v7, v5, 1uLL);
  *(_QWORD *)&Src = *((_QWORD *)this + 8);
  SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::TimeTriggerDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v7);
}
