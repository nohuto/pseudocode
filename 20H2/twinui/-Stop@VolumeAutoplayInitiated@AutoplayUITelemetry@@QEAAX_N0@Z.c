/*
 * XREFs of ?Stop@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAX_N0@Z @ 0x1801572CC
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180156170 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180047EEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E414 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x18004FA8C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180117F58 (-zInternalStop@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByVal@$00@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByVal@$00@@7@Z @ 0x180153CF8 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180153CF8.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z @ 0x18015AF84 (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z.c)
 */

void __fastcall AutoplayUITelemetry::VolumeAutoplayInitiated::Stop(
        AutoplayUITelemetry::VolumeAutoplayInitiated *this,
        char a2,
        char a3)
{
  int *v3; // rdi
  int v7; // eax
  int *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  _DWORD *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r8
  int v15; // eax
  _DWORD *v16; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  int v19; // ecx
  char v20; // [rsp+B0h] [rbp-80h] BYREF
  _BYTE v21[3]; // [rsp+B1h] [rbp-7Fh] BYREF
  int v22; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD v23; // [rsp+B8h] [rbp-78h] BYREF
  int v24; // [rsp+BCh] [rbp-74h] BYREF
  int v25; // [rsp+C0h] [rbp-70h] BYREF
  int v26; // [rsp+C4h] [rbp-6Ch] BYREF
  int v27; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v28; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v30; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v31; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v32; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v33; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v34; // [rsp+100h] [rbp-30h] BYREF
  __int64 v35; // [rsp+108h] [rbp-28h] BYREF
  __int64 v36; // [rsp+110h] [rbp-20h] BYREF
  __int64 v37; // [rsp+118h] [rbp-18h] BYREF
  char v38[32]; // [rsp+120h] [rbp-10h] BYREF
  __int64 *v39; // [rsp+140h] [rbp+10h]
  int v40; // [rsp+148h] [rbp+18h]
  int v41; // [rsp+14Ch] [rbp+1Ch]
  int *v42; // [rsp+150h] [rbp+20h]
  int v43; // [rsp+158h] [rbp+28h]
  int v44; // [rsp+15Ch] [rbp+2Ch]
  DWORD *v45; // [rsp+160h] [rbp+30h]
  int v46; // [rsp+168h] [rbp+38h]
  int v47; // [rsp+16Ch] [rbp+3Ch]
  char *v48; // [rsp+170h] [rbp+40h]
  int v49; // [rsp+178h] [rbp+48h]
  int v50; // [rsp+17Ch] [rbp+4Ch]
  _BYTE *v51; // [rsp+180h] [rbp+50h]
  int v52; // [rsp+188h] [rbp+58h]
  int v53; // [rsp+18Ch] [rbp+5Ch]

  v3 = (int *)*((_QWORD *)this + 6);
  v7 = v3[19];
  if ( v7 < 0 && v7 == v3[21] )
    v8 = v3 + 20;
  else
    v8 = 0LL;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v10 = wil::details::static_lazy<AutoplayUILogging>::get(
          v9,
          _lambda_2724967c04a6d25fb2f8b1f8efe1fc5a_::_lambda_invoker_cdecl_);
  if ( v8 )
  {
    v11 = *(_DWORD **)(v10 + 8);
    if ( *v11 > 5u && tlgKeywordOn((__int64)v11, 0x200000000000LL) )
    {
      v29 = *((_QWORD *)v8 + 14);
      v14 = *((_QWORD *)this + 6);
      v30 = *((_QWORD *)v8 + 13);
      v15 = v8[24];
      v28 = 0LL;
      v24 = v15;
      v31 = *((_QWORD *)v8 + 11);
      v32 = *((_QWORD *)v8 + 10);
      v25 = v8[18];
      v33 = *((_QWORD *)v8 + 8);
      v26 = v8[6];
      v34 = *((_QWORD *)v8 + 2);
      v27 = *v8;
      v35 = *((_QWORD *)v8 + 15);
      v22 = v8[14];
      v36 = *((_QWORD *)v8 + 6);
      v23 = v8[1];
      v20 = a3;
      v21[0] = a2;
      v37 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v12,
        (unsigned __int8 *)dword_1804C2741,
        (const GUID *)(v14 + 8),
        v13,
        (__int64)&v28,
        (__int64)&v37,
        (__int64)&v23,
        (const char **)&v36,
        (__int64)&v22,
        (const char **)&v35,
        (__int64)&v27,
        (const WCHAR **)&v34,
        (__int64)&v26,
        (const char **)&v33,
        (__int64)&v25,
        (const char **)&v32,
        (const WCHAR **)&v31,
        (__int64)&v24,
        (const char **)&v30,
        (const WCHAR **)&v29,
        (__int64)v21,
        (__int64)&v20);
    }
  }
  else
  {
    v16 = *(_DWORD **)(v10 + 8);
    if ( *v16 > 5u && tlgKeywordOn(*(_QWORD *)(v10 + 8), 0x200000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v18 = *((_QWORD *)this + 6);
      v53 = 0;
      v50 = 0;
      v47 = 0;
      v19 = *(_DWORD *)(v18 + 76);
      v28 = 0LL;
      v44 = 0;
      v41 = 0;
      v23 = CurrentThreadId;
      v51 = v21;
      v48 = &v20;
      v45 = &v23;
      v22 = v19;
      v42 = &v22;
      v52 = 1;
      v49 = 1;
      v39 = &v28;
      v46 = 4;
      v43 = 4;
      v21[0] = a3;
      v20 = a2;
      v40 = 8;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)v16,
        (unsigned __int8 *)dword_1804C259A,
        (const GUID *)(v18 + 8),
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v38);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((AutoplayUITelemetry::VolumeAutoplayInitiated *)((char *)this + 8));
}
