/*
 * XREFs of ?CacheHash@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801619A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801604A0 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::CacheHash(
        Microsoft::Diagnostics::DualPropertyFilterDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  char *v5; // rdx
  char *v6; // rdx
  char *v7; // rdx
  __int64 v8; // rsi
  __int64 i; // rdi
  char *v10; // rdx
  char *v11; // rdx
  char *v12; // rdx
  char *v13; // rdx
  __int64 v14; // rsi
  __int64 j; // rdi
  char *v16; // rdx
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v18; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v19[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v20; // [rsp+F0h] [rbp-10h]
  __int64 v21; // [rsp+F8h] [rbp-8h]
  __int64 v22; // [rsp+150h] [rbp+50h]
  char v23; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      391LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      a4);
    __debugbreak();
  }
  v18 = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, &v18, a3, a4);
  v22 = 0LL;
  v21 = 0LL;
  v20 = v18;
  Src[0] = *((_BYTE *)this + 57);
  v23 = 0;
  SpookyHash::Update((SpookyHash *)v19, Src, 1uLL);
  if ( *((_BYTE *)this + 60) )
  {
    LODWORD(v18) = *((_DWORD *)this + 16);
    SpookyHash::Update((SpookyHash *)v19, (char *)&v18, 4uLL);
  }
  v5 = (char *)this + 72;
  if ( *((_QWORD *)this + 12) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v19, v5, 2LL * *((_QWORD *)this + 11));
  v6 = (char *)this + 104;
  if ( *((_QWORD *)this + 16) >= 8uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v19, v6, 2LL * *((_QWORD *)this + 15));
  v7 = (char *)this + 136;
  if ( *((_QWORD *)this + 20) >= 8uLL )
    v7 = *(char **)v7;
  SpookyHash::Update((SpookyHash *)v19, v7, 2LL * *((_QWORD *)this + 19));
  v8 = *((_QWORD *)this + 22);
  for ( i = *((_QWORD *)this + 21); i != v8; i += 40LL )
  {
    v10 = (char *)i;
    if ( *(_QWORD *)(i + 24) >= 8uLL )
      v10 = *(char **)i;
    SpookyHash::Update((SpookyHash *)v19, v10, 2LL * *(_QWORD *)(i + 16));
    v18 = *(_QWORD *)(i + 32);
    SpookyHash::Update((SpookyHash *)v19, (char *)&v18, 8uLL);
  }
  if ( *((_BYTE *)this + 192) )
  {
    LODWORD(v18) = *((_DWORD *)this + 49);
    SpookyHash::Update((SpookyHash *)v19, (char *)&v18, 4uLL);
  }
  Src[0] = *((_BYTE *)this + 201);
  SpookyHash::Update((SpookyHash *)v19, Src, 1uLL);
  if ( *((_BYTE *)this + 204) )
  {
    LODWORD(v18) = *((_DWORD *)this + 52);
    SpookyHash::Update((SpookyHash *)v19, (char *)&v18, 4uLL);
  }
  v11 = (char *)this + 216;
  if ( *((_QWORD *)this + 30) >= 8uLL )
    v11 = *(char **)v11;
  SpookyHash::Update((SpookyHash *)v19, v11, 2LL * *((_QWORD *)this + 29));
  v12 = (char *)this + 248;
  if ( *((_QWORD *)this + 34) >= 8uLL )
    v12 = *(char **)v12;
  SpookyHash::Update((SpookyHash *)v19, v12, 2LL * *((_QWORD *)this + 33));
  v13 = (char *)this + 280;
  if ( *((_QWORD *)this + 38) >= 8uLL )
    v13 = *(char **)v13;
  SpookyHash::Update((SpookyHash *)v19, v13, 2LL * *((_QWORD *)this + 37));
  v14 = *((_QWORD *)this + 40);
  for ( j = *((_QWORD *)this + 39); j != v14; j += 40LL )
  {
    v16 = (char *)j;
    if ( *(_QWORD *)(j + 24) >= 8uLL )
      v16 = *(char **)j;
    SpookyHash::Update((SpookyHash *)v19, v16, 2LL * *(_QWORD *)(j + 16));
    v18 = *(_QWORD *)(j + 32);
    SpookyHash::Update((SpookyHash *)v19, (char *)&v18, 8uLL);
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::DualPropertyFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v19);
}
