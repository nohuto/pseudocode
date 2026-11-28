/*
 * XREFs of ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z @ 0x180321A88
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x180324AB0 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18004CE30 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E2BC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x18004F92C (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x1801107EC (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgW.c)
 *     ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18013A470 (-zInternalStop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456444@Z @ 0x1802AC638 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1802AC638.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444@Z @ 0x1802AEDBC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@-$_tlgWriteTemplate@$$A6.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1802EDCD8 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 */

void __fastcall FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop(
        FilePickerTelemetryDesktop::PerformPostPickerTasks *this,
        unsigned __int8 a2,
        int a3,
        int a4)
{
  __int64 v4; // rax
  int v6; // r15d
  int v9; // ecx
  __int64 v10; // rdi
  __int64 v11; // rcx
  _QWORD *v12; // rax
  _DWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rax
  _DWORD *v18; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v20; // r8
  int v21; // edx
  __int64 v22; // rdi
  __int64 v23; // rcx
  _QWORD *v24; // rax
  _DWORD *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // r8
  _DWORD *v30; // rdi
  DWORD v31; // eax
  __int64 v32; // r8
  int v33; // edx
  int v34; // [rsp+C0h] [rbp-80h] BYREF
  int v35; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v36; // [rsp+C8h] [rbp-78h] BYREF
  int v37; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v38; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v39; // [rsp+D8h] [rbp-68h] BYREF
  int v40; // [rsp+E0h] [rbp-60h] BYREF
  int v41; // [rsp+E4h] [rbp-5Ch] BYREF
  __int64 v42; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v43; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v44; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v45; // [rsp+100h] [rbp-40h] BYREF
  __int64 v46; // [rsp+108h] [rbp-38h] BYREF
  __int64 v47; // [rsp+110h] [rbp-30h] BYREF
  __int64 v48; // [rsp+118h] [rbp-28h] BYREF
  __int64 v49; // [rsp+120h] [rbp-20h] BYREF
  __int64 v50; // [rsp+128h] [rbp-18h] BYREF
  __int64 v51[2]; // [rsp+130h] [rbp-10h] BYREF
  __int64 v52; // [rsp+170h] [rbp+30h] BYREF

  v4 = *((_QWORD *)this + 6);
  v6 = a2;
  v9 = *(_DWORD *)(v4 + 76);
  if ( a3 )
  {
    if ( v9 < 0 && v9 == *(_DWORD *)(v4 + 84) )
      v10 = v4 + 80;
    else
      v10 = 0LL;
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v12 = wil::details::static_lazy<FileExplorerLogging>::get(
            v11,
            _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    if ( v10 )
    {
      v13 = (_DWORD *)v12[1];
      if ( *v13 > 5u && tlgKeywordOn((__int64)v13, 0x400000000000LL) )
      {
        v43 = *(_QWORD *)(v10 + 112);
        v44 = *(_QWORD *)(v10 + 104);
        v16 = *((_QWORD *)this + 6);
        LODWORD(v42) = *(_DWORD *)(v10 + 96);
        v17 = *(_QWORD *)(v10 + 88);
        v39 = 0LL;
        v45 = v17;
        v46 = *(_QWORD *)(v10 + 80);
        LODWORD(v38) = *(_DWORD *)(v10 + 72);
        v47 = *(_QWORD *)(v10 + 64);
        v35 = *(_DWORD *)(v10 + 24);
        v48 = *(_QWORD *)(v10 + 16);
        v36 = *(_DWORD *)v10;
        v49 = *(_QWORD *)(v10 + 120);
        v37 = *(_DWORD *)(v10 + 56);
        v50 = *(_QWORD *)(v10 + 48);
        v34 = *(_DWORD *)(v10 + 4);
        LODWORD(v52) = a4;
        v40 = v6;
        v41 = a3;
        v51[0] = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v14,
          (unsigned __int8 *)dword_1804DB92C,
          (const GUID *)(v16 + 8),
          v15,
          (__int64)&v39,
          (__int64)v51,
          (__int64)&v34,
          (const char **)&v50,
          (__int64)&v37,
          (const char **)&v49,
          (__int64)&v36,
          (const WCHAR **)&v48,
          (__int64)&v35,
          (const char **)&v47,
          (__int64)&v38,
          (const char **)&v46,
          (const WCHAR **)&v45,
          (__int64)&v42,
          (const char **)&v44,
          (const WCHAR **)&v43,
          (__int64)&v41,
          (__int64)&v40,
          (__int64)&v52);
      }
    }
    else
    {
      v18 = (_DWORD *)v12[1];
      if ( *v18 > 5u && tlgKeywordOn(v12[1], 0x400000000000LL) )
      {
        CurrentThreadId = GetCurrentThreadId();
        v20 = *((_QWORD *)this + 6);
        v21 = *(_DWORD *)(v20 + 76);
        v39 = 0LL;
        v36 = CurrentThreadId;
        v35 = v21;
        LODWORD(v52) = a4;
        v34 = v6;
        v37 = a3;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)v18,
          byte_1804DB77B,
          (const GUID *)(v20 + 8),
          0LL,
          (__int64)&v39,
          (__int64)&v35,
          (__int64)&v36,
          (__int64)&v37,
          (__int64)&v34,
          (__int64)&v52);
      }
    }
  }
  else
  {
    if ( v9 < 0 && v9 == *(_DWORD *)(v4 + 84) )
      v22 = v4 + 80;
    else
      v22 = 0LL;
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v24 = wil::details::static_lazy<FileExplorerLogging>::get(
            v23,
            _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    if ( v22 )
    {
      v25 = (_DWORD *)v24[1];
      if ( *v25 > 5u && tlgKeywordOn((__int64)v25, 0x400000000000LL) )
      {
        v28 = *(_QWORD *)(v22 + 112);
        v29 = *((_QWORD *)this + 6);
        v43 = 0LL;
        v39 = v28;
        v51[0] = *(_QWORD *)(v22 + 104);
        LODWORD(v52) = *(_DWORD *)(v22 + 96);
        v50 = *(_QWORD *)(v22 + 88);
        v49 = *(_QWORD *)(v22 + 80);
        v34 = *(_DWORD *)(v22 + 72);
        v48 = *(_QWORD *)(v22 + 64);
        v37 = *(_DWORD *)(v22 + 24);
        v47 = *(_QWORD *)(v22 + 16);
        v36 = *(_DWORD *)v22;
        v46 = *(_QWORD *)(v22 + 120);
        v35 = *(_DWORD *)(v22 + 56);
        v45 = *(_QWORD *)(v22 + 48);
        LODWORD(v38) = *(_DWORD *)(v22 + 4);
        v44 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v26,
          (unsigned __int8 *)dword_1804DB7FE,
          (const GUID *)(v29 + 8),
          v27,
          (__int64)&v43,
          (__int64)&v44,
          (__int64)&v38,
          (const char **)&v45,
          (__int64)&v35,
          (const char **)&v46,
          (__int64)&v36,
          (const WCHAR **)&v47,
          (__int64)&v37,
          (const char **)&v48,
          (__int64)&v34,
          (const char **)&v49,
          (const WCHAR **)&v50,
          (__int64)&v52,
          (const char **)v51,
          (const WCHAR **)&v39);
      }
    }
    else
    {
      v30 = (_DWORD *)v24[1];
      if ( *v30 > 5u && tlgKeywordOn(v24[1], 0x400000000000LL) )
      {
        v31 = GetCurrentThreadId();
        v32 = *((_QWORD *)this + 6);
        v33 = *(_DWORD *)(v32 + 76);
        v39 = 0LL;
        LODWORD(v52) = v31;
        v34 = v33;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)v30,
          byte_1804DB724,
          (const GUID *)(v32 + 8),
          0LL,
          (__int64)&v39,
          (__int64)&v34,
          (__int64)&v52);
      }
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((FilePickerTelemetryDesktop::PerformPostPickerTasks *)((char *)this + 8));
}
