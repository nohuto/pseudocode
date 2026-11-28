/*
 * XREFs of ?CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18015BF00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18014D9B4 (-Update@-$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@.c)
 */

void __fastcall Microsoft::Diagnostics::TransitionDef::CacheHash(
        Microsoft::Diagnostics::TransitionDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  bool v4; // cf
  __int64 v5; // r8
  char *v6; // rsi
  char *i; // rbx
  __int64 *v8; // r15
  __int64 *j; // rsi
  __int64 v10; // r14
  __int64 k; // rbx
  char *v12; // rdx
  char v13[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v15[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+F0h] [rbp-10h]
  __int64 v17; // [rsp+F8h] [rbp-8h]
  __int64 v18; // [rsp+150h] [rbp+50h]
  char v19; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x18015C0F4LL);
  }
  v3 = (char *)this + 16;
  v18 = 0LL;
  v4 = *((_QWORD *)this + 5) < 8uLL;
  v5 = *((_QWORD *)this + 4);
  v19 = 0;
  v16 = 0LL;
  v17 = 0LL;
  if ( !v4 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v15, v3, 2 * v5);
  Src = *((_QWORD *)this + 6);
  SpookyHash::Update((SpookyHash *)v15, (char *)&Src, 8uLL);
  SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v15, (__int64)this + 56);
  v6 = (char *)*((_QWORD *)this + 10);
  for ( i = (char *)*((_QWORD *)this + 9); i != v6; i += 24 )
  {
    v13[0] = *i;
    SpookyHash::Update((SpookyHash *)v15, v13, 1uLL);
    SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update((SpookyHash *)v15, (__int64)(i + 8));
  }
  v13[0] = *((_BYTE *)this + 96);
  SpookyHash::Update((SpookyHash *)v15, v13, 1uLL);
  v8 = (__int64 *)*((_QWORD *)this + 14);
  for ( j = (__int64 *)*((_QWORD *)this + 13); j != v8; j += 4 )
  {
    v10 = j[1];
    for ( k = *j; k != v10; k += 40LL )
    {
      v12 = (char *)k;
      if ( *(_QWORD *)(k + 24) >= 8uLL )
        v12 = *(char **)k;
      SpookyHash::Update((SpookyHash *)v15, v12, 2LL * *(_QWORD *)(k + 16));
      Src = *(_QWORD *)(k + 32);
      SpookyHash::Update((SpookyHash *)v15, (char *)&Src, 8uLL);
    }
    v13[0] = *((_BYTE *)j + 24);
    SpookyHash::Update((SpookyHash *)v15, v13, 1uLL);
    v13[0] = *((_BYTE *)j + 25);
    SpookyHash::Update((SpookyHash *)v15, v13, 1uLL);
  }
  v13[0] = *((_BYTE *)this + 128);
  SpookyHash::Update((SpookyHash *)v15, v13, 1uLL);
  v13[0] = *((_BYTE *)this + 129);
  SpookyHash::Update((SpookyHash *)v15, v13, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::TransitionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v15);
}
