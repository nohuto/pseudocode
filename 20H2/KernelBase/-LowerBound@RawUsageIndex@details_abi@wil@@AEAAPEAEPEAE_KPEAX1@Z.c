/*
 * XREFs of ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z @ 0x18009A2E8
 * Callers:
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x180099D00 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 * Callees:
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x1800997C4 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18009A7F0 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::LowerBound(
        wil::details_abi::RawUsageIndex *this,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        void *a4,
        size_t a5)
{
  unsigned __int64 v6; // rbx
  unsigned __int8 *v9; // r8
  unsigned __int8 *v11; // [rsp+20h] [rbp-58h] BYREF
  const void *v12; // [rsp+28h] [rbp-50h] BYREF
  __int16 v13; // [rsp+30h] [rbp-48h]
  __int128 v14; // [rsp+38h] [rbp-40h]

  LOWORD(v12) = *((_WORD *)this + 3);
  BYTE2(v12) = *((_BYTE *)this + 8);
  v6 = a3;
  HIDWORD(v12) = 0;
  v13 = 0;
  v14 = 0LL;
  while ( v6 )
  {
    v9 = (unsigned __int8 *)*((_QWORD *)this + 4);
    v11 = &a2[*((_QWORD *)this + 2) * (v6 >> 1)];
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v12, &v11, v9);
    if ( (int)wil::details_abi::UsageIndexProperty::Compare(&v12, a4, a5) <= 0 )
    {
      v6 >>= 1;
    }
    else
    {
      a2 = v11;
      v6 += -1LL - (v6 >> 1);
    }
  }
  return a2;
}
