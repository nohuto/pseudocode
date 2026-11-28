/*
 * XREFs of ?CacheHash@FilterVar@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180177790
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180171480 (-CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::FilterVar::CacheHash(
        Microsoft::Diagnostics::FilterVar *this,
        unsigned __int64 *a2)
{
  int v4; // eax
  char *v5; // rdx
  unsigned __int64 Src[2]; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v7[192]; // [rsp+30h] [rbp-148h] BYREF
  __int128 v8; // [rsp+F0h] [rbp-88h]
  __int64 v9; // [rsp+150h] [rbp-28h]
  char v10; // [rsp+158h] [rbp-20h]

  Src[0] = 0LL;
  Microsoft::Diagnostics::IFilterNode::CacheHash(this, Src);
  v4 = *((_DWORD *)this + 10);
  v9 = 0LL;
  v10 = 0;
  v8 = 0LL;
  LODWORD(Src[0]) = v4;
  SpookyHash::Update((SpookyHash *)v7, (char *)Src, 4uLL);
  v5 = (char *)this + 48;
  if ( *((_QWORD *)this + 9) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v7, v5, 2LL * *((_QWORD *)this + 8));
  (*(void (__fastcall **)(Microsoft::Diagnostics::FilterVar *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v7);
  if ( a2 )
    *a2 = (**(__int64 (__fastcall ***)(Microsoft::Diagnostics::FilterVar *))this)(this);
}
