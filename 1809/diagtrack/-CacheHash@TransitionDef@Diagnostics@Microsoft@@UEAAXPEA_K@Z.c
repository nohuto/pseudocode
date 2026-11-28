/*
 * XREFs of ?CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18015A640
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18014CE84 (-Update@-$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@.c)
 */

void __fastcall Microsoft::Diagnostics::TransitionDef::CacheHash(
        Microsoft::Diagnostics::TransitionDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  char *v5; // rdx
  bool v6; // cf
  __int64 v7; // r8
  char *v8; // rsi
  char *i; // rbx
  __int64 *v10; // r15
  __int64 *j; // rsi
  __int64 v12; // r14
  __int64 k; // rbx
  char *v14; // rdx
  char v15[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v17[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+F0h] [rbp-10h]
  __int64 v19; // [rsp+F8h] [rbp-8h]
  __int64 v20; // [rsp+150h] [rbp+50h]
  char v21; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      253LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\transition.cpp",
      a4);
    __debugbreak();
  }
  v5 = (char *)this + 16;
  v20 = 0LL;
  v6 = *((_QWORD *)this + 5) < 8uLL;
  v7 = *((_QWORD *)this + 4);
  v21 = 0;
  v18 = 0LL;
  v19 = 0LL;
  if ( !v6 )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v17, v5, 2 * v7);
  Src = *((_QWORD *)this + 6);
  SpookyHash::Update((SpookyHash *)v17, (char *)&Src, 8uLL);
  SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v17, (__int64)this + 56);
  v8 = (char *)*((_QWORD *)this + 10);
  for ( i = (char *)*((_QWORD *)this + 9); i != v8; i += 24 )
  {
    v15[0] = *i;
    SpookyHash::Update((SpookyHash *)v17, v15, 1uLL);
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v17, (__int64)(i + 8));
  }
  v15[0] = *((_BYTE *)this + 96);
  SpookyHash::Update((SpookyHash *)v17, v15, 1uLL);
  v10 = (__int64 *)*((_QWORD *)this + 14);
  for ( j = (__int64 *)*((_QWORD *)this + 13); j != v10; j += 4 )
  {
    v12 = j[1];
    for ( k = *j; k != v12; k += 40LL )
    {
      v14 = (char *)k;
      if ( *(_QWORD *)(k + 24) >= 8uLL )
        v14 = *(char **)k;
      SpookyHash::Update((SpookyHash *)v17, v14, 2LL * *(_QWORD *)(k + 16));
      Src = *(_QWORD *)(k + 32);
      SpookyHash::Update((SpookyHash *)v17, (char *)&Src, 8uLL);
    }
    v15[0] = *((_BYTE *)j + 24);
    SpookyHash::Update((SpookyHash *)v17, v15, 1uLL);
    v15[0] = *((_BYTE *)j + 25);
    SpookyHash::Update((SpookyHash *)v17, v15, 1uLL);
  }
  v15[0] = *((_BYTE *)this + 128);
  SpookyHash::Update((SpookyHash *)v17, v15, 1uLL);
  v15[0] = *((_BYTE *)this + 129);
  SpookyHash::Update((SpookyHash *)v17, v15, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::TransitionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v17);
}
