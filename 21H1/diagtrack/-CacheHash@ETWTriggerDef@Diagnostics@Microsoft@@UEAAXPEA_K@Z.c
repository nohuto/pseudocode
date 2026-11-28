/*
 * XREFs of ?CacheHash@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18022FD30
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18003B0F0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802257F0 (-CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::CacheHash(
        Microsoft::Diagnostics::ETWTriggerDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  unsigned __int64 v4; // rax
  __int128 v5; // xmm0
  char v6; // al
  unsigned __int64 *v7; // rdx
  size_t v8; // r8
  char v9[16]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v10[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v11[192]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v12; // [rsp+100h] [rbp+0h]
  __int64 v13; // [rsp+108h] [rbp+8h]
  __int64 v14; // [rsp+160h] [rbp+60h]
  char v15; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x18022FE75LL);
  }
  v10[0] = 0LL;
  Microsoft::Diagnostics::ITriggerDef::CacheHash(this, v10, a3);
  v4 = v10[0];
  v5 = *(_OWORD *)((char *)this + 56);
  v14 = 0LL;
  v13 = 0LL;
  *(_OWORD *)v10 = v5;
  v15 = 0;
  v12 = v4;
  SpookyHash::Update((SpookyHash *)v11, (char *)v10, 0x10uLL);
  v6 = *((_BYTE *)this + 89);
  if ( !v6 )
  {
    LODWORD(v10[0]) = *((_DWORD *)this + 18);
    SpookyHash::Update((SpookyHash *)v11, (char *)v10, 4uLL);
    v7 = v10;
    LODWORD(v10[0]) = *((_DWORD *)this + 19);
    v8 = 4LL;
LABEL_8:
    SpookyHash::Update((SpookyHash *)v11, (char *)v7, v8);
    goto LABEL_9;
  }
  if ( v6 == 1 )
  {
    v7 = (unsigned __int64 *)((char *)this + 16);
    if ( *((_QWORD *)this + 5) >= 8uLL )
      v7 = (unsigned __int64 *)*v7;
    v8 = 2LL * *((_QWORD *)this + 4);
    goto LABEL_8;
  }
LABEL_9:
  v10[0] = *((_QWORD *)this + 10);
  SpookyHash::Update((SpookyHash *)v11, (char *)v10, 8uLL);
  v9[0] = *((_BYTE *)this + 88);
  SpookyHash::Update((SpookyHash *)v11, v9, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::ETWTriggerDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v11);
}
