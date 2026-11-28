/*
 * XREFs of ?CacheHash@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801C9E90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801AF4E0 (-CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::CacheHash(
        Microsoft::Diagnostics::ETWTriggerDef *this,
        unsigned __int64 *a2)
{
  __int64 v3; // rax
  __int128 v4; // xmm0
  char v5; // al
  char *p_Src; // rdx
  size_t v7; // r8
  char v8[16]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 Src; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v10[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+100h] [rbp+0h]
  __int64 v12; // [rsp+108h] [rbp+8h]
  __int64 v13; // [rsp+160h] [rbp+60h]
  char v14; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x1801C9FCELL);
  }
  *(_QWORD *)&Src = 0LL;
  Microsoft::Diagnostics::ITriggerDef::CacheHash(this, (unsigned __int64 *)&Src);
  v3 = Src;
  v4 = *(_OWORD *)((char *)this + 56);
  v13 = 0LL;
  v12 = 0LL;
  Src = v4;
  v14 = 0;
  v11 = v3;
  SpookyHash::Update((SpookyHash *)v10, (char *)&Src, 0x10uLL);
  v5 = *((_BYTE *)this + 89);
  if ( !v5 )
  {
    LODWORD(Src) = *((_DWORD *)this + 18);
    SpookyHash::Update((SpookyHash *)v10, (char *)&Src, 4uLL);
    p_Src = (char *)&Src;
    LODWORD(Src) = *((_DWORD *)this + 19);
    v7 = 4LL;
LABEL_8:
    SpookyHash::Update((SpookyHash *)v10, p_Src, v7);
    goto LABEL_9;
  }
  if ( v5 == 1 )
  {
    p_Src = (char *)this + 16;
    if ( *((_QWORD *)this + 5) >= 8uLL )
      p_Src = (char *)*((_QWORD *)this + 2);
    v7 = 2LL * *((_QWORD *)this + 4);
    goto LABEL_8;
  }
LABEL_9:
  *(_QWORD *)&Src = *((_QWORD *)this + 10);
  SpookyHash::Update((SpookyHash *)v10, (char *)&Src, 8uLL);
  v8[0] = *((_BYTE *)this + 88);
  SpookyHash::Update((SpookyHash *)v10, v8, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::ETWTriggerDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v10);
}
