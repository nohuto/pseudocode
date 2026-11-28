/*
 * XREFs of ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z @ 0x1801546C8
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180156130 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E2BC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x18004F92C (_tlgKeywordOn.c)
 *     ?zInternalStop@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801157F8 (-zInternalStop@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U2@U?$_tlgWrapperByVal@$00@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645664AEBU?$_tlgWrapperByVal@$00@@7@Z @ 0x180151320 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180151320.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$00@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$00@@6@Z @ 0x180151C58 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@G@@U2@U-$_tlgWrapper.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z @ 0x1801588E4 (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z.c)
 */

void __fastcall AutoplayUITelemetry::InvokeAutoplayHandler::Stop(
        AutoplayUITelemetry::InvokeAutoplayHandler *this,
        const unsigned __int16 *a2,
        int a3,
        char a4,
        bool a5)
{
  int *v5; // rdi
  int v10; // eax
  int *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rax
  _DWORD *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rax
  _DWORD *v19; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v21; // r8
  int v22; // edx
  __int64 v23; // r9
  _BYTE v24[4]; // [rsp+C0h] [rbp-80h] BYREF
  int v25; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v26; // [rsp+C8h] [rbp-78h] BYREF
  int v27; // [rsp+CCh] [rbp-74h] BYREF
  int v28; // [rsp+D0h] [rbp-70h] BYREF
  int v29; // [rsp+D4h] [rbp-6Ch] BYREF
  int v30; // [rsp+D8h] [rbp-68h] BYREF
  int v31; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v33; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v34; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v35; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v36; // [rsp+100h] [rbp-40h] BYREF
  __int64 v37; // [rsp+108h] [rbp-38h] BYREF
  __int64 v38; // [rsp+110h] [rbp-30h] BYREF
  __int64 v39; // [rsp+118h] [rbp-28h] BYREF
  __int64 v40; // [rsp+120h] [rbp-20h] BYREF
  __int64 v41; // [rsp+128h] [rbp-18h] BYREF
  __int64 v42; // [rsp+130h] [rbp-10h] BYREF
  __int64 v43; // [rsp+160h] [rbp+20h] BYREF

  v5 = (int *)*((_QWORD *)this + 6);
  v10 = v5[19];
  if ( v10 < 0 && v10 == v5[21] )
    v11 = v5 + 20;
  else
    v11 = 0LL;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v13 = wil::details::static_lazy<AutoplayUILogging>::get(
          v12,
          _lambda_2724967c04a6d25fb2f8b1f8efe1fc5a_::_lambda_invoker_cdecl_);
  if ( v11 )
  {
    v14 = *(_DWORD **)(v13 + 8);
    if ( *v14 > 5u && tlgKeywordOn((__int64)v14, 0x400000000000LL) )
    {
      LOBYTE(v43) = a5;
      v35 = *((_QWORD *)v11 + 14);
      v36 = *((_QWORD *)v11 + 13);
      v29 = v11[24];
      v17 = *((_QWORD *)this + 6);
      v37 = *((_QWORD *)v11 + 11);
      v18 = *((_QWORD *)v11 + 10);
      v33 = 0LL;
      v38 = v18;
      v30 = v11[18];
      v39 = *((_QWORD *)v11 + 8);
      v31 = v11[6];
      v40 = *((_QWORD *)v11 + 2);
      v25 = *v11;
      v41 = *((_QWORD *)v11 + 15);
      v26 = v11[14];
      v42 = *((_QWORD *)v11 + 6);
      v27 = v11[1];
      v24[0] = a4;
      v28 = a3;
      v34 = (__int64)a2;
      v32 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v15,
        (unsigned __int8 *)dword_1804C15F7,
        (const GUID *)(v17 + 8),
        v16,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v27,
        (const char **)&v42,
        (__int64)&v26,
        (const char **)&v41,
        (__int64)&v25,
        (const WCHAR **)&v40,
        (__int64)&v31,
        (const char **)&v39,
        (__int64)&v30,
        (const char **)&v38,
        (const WCHAR **)&v37,
        (__int64)&v29,
        (const char **)&v36,
        (const WCHAR **)&v35,
        (const WCHAR **)&v34,
        (__int64)&v28,
        (__int64)v24,
        (__int64)&v43);
    }
  }
  else
  {
    v19 = *(_DWORD **)(v13 + 8);
    if ( *v19 > 5u && tlgKeywordOn(*(_QWORD *)(v13 + 8), 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v21 = *((_QWORD *)this + 6);
      v33 = (__int64)a2;
      v22 = *(_DWORD *)(v21 + 76);
      v32 = 0LL;
      v26 = CurrentThreadId;
      LOBYTE(v43) = a5;
      v25 = v22;
      v24[0] = a4;
      v27 = a3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (__int64)v19,
        (unsigned __int8 *)dword_1804C1571,
        (const GUID *)(v21 + 8),
        v23,
        (__int64)&v32,
        (__int64)&v25,
        (__int64)&v26,
        (const WCHAR **)&v33,
        (__int64)&v27,
        (__int64)v24,
        (__int64)&v43);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((AutoplayUITelemetry::InvokeAutoplayHandler *)((char *)this + 8));
}
