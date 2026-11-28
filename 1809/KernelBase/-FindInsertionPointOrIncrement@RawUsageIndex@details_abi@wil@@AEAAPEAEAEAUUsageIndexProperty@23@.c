/*
 * XREFs of ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x18008D330
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18008E444 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     ?AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z @ 0x18008CCE0 (-AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x18008CD0C (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z @ 0x18008D8E0 (-LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18008DDFC (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x18008F0CC (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  char v6; // bl
  unsigned __int64 v7; // r15
  int v8; // r12d
  unsigned __int8 *v10; // rsi
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  size_t v16; // r14
  unsigned __int8 *v17; // r15
  unsigned __int8 *v18; // rax
  unsigned __int8 *v19; // r8
  unsigned int v20; // r15d
  unsigned __int8 *v21; // r8
  unsigned __int8 *v23; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v24; // [rsp+38h] [rbp-40h]
  const void *v25; // [rsp+40h] [rbp-38h] BYREF
  __int16 v26; // [rsp+48h] [rbp-30h]
  __int128 v27; // [rsp+50h] [rbp-28h]

  v6 = 0;
  v7 = *((_QWORD *)this + 2);
  v8 = -1;
  v24 = a5;
  LOWORD(v25) = *((_WORD *)this + 3);
  v10 = a3;
  BYTE2(v25) = *((_BYTE *)this + 8);
  HIDWORD(v25) = 0;
  v26 = 0;
  v27 = 0LL;
  if ( v7 )
  {
    v13 = *((_QWORD *)this + 4);
    v14 = *((unsigned int *)a2 + 1);
    v15 = (v13 - (__int64)a3) / v7;
    if ( v14 > v15 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v15);
      LODWORD(v14) = *((_DWORD *)a2 + 1);
      v7 = *((_QWORD *)this + 2);
    }
    v16 = v24;
    v17 = &v10[(unsigned int)v14 * v7];
    v18 = wil::details_abi::RawUsageIndex::LowerBound(this, v10, (unsigned int)v14, a4, v24);
    v10 = v18;
    if ( v18 >= v17 )
      return v10;
    v19 = (unsigned __int8 *)*((_QWORD *)this + 4);
    v23 = v18;
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v25, &v23, v19);
    v8 = wil::details_abi::UsageIndexProperty::Compare(&v25, a4, v16);
  }
  else
  {
    v20 = 0;
    if ( !*((_DWORD *)a2 + 1) )
      return v10;
    while ( 1 )
    {
      v21 = (unsigned __int8 *)*((_QWORD *)this + 4);
      v23 = v10;
      if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v25, &v23, v21) )
        break;
      v8 = wil::details_abi::UsageIndexProperty::Compare(&v25, a4, v24);
      if ( v8 > 0 )
      {
        v10 = v23;
        if ( ++v20 < *((_DWORD *)a2 + 1) )
          continue;
      }
      goto LABEL_12;
    }
    wil::details_abi::UsageIndexProperty::UpdateCount(a2, v20);
  }
LABEL_12:
  if ( v8 )
    return v10;
  if ( wil::details_abi::UsageIndexProperty::AddToCount((wil::details_abi::UsageIndexProperty *)&v25, a6)
    || *((_BYTE *)this + 56) )
  {
    v6 = 1;
  }
  *((_BYTE *)this + 56) = v6;
  return 0LL;
}
