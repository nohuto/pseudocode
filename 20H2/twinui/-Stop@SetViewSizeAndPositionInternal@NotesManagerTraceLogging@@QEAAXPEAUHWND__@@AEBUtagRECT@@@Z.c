/*
 * XREFs of ?Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x1802BDB60
 * Callers:
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x1802CFC00 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004D1E8 (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E414 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18005335C (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644534444@Z @ 0x1802ADEA8 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1802ADEA8.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@434444@Z @ 0x1802AF6E4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@@-$_tlgWriteTemplat.c)
 */

void __fastcall NotesManagerTraceLogging::SetViewSizeAndPositionInternal::Stop(
        NotesManagerTraceLogging::SetViewSizeAndPositionInternal *this,
        __int64 a2,
        const struct tagRECT *a3)
{
  __int64 v3; // rdi
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // r9
  _DWORD *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  _DWORD *v15; // rdi
  DWORD CurrentThreadId; // eax
  LONG bottom; // ecx
  __int64 v18; // r8
  int v19; // edx
  __int64 v20; // r9
  int v21; // [rsp+E0h] [rbp-80h] BYREF
  DWORD v22; // [rsp+E4h] [rbp-7Ch] BYREF
  __int64 v23; // [rsp+E8h] [rbp-78h] BYREF
  LONG top; // [rsp+F0h] [rbp-70h] BYREF
  LONG left; // [rsp+F4h] [rbp-6Ch] BYREF
  int v26; // [rsp+F8h] [rbp-68h] BYREF
  int v27; // [rsp+FCh] [rbp-64h] BYREF
  int v28; // [rsp+100h] [rbp-60h] BYREF
  int v29; // [rsp+104h] [rbp-5Ch] BYREF
  __int64 v30; // [rsp+108h] [rbp-58h] BYREF
  __int64 v31; // [rsp+110h] [rbp-50h] BYREF
  __int64 v32; // [rsp+118h] [rbp-48h] BYREF
  __int64 v33; // [rsp+120h] [rbp-40h] BYREF
  __int64 v34; // [rsp+128h] [rbp-38h] BYREF
  __int64 v35; // [rsp+130h] [rbp-30h] BYREF
  __int64 v36; // [rsp+138h] [rbp-28h] BYREF
  __int64 v37; // [rsp+140h] [rbp-20h] BYREF
  __int64 v38; // [rsp+148h] [rbp-18h] BYREF
  __int64 v39; // [rsp+150h] [rbp-10h] BYREF
  __int64 v40; // [rsp+158h] [rbp-8h] BYREF
  __int64 v41; // [rsp+160h] [rbp+0h] BYREF
  __int64 v42; // [rsp+190h] [rbp+30h] BYREF
  __int64 v43; // [rsp+1A8h] [rbp+48h] BYREF

  v3 = *((_QWORD *)this + 6);
  v7 = *(_DWORD *)(v3 + 76);
  if ( v7 < 0 && v7 == *(_DWORD *)(v3 + 84) )
    v8 = v3 + 80;
  else
    v8 = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v10 = wil::details::static_lazy<NotesManagerLogging>::get(
          v9,
          _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v8 )
  {
    v12 = (_DWORD *)v10[1];
    if ( *v12 > 5u )
    {
      LODWORD(v42) = a3->bottom;
      LODWORD(v43) = a3->right;
      top = a3->top;
      left = a3->left;
      v33 = *(_QWORD *)(v8 + 40);
      v26 = *(_DWORD *)(v8 + 60);
      v27 = *(_DWORD *)(v8 + 8);
      v13 = *(_QWORD *)(v8 + 112);
      v31 = 0LL;
      v14 = *((_QWORD *)this + 6);
      v34 = v13;
      v35 = *(_QWORD *)(v8 + 104);
      v28 = *(_DWORD *)(v8 + 96);
      v36 = *(_QWORD *)(v8 + 88);
      v37 = *(_QWORD *)(v8 + 80);
      v29 = *(_DWORD *)(v8 + 72);
      v38 = *(_QWORD *)(v8 + 64);
      v21 = *(_DWORD *)(v8 + 24);
      v39 = *(_QWORD *)(v8 + 16);
      v22 = *(_DWORD *)v8;
      v40 = *(_QWORD *)(v8 + 120);
      LODWORD(v23) = *(_DWORD *)(v8 + 56);
      v41 = *(_QWORD *)(v8 + 48);
      HIDWORD(v23) = *(_DWORD *)(v8 + 4);
      v32 = a2;
      v30 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v12,
        (unsigned __int8 *)dword_1804D6198,
        (const GUID *)(v14 + 8),
        v11,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v23 + 4,
        (const char **)&v41,
        (__int64)&v23,
        (const char **)&v40,
        (__int64)&v22,
        (const WCHAR **)&v39,
        (__int64)&v21,
        (const char **)&v38,
        (__int64)&v29,
        (const char **)&v37,
        (const WCHAR **)&v36,
        (__int64)&v28,
        (const char **)&v35,
        (const WCHAR **)&v34,
        (__int64)&v27,
        (__int64)&v26,
        (const char **)&v33,
        (__int64)&v32,
        (__int64)&left,
        (__int64)&top,
        (__int64)&v43,
        (__int64)&v42);
    }
  }
  else
  {
    v15 = (_DWORD *)v10[1];
    if ( *v15 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      bottom = a3->bottom;
      v18 = *((_QWORD *)this + 6);
      v19 = *(_DWORD *)(v18 + 76);
      v30 = 0LL;
      v22 = CurrentThreadId;
      LODWORD(v42) = bottom;
      LODWORD(v43) = a3->right;
      v23 = *(_QWORD *)&a3->left;
      v21 = v19;
      v31 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v15,
        byte_1804D6119,
        (const GUID *)(v18 + 8),
        v20,
        (__int64)&v30,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v31,
        (__int64)&v23,
        (__int64)&v23 + 4,
        (__int64)&v43,
        (__int64)&v42);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)((char *)this + 8));
}
