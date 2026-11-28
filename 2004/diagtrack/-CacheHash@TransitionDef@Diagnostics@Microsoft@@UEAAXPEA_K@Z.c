/*
 * XREFs of ?CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800E7C80
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18002BA30 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800E7FF8 (-Update@-$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::TransitionDef::CacheHash(
        Microsoft::Diagnostics::TransitionDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  char *v4; // rdx
  size_t v5; // r8
  bool v6; // cf
  char *v7; // rsi
  char *i; // rbx
  __int64 *v9; // r15
  __int64 *j; // rsi
  __int64 v11; // r14
  __int64 k; // rbx
  char *v13; // rdx
  char v14[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v16[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v17; // [rsp+F0h] [rbp-10h]
  __int64 v18; // [rsp+150h] [rbp+50h]
  char v19; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x1800E7E75LL);
  }
  v18 = 0LL;
  v19 = 0;
  v4 = (char *)this + 16;
  v5 = 2LL * *((_QWORD *)this + 4);
  v6 = *((_QWORD *)this + 5) < 8uLL;
  v17 = 0LL;
  if ( !v6 )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v16, v4, v5);
  v15 = *((_QWORD *)this + 6);
  SpookyHash::Update((SpookyHash *)v16, (char *)&v15, 8uLL);
  SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v16);
  v7 = (char *)*((_QWORD *)this + 10);
  for ( i = (char *)*((_QWORD *)this + 9); i != v7; i += 24 )
  {
    v14[0] = *i;
    SpookyHash::Update((SpookyHash *)v16, v14, 1uLL);
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v16);
  }
  v14[0] = *((_BYTE *)this + 96);
  SpookyHash::Update((SpookyHash *)v16, v14, 1uLL);
  v9 = (__int64 *)*((_QWORD *)this + 14);
  for ( j = (__int64 *)*((_QWORD *)this + 13); j != v9; j += 4 )
  {
    v11 = j[1];
    for ( k = *j; k != v11; k += 40LL )
    {
      v13 = (char *)k;
      if ( *(_QWORD *)(k + 24) >= 8uLL )
        v13 = *(char **)k;
      SpookyHash::Update((SpookyHash *)v16, v13, 2LL * *(_QWORD *)(k + 16));
      v15 = *(_QWORD *)(k + 32);
      SpookyHash::Update((SpookyHash *)v16, (char *)&v15, 8uLL);
    }
    v14[0] = *((_BYTE *)j + 24);
    SpookyHash::Update((SpookyHash *)v16, v14, 1uLL);
    v14[0] = *((_BYTE *)j + 25);
    SpookyHash::Update((SpookyHash *)v16, v14, 1uLL);
  }
  v14[0] = *((_BYTE *)this + 128);
  SpookyHash::Update((SpookyHash *)v16, v14, 1uLL);
  v14[0] = *((_BYTE *)this + 129);
  SpookyHash::Update((SpookyHash *)v16, v14, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::TransitionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v16);
}
