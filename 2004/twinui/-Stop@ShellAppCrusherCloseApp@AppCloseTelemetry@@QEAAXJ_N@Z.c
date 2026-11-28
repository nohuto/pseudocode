/*
 * XREFs of ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z @ 0x18001A6E0
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x18001A2D0 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000E3AC (-zInternalStop@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?get@?$static_lazy@VAppCloselogging@@@details@wil@@QEAAPEAVAppCloselogging@@P6AXXZ@Z @ 0x18001A79C (-get@-$static_lazy@VAppCloselogging@@@details@wil@@QEAAPEAVAppCloselogging@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004AEEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E2BC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x18004F92C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180129344 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180129344.c)
 */

void __fastcall AppCloseTelemetry::ShellAppCrusherCloseApp::Stop(
        AppCloseTelemetry::ShellAppCrusherCloseApp *this,
        int a2,
        char a3)
{
  int *v3; // rdi
  int v7; // eax
  int *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  _DWORD *v11; // rdi
  _DWORD *v12; // rcx
  int v13; // ecx
  __int64 v14; // r8
  int v15; // eax
  DWORD CurrentThreadId; // eax
  __int64 v17; // r8
  int v18; // ecx
  _BYTE v19[4]; // [rsp+B0h] [rbp-80h] BYREF
  int v20; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD v21; // [rsp+B8h] [rbp-78h] BYREF
  int v22; // [rsp+BCh] [rbp-74h] BYREF
  int v23; // [rsp+C0h] [rbp-70h] BYREF
  int v24; // [rsp+C4h] [rbp-6Ch] BYREF
  int v25; // [rsp+C8h] [rbp-68h] BYREF
  int v26; // [rsp+CCh] [rbp-64h] BYREF
  __int64 v27; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v32; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v33; // [rsp+100h] [rbp-30h] BYREF
  __int64 v34; // [rsp+108h] [rbp-28h] BYREF
  __int64 v35; // [rsp+110h] [rbp-20h] BYREF
  __int64 v36; // [rsp+118h] [rbp-18h] BYREF
  char v37[32]; // [rsp+120h] [rbp-10h] BYREF
  __int64 *v38; // [rsp+140h] [rbp+10h]
  int v39; // [rsp+148h] [rbp+18h]
  int v40; // [rsp+14Ch] [rbp+1Ch]
  int *v41; // [rsp+150h] [rbp+20h]
  int v42; // [rsp+158h] [rbp+28h]
  int v43; // [rsp+15Ch] [rbp+2Ch]
  DWORD *v44; // [rsp+160h] [rbp+30h]
  int v45; // [rsp+168h] [rbp+38h]
  int v46; // [rsp+16Ch] [rbp+3Ch]
  int *v47; // [rsp+170h] [rbp+40h]
  int v48; // [rsp+178h] [rbp+48h]
  int v49; // [rsp+17Ch] [rbp+4Ch]
  _BYTE *v50; // [rsp+180h] [rbp+50h]
  int v51; // [rsp+188h] [rbp+58h]
  int v52; // [rsp+18Ch] [rbp+5Ch]

  v3 = (int *)*((_QWORD *)this + 6);
  v7 = v3[19];
  if ( v7 < 0 && v7 == v3[21] )
    v8 = v3 + 20;
  else
    v8 = 0LL;
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v10 = wil::details::static_lazy<AppCloselogging>::get(
          v9,
          _lambda_3e26dcec44775d43d9dfc79dea49f939_::_lambda_invoker_cdecl_);
  if ( v8 )
  {
    v12 = *(_DWORD **)(v10 + 8);
    if ( *v12 > 5u && (unsigned __int8)tlgKeywordOn(v12, 0x200000000000LL) )
    {
      v28 = *((_QWORD *)v8 + 14);
      v14 = *((_QWORD *)this + 6);
      v29 = *((_QWORD *)v8 + 13);
      v15 = v8[24];
      v27 = 0LL;
      v24 = v15;
      v30 = *((_QWORD *)v8 + 11);
      v31 = *((_QWORD *)v8 + 10);
      v25 = v8[18];
      v32 = *((_QWORD *)v8 + 8);
      v26 = v8[6];
      v33 = *((_QWORD *)v8 + 2);
      v20 = *v8;
      v34 = *((_QWORD *)v8 + 15);
      v21 = v8[14];
      v35 = *((_QWORD *)v8 + 6);
      v22 = v8[1];
      v19[0] = a3;
      v23 = a2;
      v36 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v13,
        (int)&dword_1804C02BB,
        v14 + 8,
        (__int64)&v27,
        (__int64)&v36,
        (__int64)&v22,
        (__int64)&v35,
        (__int64)&v21,
        (__int64)&v34,
        (__int64)&v20,
        (__int64)&v33,
        (__int64)&v26,
        (__int64)&v32,
        (__int64)&v25,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v24,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v23,
        (__int64)v19);
    }
  }
  else
  {
    v11 = *(_DWORD **)(v10 + 8);
    if ( *v11 > 5u && (unsigned __int8)tlgKeywordOn(*(_QWORD *)(v10 + 8), 0x200000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v17 = *((_QWORD *)this + 6);
      v52 = 0;
      v49 = 0;
      v46 = 0;
      v18 = *(_DWORD *)(v17 + 76);
      v27 = 0LL;
      v43 = 0;
      v40 = 0;
      v21 = CurrentThreadId;
      v50 = v19;
      v47 = &v22;
      v44 = &v21;
      v41 = &v20;
      v20 = v18;
      v38 = &v27;
      v48 = 4;
      v45 = 4;
      v42 = 4;
      v19[0] = a3;
      v22 = a2;
      v51 = 1;
      v39 = 8;
      tlgWriteTransfer_EventWriteTransfer((int)v11, (int)&dword_1804C03FF, v17 + 8, 0, 7u, (PEVENT_DATA_DESCRIPTOR)v37);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((AppCloseTelemetry::ShellAppCrusherCloseApp *)((char *)this + 8));
}
