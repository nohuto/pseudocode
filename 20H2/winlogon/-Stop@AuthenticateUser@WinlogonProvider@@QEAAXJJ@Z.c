/*
 * XREFs of ?Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z @ 0x1400718E0
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140009160 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140029174 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x14005E9D8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456344@Z @ 0x14006E328 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_14006E328.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x140071E38 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStop@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x140075884 (-zInternalStop@-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTa.c)
 */

void __fastcall WinlogonProvider::AuthenticateUser::Stop(WinlogonProvider::AuthenticateUser *this, int a2, int a3)
{
  __int64 v3; // rdi
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v15; // r8
  int v16; // ecx
  int v17; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v18; // [rsp+C4h] [rbp-7Ch] BYREF
  int v19; // [rsp+C8h] [rbp-78h] BYREF
  int v20; // [rsp+CCh] [rbp-74h] BYREF
  int v21; // [rsp+D0h] [rbp-70h] BYREF
  int v22; // [rsp+D4h] [rbp-6Ch] BYREF
  int v23; // [rsp+D8h] [rbp-68h] BYREF
  int v24; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v28; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+100h] [rbp-40h] BYREF
  __int64 v30; // [rsp+108h] [rbp-38h] BYREF
  __int64 v31; // [rsp+110h] [rbp-30h] BYREF
  __int64 v32; // [rsp+118h] [rbp-28h] BYREF
  __int64 v33; // [rsp+120h] [rbp-20h] BYREF
  __int64 v34; // [rsp+128h] [rbp-18h] BYREF
  __int64 v35; // [rsp+130h] [rbp-10h] BYREF
  char v36[32]; // [rsp+140h] [rbp+0h] BYREF
  __int64 *v37; // [rsp+160h] [rbp+20h]
  int v38; // [rsp+168h] [rbp+28h]
  int v39; // [rsp+16Ch] [rbp+2Ch]
  int *v40; // [rsp+170h] [rbp+30h]
  int v41; // [rsp+178h] [rbp+38h]
  int v42; // [rsp+17Ch] [rbp+3Ch]
  DWORD *v43; // [rsp+180h] [rbp+40h]
  int v44; // [rsp+188h] [rbp+48h]
  int v45; // [rsp+18Ch] [rbp+4Ch]
  __int64 *v46; // [rsp+190h] [rbp+50h]
  int v47; // [rsp+198h] [rbp+58h]
  int v48; // [rsp+19Ch] [rbp+5Ch]
  int *v49; // [rsp+1A0h] [rbp+60h]
  int v50; // [rsp+1A8h] [rbp+68h]
  int v51; // [rsp+1ACh] [rbp+6Ch]
  int *v52; // [rsp+1B0h] [rbp+70h]
  int v53; // [rsp+1B8h] [rbp+78h]
  int v54; // [rsp+1BCh] [rbp+7Ch]

  v3 = *((_QWORD *)this + 6);
  v7 = *(_DWORD *)(v3 + 76);
  if ( v7 < 0 && v7 == *(_DWORD *)(v3 + 84) )
    v8 = v3 + 80;
  else
    v8 = 0LL;
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  v10 = wil::details::static_lazy<WinlogonProvider>::get(
          v9,
          _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  if ( v8 )
  {
    v11 = v10[1];
    if ( *(_DWORD *)v11 > 5u
      && (*(_QWORD *)(v11 + 16) & 0x800000000000LL) != 0
      && (*(_QWORD *)(v11 + 24) & 0x800000000000LL) == *(_QWORD *)(v11 + 24) )
    {
      v28 = *(_QWORD *)(v8 + 112);
      v29 = *(_QWORD *)(v8 + 104);
      v12 = *((_QWORD *)this + 6);
      v23 = *(_DWORD *)(v8 + 96);
      v30 = *(_QWORD *)(v8 + 88);
      v31 = *(_QWORD *)(v8 + 80);
      v24 = *(_DWORD *)(v8 + 72);
      v32 = *(_QWORD *)(v8 + 64);
      v17 = *(_DWORD *)(v8 + 24);
      v33 = *(_QWORD *)(v8 + 16);
      v18 = *(_DWORD *)v8;
      v34 = *(_QWORD *)(v8 + 120);
      v19 = *(_DWORD *)(v8 + 56);
      v35 = *(_QWORD *)(v8 + 48);
      v20 = *(_DWORD *)(v8 + 4);
      v27 = 0x1000000LL;
      v25 = 0x1000000LL;
      v26 = 0x1000000LL;
      v21 = a3;
      v22 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v11,
        (unsigned __int8 *)dword_1400A9384,
        (const GUID *)(v12 + 8),
        v11,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v20,
        (const unsigned __int16 **)&v35,
        (__int64)&v19,
        (const unsigned __int16 **)&v34,
        (__int64)&v18,
        (const WCHAR **)&v33,
        (__int64)&v17,
        (const unsigned __int16 **)&v32,
        (__int64)&v24,
        (const unsigned __int16 **)&v31,
        (const WCHAR **)&v30,
        (__int64)&v23,
        (const unsigned __int16 **)&v29,
        (const WCHAR **)&v28,
        (__int64)&v27,
        (__int64)&v22,
        (__int64)&v21);
    }
  }
  else
  {
    v13 = v10[1];
    if ( *(_DWORD *)v13 > 5u
      && (*(_QWORD *)(v13 + 16) & 0x800000000000LL) != 0
      && (*(_QWORD *)(v13 + 24) & 0x800000000000LL) == *(_QWORD *)(v13 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v15 = *((_QWORD *)this + 6);
      v54 = 0;
      v51 = 0;
      v48 = 0;
      v16 = *(_DWORD *)(v15 + 76);
      v45 = 0;
      v42 = 0;
      v39 = 0;
      v18 = CurrentThreadId;
      v52 = &v20;
      v49 = &v19;
      v46 = &v26;
      v43 = &v18;
      v40 = &v17;
      v17 = v16;
      v37 = &v25;
      v26 = 0x1000000LL;
      v25 = 0x1000000LL;
      v53 = 4;
      v50 = 4;
      v44 = 4;
      v41 = 4;
      v20 = a3;
      v19 = a2;
      v47 = 8;
      v38 = 8;
      tlgWriteTransfer_EtwEventWriteTransfer(
        v13,
        (unsigned __int8 *)dword_1400A94CF,
        (const GUID *)(v15 + 8),
        0LL,
        8u,
        (PEVENT_DATA_DESCRIPTOR)v36);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((WinlogonProvider::AuthenticateUser *)((char *)this + 8));
}
