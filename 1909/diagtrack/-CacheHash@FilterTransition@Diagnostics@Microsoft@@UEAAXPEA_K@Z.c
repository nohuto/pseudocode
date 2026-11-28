/*
 * XREFs of ?CacheHash@FilterTransition@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017D890
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18007818C (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180177750 (-CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::FilterTransition::CacheHash(
        Microsoft::Diagnostics::FilterTransition *this,
        unsigned __int64 *a2)
{
  int v4; // eax
  char *v5; // rdx
  __int64 *v6; // r14
  __int64 *i; // rdi
  __int64 v8; // rcx
  unsigned __int64 Src; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v11[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v12; // [rsp+F0h] [rbp-10h]
  __int64 v13; // [rsp+150h] [rbp+50h]
  char v14; // [rsp+158h] [rbp+58h]

  Src = 0LL;
  Microsoft::Diagnostics::IFilterNode::CacheHash(this, &Src);
  v4 = *((_DWORD *)this + 10);
  v13 = 0LL;
  v14 = 0;
  v12 = 0LL;
  LODWORD(Src) = v4;
  SpookyHash::Update((SpookyHash *)v11, (char *)&Src, 4uLL);
  LODWORD(Src) = *((_DWORD *)this + 20);
  SpookyHash::Update((SpookyHash *)v11, (char *)&Src, 4uLL);
  v5 = (char *)this + 48;
  if ( *((_QWORD *)this + 9) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v11, v5, 2LL * *((_QWORD *)this + 8));
  LOWORD(Src) = *((_WORD *)this + 42);
  SpookyHash::Update((SpookyHash *)v11, (char *)&Src, 2uLL);
  v6 = (__int64 *)*((_QWORD *)this + 3);
  for ( i = (__int64 *)*((_QWORD *)this + 2); i != v6; i += 2 )
  {
    v8 = *i;
    Src = 0LL;
    (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v8 + 16LL))(v8, &Src);
    v10 = Src;
    SpookyHash::Update((SpookyHash *)v11, (char *)&v10, 8uLL);
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::FilterTransition *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v11);
  if ( a2 )
    *a2 = (**(__int64 (__fastcall ***)(Microsoft::Diagnostics::FilterTransition *))this)(this);
}
