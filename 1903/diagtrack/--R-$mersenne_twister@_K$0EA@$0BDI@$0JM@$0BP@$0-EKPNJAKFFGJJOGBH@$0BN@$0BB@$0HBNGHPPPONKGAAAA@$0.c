/*
 * XREFs of ??R?$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@@std@@QEAA_KXZ @ 0x180055AA0
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180056E48 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?_Refill_lower@?$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@@std@@IEAAXXZ @ 0x18005A3EC (-_Refill_lower@-$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0-EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPP.c)
 */

unsigned __int64 __fastcall std::mersenne_twister<unsigned __int64,64,312,156,31,-5403634167711393303,29,17,8202884508482404352,37,-2270628950310912,43>::operator()(
        unsigned int *a1)
{
  __int64 v1; // r9
  unsigned int *v3; // r8
  unsigned __int64 v4; // rdx
  __int64 v5; // rax
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdx

  v1 = 312LL;
  if ( *a1 == 312 )
  {
    v3 = a1 + 4;
    do
    {
      v4 = *v3 ^ *(v3 - 2);
      v3 += 2;
      LODWORD(v4) = v4 & 0x7FFFFFFF;
      *((_QWORD *)v3 + 310) = ((*((_QWORD *)v3 - 2) ^ v4) >> 1) ^ *((_QWORD *)v3 + 154) ^ -(__int64)(((*((_BYTE *)v3 - 16) ^ (unsigned __int8)v4) & 1) != 0) & 0xB5026F5AA96619E9uLL;
      --v1;
    }
    while ( v1 );
  }
  else if ( *a1 >= 0x270 )
  {
    std::mersenne_twister<unsigned __int64,64,312,156,31,-5403634167711393303,29,17,8202884508482404352,37,-2270628950310912,43>::_Refill_lower();
  }
  v5 = *a1;
  v6 = *(_QWORD *)&a1[2 * v5 + 2];
  *a1 = v5 + 1;
  v7 = (v6 >> 29) & *((_QWORD *)a1 + 625) ^ v6;
  v8 = (((((v7 & 0x38EB3FFFF6D3LL) << 17) ^ v7) & 0xFFFFFFFFFFFFBF77uLL) << 37) ^ ((v7 & 0x38EB3FFFF6D3LL) << 17) ^ v7;
  return v8 ^ (v8 >> 43);
}
