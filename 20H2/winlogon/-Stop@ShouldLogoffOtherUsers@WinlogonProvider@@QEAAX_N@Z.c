/*
 * XREFs of ?Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z @ 0x140086B88
 * Callers:
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x140086884 (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140029174 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x14005E9D8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x140071E38 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStop@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x140075884 (-zInternalStop@-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTa.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564563AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x140082FEC (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_140082FEC.c)
 */

void __fastcall WinlogonProvider::ShouldLogoffOtherUsers::Stop(WinlogonProvider::ShouldLogoffOtherUsers *this, char a2)
{
  int *v2; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  int v14; // ecx
  _BYTE v15[4]; // [rsp+B0h] [rbp-80h] BYREF
  int v16; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD v17; // [rsp+B8h] [rbp-78h] BYREF
  int v18; // [rsp+BCh] [rbp-74h] BYREF
  int v19; // [rsp+C0h] [rbp-70h] BYREF
  int v20; // [rsp+C4h] [rbp-6Ch] BYREF
  int v21; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v22; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v23; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v24; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v25; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v27; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v28; // [rsp+100h] [rbp-30h] BYREF
  __int64 v29; // [rsp+108h] [rbp-28h] BYREF
  __int64 v30; // [rsp+110h] [rbp-20h] BYREF
  __int64 v31; // [rsp+118h] [rbp-18h] BYREF
  __int64 v32; // [rsp+120h] [rbp-10h] BYREF
  char v33[32]; // [rsp+130h] [rbp+0h] BYREF
  __int64 *v34; // [rsp+150h] [rbp+20h]
  int v35; // [rsp+158h] [rbp+28h]
  int v36; // [rsp+15Ch] [rbp+2Ch]
  int *v37; // [rsp+160h] [rbp+30h]
  int v38; // [rsp+168h] [rbp+38h]
  int v39; // [rsp+16Ch] [rbp+3Ch]
  DWORD *v40; // [rsp+170h] [rbp+40h]
  int v41; // [rsp+178h] [rbp+48h]
  int v42; // [rsp+17Ch] [rbp+4Ch]
  __int64 *v43; // [rsp+180h] [rbp+50h]
  int v44; // [rsp+188h] [rbp+58h]
  int v45; // [rsp+18Ch] [rbp+5Ch]
  _BYTE *v46; // [rsp+190h] [rbp+60h]
  int v47; // [rsp+198h] [rbp+68h]
  int v48; // [rsp+19Ch] [rbp+6Ch]

  v2 = (int *)*((_QWORD *)this + 6);
  v5 = v2[19];
  if ( v5 < 0 && v5 == v2[21] )
    v6 = v2 + 20;
  else
    v6 = 0LL;
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v8 = wil::details::static_lazy<WinlogonProvider>::get(
         v7,
         _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  if ( v6 )
  {
    v9 = v8[1];
    if ( *(_DWORD *)v9 > 5u
      && (*(_QWORD *)(v9 + 16) & 0x800000000000LL) != 0
      && (*(_QWORD *)(v9 + 24) & 0x800000000000LL) == *(_QWORD *)(v9 + 24) )
    {
      v25 = *((_QWORD *)v6 + 14);
      v10 = *((_QWORD *)this + 6);
      v26 = *((_QWORD *)v6 + 13);
      v18 = v6[24];
      v27 = *((_QWORD *)v6 + 11);
      v28 = *((_QWORD *)v6 + 10);
      v19 = v6[18];
      v29 = *((_QWORD *)v6 + 8);
      v20 = v6[6];
      v30 = *((_QWORD *)v6 + 2);
      v21 = *v6;
      v31 = *((_QWORD *)v6 + 15);
      v16 = v6[14];
      v32 = *((_QWORD *)v6 + 6);
      v17 = v6[1];
      v24 = 0x1000000LL;
      v22 = 0x1000000LL;
      v23 = 0x1000000LL;
      v15[0] = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
        v9,
        (unsigned __int8 *)dword_1400AA5F9,
        (const GUID *)(v10 + 8),
        v9,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v17,
        (const unsigned __int16 **)&v32,
        (__int64)&v16,
        (const unsigned __int16 **)&v31,
        (__int64)&v21,
        (const WCHAR **)&v30,
        (__int64)&v20,
        (const unsigned __int16 **)&v29,
        (__int64)&v19,
        (const unsigned __int16 **)&v28,
        (const WCHAR **)&v27,
        (__int64)&v18,
        (const unsigned __int16 **)&v26,
        (const WCHAR **)&v25,
        (__int64)&v24,
        (__int64)v15);
    }
  }
  else
  {
    v11 = v8[1];
    if ( *(_DWORD *)v11 > 5u
      && (*(_QWORD *)(v11 + 16) & 0x800000000000LL) != 0
      && (*(_QWORD *)(v11 + 24) & 0x800000000000LL) == *(_QWORD *)(v11 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v13 = *((_QWORD *)this + 6);
      v48 = 0;
      v45 = 0;
      v42 = 0;
      v14 = *(_DWORD *)(v13 + 76);
      v39 = 0;
      v36 = 0;
      v17 = CurrentThreadId;
      v46 = v15;
      v43 = &v23;
      v40 = &v17;
      v37 = &v16;
      v16 = v14;
      v34 = &v22;
      v23 = 0x1000000LL;
      v22 = 0x1000000LL;
      v41 = 4;
      v38 = 4;
      v15[0] = a2;
      v47 = 1;
      v44 = 8;
      v35 = 8;
      tlgWriteTransfer_EtwEventWriteTransfer(
        v11,
        (unsigned __int8 *)dword_1400AA750,
        (const GUID *)(v13 + 8),
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v33);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((WinlogonProvider::ShouldLogoffOtherUsers *)((char *)this + 8));
}
