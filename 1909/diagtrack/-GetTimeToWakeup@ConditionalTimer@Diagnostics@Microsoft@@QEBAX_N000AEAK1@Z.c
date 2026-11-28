/*
 * XREFs of ?GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N000AEAK1@Z @ 0x1800C5D20
 * Callers:
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x180098268 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::ConditionalTimer::GetTimeToWakeup(
        Microsoft::Diagnostics::ConditionalTimer *this,
        char a2,
        char a3,
        char a4,
        bool a5,
        unsigned int *a6,
        unsigned int *a7)
{
  unsigned int *v7; // rdi
  unsigned int *v8; // rsi
  __m128i *v11; // r8
  unsigned int v12; // ebx
  unsigned int v13; // ecx
  const WCHAR *v14; // rdx
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  __m128i pData_8; // [rsp+38h] [rbp-81h]
  __int64 v18; // [rsp+48h] [rbp-71h]
  _BYTE pData[32]; // [rsp+58h] [rbp-61h] BYREF
  _BYTE v20[16]; // [rsp+78h] [rbp-41h] BYREF
  char *v21; // [rsp+88h] [rbp-31h]
  int v22; // [rsp+90h] [rbp-29h]
  int v23; // [rsp+94h] [rbp-25h]
  char *v24; // [rsp+98h] [rbp-21h]
  int v25; // [rsp+A0h] [rbp-19h]
  int v26; // [rsp+A4h] [rbp-15h]
  char *v27; // [rsp+A8h] [rbp-11h]
  int v28; // [rsp+B0h] [rbp-9h]
  int v29; // [rsp+B4h] [rbp-5h]
  bool *v30; // [rsp+B8h] [rbp-1h]
  int v31; // [rsp+C0h] [rbp+7h]
  int v32; // [rsp+C4h] [rbp+Bh]
  char v33; // [rsp+110h] [rbp+57h] BYREF
  char v34; // [rsp+118h] [rbp+5Fh] BYREF
  char v35; // [rsp+120h] [rbp+67h] BYREF

  v35 = a4;
  v34 = a3;
  v33 = a2;
  v7 = a6;
  v8 = a7;
  *a6 = -1;
  *v8 = 0;
  v11 = (__m128i *)*((_QWORD *)this + 9);
  if ( !v11 )
    v11 = (__m128i *)((char *)this + 40);
  v18 = v11[1].m128i_i64[0];
  v12 = _mm_cvtsi128_si32(*v11);
  pData_8 = *v11;
  if ( a2 && v12 < pData_8.m128i_i32[1] )
    v12 = HIDWORD(v11->m128i_i64[0]);
  if ( a3 && v12 < pData_8.m128i_i32[2] )
    v12 = v11->m128i_i64[1];
  if ( a4 && v12 < pData_8.m128i_i32[3] )
    v12 = HIDWORD(*(unsigned __int128 *)v11);
  if ( a5 && v12 < (unsigned int)v18 )
    v12 = v11[1].m128i_i64[0];
  v13 = GetTickCount64() - *(_DWORD *)this;
  if ( v12 == -1 )
  {
    *v8 = HIDWORD(v18);
    *v7 = -1;
  }
  else if ( v13 < v12 )
  {
    *v8 = HIDWORD(v18);
    *v7 = v12 - v13;
  }
  else
  {
    *v7 = 0;
    *v8 = 0;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
    {
      v14 = (const WCHAR *)((char *)this + 8);
      if ( *((_QWORD *)this + 4) >= 8uLL )
        v14 = *(const WCHAR **)v14;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v14);
      v23 = 0;
      v26 = 0;
      v29 = 0;
      v32 = 0;
      v24 = &v34;
      v27 = &v35;
      v30 = &a5;
      v21 = &v33;
      v22 = 1;
      v25 = 1;
      v28 = 1;
      v31 = 1;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DD6E0, v15, v16, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
