/*
 * XREFs of ?CacheHash@FilterFunction@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017D720
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18007818C (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180177750 (-CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::FilterFunction::CacheHash(
        Microsoft::Diagnostics::FilterFunction *this,
        unsigned __int64 *a2)
{
  int v4; // eax
  char *v5; // rdx
  char *v6; // rdx
  __int64 *v7; // rsi
  __int64 *i; // rdi
  __int64 v9; // rcx
  unsigned __int64 Src; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v12[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v13; // [rsp+F0h] [rbp-10h]
  __int64 v14; // [rsp+150h] [rbp+50h]
  char v15; // [rsp+158h] [rbp+58h]

  Src = 0LL;
  Microsoft::Diagnostics::IFilterNode::CacheHash(this, &Src);
  v4 = *((_DWORD *)this + 10);
  v14 = 0LL;
  v15 = 0;
  v13 = 0LL;
  LODWORD(Src) = v4;
  SpookyHash::Update((SpookyHash *)v12, (char *)&Src, 4uLL);
  LODWORD(Src) = *((_DWORD *)this + 70);
  SpookyHash::Update((SpookyHash *)v12, (char *)&Src, 4uLL);
  v5 = (char *)this + 216;
  if ( *((_QWORD *)this + 30) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v12, v5, 2LL * *((_QWORD *)this + 29));
  v6 = (char *)this + 248;
  if ( *((_QWORD *)this + 34) >= 8uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v12, v6, 2LL * *((_QWORD *)this + 33));
  v7 = (__int64 *)*((_QWORD *)this + 3);
  for ( i = (__int64 *)*((_QWORD *)this + 2); i != v7; i += 2 )
  {
    v9 = *i;
    Src = 0LL;
    (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v9 + 16LL))(v9, &Src);
    v11 = Src;
    SpookyHash::Update((SpookyHash *)v12, (char *)&v11, 8uLL);
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::FilterFunction *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v12);
  if ( a2 )
    *a2 = (**(__int64 (__fastcall ***)(Microsoft::Diagnostics::FilterFunction *))this)(this);
}
