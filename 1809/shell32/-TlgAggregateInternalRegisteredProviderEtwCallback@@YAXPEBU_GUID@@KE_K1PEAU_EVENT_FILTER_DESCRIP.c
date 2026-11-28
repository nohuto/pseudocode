/*
 * XREFs of ?TlgAggregateInternalRegisteredProviderEtwCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x1800B3E40
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180046EB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     LookUpTableFlushPartial @ 0x1800A8C38 (LookUpTableFlushPartial.c)
 *     FlushLookUpTableBucket @ 0x1800A92C0 (FlushLookUpTableBucket.c)
 *     UpdateInternalStatsOnFlush @ 0x1800A9444 (UpdateInternalStatsOnFlush.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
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
  unsigned int v10; // edx
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int64 v13; // xmm0_8
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+44h] [rbp-BCh] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+4Ch] [rbp-B4h] BYREF
  int v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v20[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+80h] [rbp-80h]
  __int128 v22; // [rsp+88h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 *v24; // [rsp+C0h] [rbp-40h]
  __int64 v25; // [rsp+C8h] [rbp-38h]
  char *v26; // [rsp+D0h] [rbp-30h]
  __int64 v27; // [rsp+D8h] [rbp-28h]
  __int64 *v28; // [rsp+E0h] [rbp-20h]
  __int64 v29; // [rsp+E8h] [rbp-18h]
  char *v30; // [rsp+F0h] [rbp-10h]
  __int64 v31; // [rsp+F8h] [rbp-8h]
  int *v32; // [rsp+100h] [rbp+0h]
  __int64 v33; // [rsp+108h] [rbp+8h]
  int *v34; // [rsp+110h] [rbp+10h]
  __int64 v35; // [rsp+118h] [rbp+18h]
  int *v36; // [rsp+120h] [rbp+20h]
  __int64 v37; // [rsp+128h] [rbp+28h]
  int *v38; // [rsp+130h] [rbp+30h]
  __int64 v39; // [rsp+138h] [rbp+38h]
  int *v40; // [rsp+140h] [rbp+40h]
  __int64 v41; // [rsp+148h] [rbp+48h]

  v7 = 0;
  v9 = (void (__fastcall *)(const struct _GUID *, _QWORD))a7[39];
  if ( v9 )
    v9(a1, a2);
  if ( a2 == 1 )
  {
    v10 = *((_DWORD *)a7 + 64);
    if ( v10 )
    {
      UpdateInternalStatsOnFlush((__int64)a7, v10);
      if ( a7[34] )
      {
        if ( (unsigned int)dword_1806776D8 > 5
          && TlgKeywordOn((TraceLoggingHProvider)&dword_1806776D8, 0x400000000000uLL) )
        {
          v11 = *(_OWORD *)(*(_QWORD *)(a7[41] + 8LL) - 16LL);
          v24 = &v22;
          v26 = (char *)(a7 + 35);
          v19 = *((unsigned int *)a7 + 72);
          v28 = &v19;
          v14 = *((_DWORD *)a7 + 73);
          v32 = &v14;
          v15 = *((_DWORD *)a7 + 74);
          v34 = &v15;
          v16 = *((_DWORD *)a7 + 75);
          v36 = &v16;
          v17 = *((_DWORD *)a7 + 76);
          v38 = &v17;
          v18 = *((_DWORD *)a7 + 77);
          v40 = &v18;
          v22 = v11;
          v25 = 16LL;
          v27 = 8LL;
          v29 = 8LL;
          v30 = (char *)(a7 + 34);
          v31 = 8LL;
          v33 = 4LL;
          v35 = 4LL;
          v37 = 4LL;
          v39 = 4LL;
          v41 = 4LL;
          TlgWrite(
            (TraceLoggingHProvider)&dword_1806776D8,
            &unk_1805F0066,
            0LL,
            0LL,
            0xBu,
            (EVENT_DATA_DESCRIPTOR *)pData);
        }
        memset_0(v20, 0, 0x28uLL);
        v12 = v20[1];
        *((_OWORD *)a7 + 17) = v20[0];
        v13 = v21;
        *((_OWORD *)a7 + 18) = v12;
        a7[38] = v13;
      }
      do
        FlushLookUpTableBucket((__int64)a7, v7++);
      while ( v7 < 0x20 );
    }
  }
  else if ( a2 == 2 )
  {
    LookUpTableFlushPartial((__int64)a7);
  }
}
