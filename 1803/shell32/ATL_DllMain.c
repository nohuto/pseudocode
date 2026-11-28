/*
 * XREFs of ATL_DllMain @ 0x180091B34
 * Callers:
 *     DllMain @ 0x1800E9274 (DllMain.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18005C140 (_TlgKeywordOn.c)
 *     TlgRegisterAggregateProviderEx @ 0x18008DED0 (TlgRegisterAggregateProviderEx.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x180091D90 (-AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z.c)
 *     ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z @ 0x180095528 (-AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     FlushLookUpTableBucket @ 0x180484760 (FlushLookUpTableBucket.c)
 *     UpdateInternalStatsOnFlush @ 0x180484DC0 (UpdateInternalStatsOnFlush.c)
 */

__int64 __fastcall ATL_DllMain(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2)
{
  int v3; // eax
  int v4; // ecx
  __int128 v5; // xmm0
  PTP_TIMER *v6; // rdi
  __int64 v7; // rsi
  __int64 *v8; // rcx
  __int64 *v9; // rax
  _TP_TIMER *v10; // rcx
  struct ATL::_ATL_MODULE *v11; // rcx
  _TP_TIMER *v12; // rcx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v15; // xmm0_8
  unsigned int i; // r14d
  int v17; // [rsp+38h] [rbp-D0h] BYREF
  int v18; // [rsp+3Ch] [rbp-CCh] BYREF
  int v19; // [rsp+40h] [rbp-C8h] BYREF
  int v20; // [rsp+44h] [rbp-C4h] BYREF
  int v21; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v22[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD ProviderId[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v24; // [rsp+88h] [rbp-80h] BYREF
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  __int128 *v26; // [rsp+B8h] [rbp-50h]
  __int64 v27; // [rsp+C0h] [rbp-48h]
  __int64 v28; // [rsp+C8h] [rbp-40h]
  __int64 v29; // [rsp+D0h] [rbp-38h]
  _QWORD *v30; // [rsp+D8h] [rbp-30h]
  __int64 v31; // [rsp+E0h] [rbp-28h]
  __int64 v32; // [rsp+E8h] [rbp-20h]
  __int64 v33; // [rsp+F0h] [rbp-18h]
  int *v34; // [rsp+F8h] [rbp-10h]
  __int64 v35; // [rsp+100h] [rbp-8h]
  int *v36; // [rsp+108h] [rbp+0h]
  __int64 v37; // [rsp+110h] [rbp+8h]
  int *v38; // [rsp+118h] [rbp+10h]
  __int64 v39; // [rsp+120h] [rbp+18h]
  int *v40; // [rsp+128h] [rbp+20h]
  __int64 v41; // [rsp+130h] [rbp+28h]
  int *v42; // [rsp+138h] [rbp+30h]
  __int64 v43; // [rsp+140h] [rbp+38h]

  if ( (_DWORD)a2 == 1 )
  {
    _Module = 248;
    qword_1805FBC98 = (__int64)&ATL::GUID_ATLVer30;
    dword_1805FBC80 = 769;
    v3 = ATL::AtlModuleInit(a1, a2, (HINSTANCE)a1);
    v4 = dword_1805FBCC0;
    if ( v3 >= 0 )
      v4 = 1;
    dword_1805FBCC0 = v4;
    v5 = *((_OWORD *)off_1805F8308 - 1);
    qword_1805F8328 = 0LL;
    qword_1805F8330 = 0LL;
    *(_OWORD *)&ProviderId[1] = v5;
    if ( !EtwEventRegister((LPCGUID)&ProviderId[1], (PENABLECALLBACK)TlgEnableCallback, &dword_1805F8300, &RegHandle) )
      EtwEventSetInformation(RegHandle, (EVENT_INFO_CLASS)2, off_1805F8308, *(unsigned __int16 *)off_1805F8308);
    TlgRegisterAggregateProviderEx();
    g_pfnResultLoggingCallback = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))lambda_0421a643607be5b85092000cb9cef85d_::_lambda_invoker_cdecl_;
  }
  else if ( !(_DWORD)a2 )
  {
    EtwEventUnregister(RegHandle);
    RegHandle = 0LL;
    dword_1805F8300 = 0;
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1805F8368 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v6 = 0LL;
      AcquireSRWLockExclusive(&stru_1805FC1A0);
      v7 = qword_1805FC1A8;
      v8 = &qword_1805FC1A8;
      while ( v7 )
      {
        v9 = (__int64 *)(v7 + 336);
        if ( *(int **)(v7 + 328) == &hProvider )
        {
          v6 = (PTP_TIMER *)v7;
          *v8 = *v9;
          if ( *(_DWORD *)(v7 + 256) )
          {
            UpdateInternalStatsOnFlush(v7);
            if ( *(_QWORD *)(v7 + 272) )
            {
              if ( (unsigned int)dword_1805F8940 > 5
                && TlgKeywordOn((TraceLoggingHProvider)&dword_1805F8940, 0x400000000000uLL) )
              {
                v13 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 328) + 8LL) - 16LL);
                v26 = &v24;
                v28 = v7 + 280;
                ProviderId[1] = *(unsigned int *)(v7 + 288);
                v30 = &ProviderId[1];
                v17 = *(_DWORD *)(v7 + 292);
                v34 = &v17;
                v18 = *(_DWORD *)(v7 + 296);
                v36 = &v18;
                v19 = *(_DWORD *)(v7 + 300);
                v38 = &v19;
                v20 = *(_DWORD *)(v7 + 304);
                v40 = &v20;
                v21 = *(_DWORD *)(v7 + 308);
                v42 = &v21;
                v24 = v13;
                v27 = 16LL;
                v29 = 8LL;
                v31 = 8LL;
                v32 = v7 + 272;
                v33 = 8LL;
                v35 = 4LL;
                v37 = 4LL;
                v39 = 4LL;
                v41 = 4LL;
                v43 = 4LL;
                TlgWrite(
                  (TraceLoggingHProvider)&dword_1805F8940,
                  &unk_180577410,
                  0LL,
                  0LL,
                  0xBu,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              memset_0(v22, 0, 0x28uLL);
              v14 = v22[1];
              *(_OWORD *)(v7 + 272) = v22[0];
              v15 = ProviderId[0];
              *(_OWORD *)(v7 + 288) = v14;
              *(_QWORD *)(v7 + 304) = v15;
            }
            for ( i = 0; i < 0x20; ++i )
              FlushLookUpTableBucket(v7, i);
          }
          if ( !qword_1805FC1A8 )
          {
            EtwEventUnregister(qword_1805F8960);
            qword_1805F8960 = 0LL;
            dword_1805F8940 = 0;
          }
          break;
        }
        v7 = *v9;
        v8 = v9;
      }
      ReleaseSRWLockExclusive(&stru_1805FC1A0);
      if ( v6 )
      {
        v10 = v6[43];
        if ( v10 )
        {
          SetThreadpoolTimer(v10, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(v6[43], 1);
          CloseThreadpoolTimer(v6[43]);
          v6[43] = 0LL;
        }
      }
      EtwEventUnregister(qword_1805F8360);
      qword_1805F8360 = 0LL;
      hProvider = 0;
      if ( v6 )
      {
        v12 = v6[43];
        if ( v12 )
        {
          SetThreadpoolTimer(v12, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(v6[43], 1);
          CloseThreadpoolTimer(v6[43]);
          v6[43] = 0LL;
        }
        free(v6);
      }
    }
    else
    {
      EtwEventUnregister(qword_1805F8360);
      qword_1805F8360 = 0LL;
      hProvider = 0;
    }
    ATL::AtlModuleTerm(v11);
  }
  return 1LL;
}
