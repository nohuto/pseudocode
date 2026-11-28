/*
 * XREFs of ?TlgAggregateInternalRegisteredProviderEtwCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x1800942E0
 * Callers:
 *     _TlgEnableCallback @ 0x1800941F0 (_TlgEnableCallback.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18005C140 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     FlushLookUpTableBucket @ 0x180484760 (FlushLookUpTableBucket.c)
 *     LookUpTableFlushPartial @ 0x180484D1C (LookUpTableFlushPartial.c)
 *     UpdateInternalStatsOnFlush @ 0x180484DC0 (UpdateInternalStatsOnFlush.c)
 */

void __fastcall TlgAggregateInternalRegisteredProviderEtwCallback(
        const struct _GUID *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        struct _EVENT_FILTER_DESCRIPTOR *a6,
        _QWORD *a7)
{
  unsigned int v7; // ebx
  void (__fastcall *v9)(const struct _GUID *, _QWORD); // rax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int64 v12; // xmm0_8
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+44h] [rbp-BCh] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  int v16; // [rsp+4Ch] [rbp-B4h] BYREF
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v19[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+80h] [rbp-80h]
  __int128 v21; // [rsp+88h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 *v23; // [rsp+C0h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  char *v25; // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  __int64 *v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  char *v29; // [rsp+F0h] [rbp-10h]
  __int64 v30; // [rsp+F8h] [rbp-8h]
  int *v31; // [rsp+100h] [rbp+0h]
  __int64 v32; // [rsp+108h] [rbp+8h]
  int *v33; // [rsp+110h] [rbp+10h]
  __int64 v34; // [rsp+118h] [rbp+18h]
  int *v35; // [rsp+120h] [rbp+20h]
  __int64 v36; // [rsp+128h] [rbp+28h]
  int *v37; // [rsp+130h] [rbp+30h]
  __int64 v38; // [rsp+138h] [rbp+38h]
  int *v39; // [rsp+140h] [rbp+40h]
  __int64 v40; // [rsp+148h] [rbp+48h]

  v7 = 0;
  v9 = (void (__fastcall *)(const struct _GUID *, _QWORD))a7[39];
  if ( v9 )
    v9(a1, a2);
  if ( a2 == 1 )
  {
    if ( *((_DWORD *)a7 + 64) )
    {
      UpdateInternalStatsOnFlush(a7);
      if ( a7[34] )
      {
        if ( (unsigned int)dword_1805F8940 > 5
          && TlgKeywordOn((TraceLoggingHProvider)&dword_1805F8940, 0x400000000000uLL) )
        {
          v10 = *(_OWORD *)(*(_QWORD *)(a7[41] + 8LL) - 16LL);
          v23 = &v21;
          v25 = (char *)(a7 + 35);
          v18 = *((unsigned int *)a7 + 72);
          v27 = &v18;
          v13 = *((_DWORD *)a7 + 73);
          v31 = &v13;
          v14 = *((_DWORD *)a7 + 74);
          v33 = &v14;
          v15 = *((_DWORD *)a7 + 75);
          v35 = &v15;
          v16 = *((_DWORD *)a7 + 76);
          v37 = &v16;
          v17 = *((_DWORD *)a7 + 77);
          v39 = &v17;
          v21 = v10;
          v24 = 16LL;
          v26 = 8LL;
          v28 = 8LL;
          v29 = (char *)(a7 + 34);
          v30 = 8LL;
          v32 = 4LL;
          v34 = 4LL;
          v36 = 4LL;
          v38 = 4LL;
          v40 = 4LL;
          TlgWrite(
            (TraceLoggingHProvider)&dword_1805F8940,
            &unk_180577410,
            0LL,
            0LL,
            0xBu,
            (EVENT_DATA_DESCRIPTOR *)pData);
        }
        memset_0(v19, 0, 0x28uLL);
        v11 = v19[1];
        *((_OWORD *)a7 + 17) = v19[0];
        v12 = v20;
        *((_OWORD *)a7 + 18) = v11;
        a7[38] = v12;
      }
      do
        FlushLookUpTableBucket(a7, v7++);
      while ( v7 < 0x20 );
    }
  }
  else if ( a2 == 2 )
  {
    LookUpTableFlushPartial(a7);
  }
}
