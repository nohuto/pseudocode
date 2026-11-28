/*
 * XREFs of ?GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0W4PO_BATTERY_LEVEL@@000AEAK2@Z @ 0x1800B032C
 * Callers:
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x180087998 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

unsigned __int32 __fastcall Microsoft::Diagnostics::ConditionalTimer::GetTimeToWakeup(
        __int64 a1,
        char a2,
        char a3,
        int a4,
        char a5,
        char a6,
        char a7,
        _DWORD *a8,
        _DWORD *a9)
{
  _DWORD *v9; // rbx
  _DWORD *v10; // rdi
  __int64 v14; // r8
  int v15; // r14d
  __int128 v16; // xmm1
  unsigned int v17; // ecx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int32 result; // eax
  unsigned int v21; // ecx
  const WCHAR *v22; // rdx
  __int64 v23; // r10
  LPCGUID v24; // r8
  LPCGUID v25; // r9
  unsigned int v26; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int32 v28; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v29; // [rsp+40h] [rbp-C0h]
  __int128 v30; // [rsp+50h] [rbp-B0h]
  char pData[32]; // [rsp+70h] [rbp-90h] BYREF
  char v32[16]; // [rsp+90h] [rbp-70h] BYREF
  char *v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  char *v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  int *v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  char *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  char *v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  char *v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]
  unsigned __int32 *v45; // [rsp+100h] [rbp+0h]
  __int64 v46; // [rsp+108h] [rbp+8h]
  unsigned int *v47; // [rsp+110h] [rbp+10h]
  __int64 v48; // [rsp+118h] [rbp+18h]
  char v49; // [rsp+178h] [rbp+78h] BYREF
  char v50; // [rsp+180h] [rbp+80h] BYREF

  v50 = a3;
  v49 = a2;
  v9 = a8;
  v10 = a9;
  *a8 = -1;
  *v10 = 0;
  v14 = *(_QWORD *)(a1 + 80);
  if ( !v14 )
    v14 = a1 + 40;
  v15 = *(_DWORD *)(v14 + 32);
  v16 = *(_OWORD *)(v14 + 16);
  v17 = _mm_cvtsi128_si32(*(__m128i *)v14);
  v29 = *(__m128i *)v14;
  v26 = v17;
  v30 = v16;
  if ( a5 )
  {
    if ( v17 < (unsigned int)v30 )
      v17 = v30;
    v26 = v17;
  }
  if ( a3 )
  {
    if ( a4 == 1 )
    {
      v18 = v29.m128i_u64[1];
    }
    else
    {
      if ( a4 == 2 )
      {
        if ( v17 < v29.m128i_i32[2] )
          v17 = v29.m128i_u32[2];
        goto LABEL_17;
      }
      v18 = v29.m128i_i64[0];
    }
    v19 = HIDWORD(v18);
    if ( v17 < (unsigned int)v19 )
      v17 = v19;
LABEL_17:
    v26 = v17;
    if ( a2 )
    {
      if ( v17 < DWORD1(v30) )
        v17 = DWORD1(v30);
      v26 = v17;
    }
  }
  if ( a7 )
  {
    if ( v17 < HIDWORD(v30) )
      v17 = HIDWORD(v30);
    v26 = v17;
  }
  if ( a6 )
  {
    if ( v17 < DWORD2(v30) )
      v17 = DWORD2(v30);
    v26 = v17;
  }
  result = GetTickCount64() - *(_DWORD *)a1;
  v21 = v26;
  v28 = result;
  if ( v26 == -1 )
  {
    *v10 = v15;
    *v9 = -1;
  }
  else if ( result < v26 )
  {
    *v10 = v15;
    *v9 = v21 - result;
  }
  else
  {
    *v9 = 0;
    *v10 = 0;
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x400) != 0 )
    {
      result = qword_1802D0108 & 0x400;
      if ( (qword_1802D0108 & 0x400) == qword_1802D0108 )
      {
        v22 = (const WCHAR *)(a1 + 8);
        if ( *(_QWORD *)(a1 + 32) >= 8uLL )
          v22 = *(const WCHAR **)v22;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, v22);
        v34 = 1LL;
        v35 = &v50;
        v33 = &v49;
        v37 = &v27;
        v39 = &a5;
        v41 = &a6;
        v43 = &a7;
        v45 = &v28;
        v47 = &v26;
        v36 = 1LL;
        v27 = a4;
        v38 = v23;
        v40 = 1LL;
        v42 = 1LL;
        v44 = 1LL;
        v46 = v23;
        v48 = v23;
        return TlgWrite(
                 (TraceLoggingHProvider)&hProvider,
                 &unk_18022E501,
                 v24,
                 v25,
                 0xBu,
                 (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
