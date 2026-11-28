/*
 * XREFs of ?GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N000AEAK1@Z @ 0x1800E1D68
 * Callers:
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003ECB0 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x1800E1C4C (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$00@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$00@@444@Z @ 0x180006C88 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$00@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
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
  __m128i *v12; // r11
  unsigned int v13; // ebx
  bool v14; // r14
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int *v18; // rax
  bool v19; // cf
  __m128i v20; // [rsp+50h] [rbp-20h]
  __int64 v21; // [rsp+60h] [rbp-10h]
  char v22; // [rsp+B8h] [rbp+48h] BYREF
  char v23; // [rsp+C0h] [rbp+50h] BYREF
  char v24; // [rsp+C8h] [rbp+58h] BYREF

  v22 = a2;
  v7 = a6;
  v8 = a7;
  *a6 = -1;
  *v8 = 0;
  v12 = (__m128i *)*((_QWORD *)this + 9);
  if ( !v12 )
    v12 = (__m128i *)((char *)this + 40);
  v21 = v12[1].m128i_i64[0];
  v13 = _mm_cvtsi128_si32(*v12);
  v20 = *v12;
  if ( a2 && v13 < v20.m128i_i32[1] )
    v13 = HIDWORD(v12->m128i_i64[0]);
  if ( a3 && v13 < v20.m128i_i32[2] )
    v13 = v12->m128i_i64[1];
  if ( a4 && v13 < v20.m128i_i32[3] )
    v13 = HIDWORD(*(unsigned __int128 *)v12);
  v14 = a5;
  if ( a5 && v13 < (unsigned int)v21 )
    v13 = v12[1].m128i_i64[0];
  v15 = (unsigned int)GetTickCount64() - *(_DWORD *)this;
  if ( v13 == -1 )
  {
    *v8 = HIDWORD(v21);
    *v7 = -1;
  }
  else if ( (unsigned int)v15 >= v13 )
  {
    *v7 = 0;
    *v8 = 0;
    if ( *(_DWORD *)&CallbackContext > 4u
      && (qword_18037D248 & 0x400) != 0
      && (qword_18037D250 & 0x400) == qword_18037D250 )
    {
      v18 = (unsigned int *)((char *)this + 8);
      v19 = *((_QWORD *)this + 4) < 8uLL;
      a5 = v14;
      v23 = a4;
      v24 = a3;
      if ( !v19 )
        v18 = *(unsigned int **)v18;
      a6 = v18;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v15,
        byte_180326EF5,
        v16,
        v17,
        (const wchar_t **)&a6,
        (__int64)&v22,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&a5);
    }
  }
  else
  {
    *v8 = HIDWORD(v21);
    *v7 = v13 - v15;
  }
}
