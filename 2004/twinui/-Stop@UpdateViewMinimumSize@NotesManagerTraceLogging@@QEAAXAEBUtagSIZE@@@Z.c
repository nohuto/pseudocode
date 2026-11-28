/*
 * XREFs of ?Stop@UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAAXAEBUtagSIZE@@@Z @ 0x1802BE4C0
 * Callers:
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1802D1AF0 (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004D0E0 (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E2BC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180081E98 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644544@Z @ 0x1802ADA64 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1802ADA64.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x1802AED1C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
 */

void __fastcall NotesManagerTraceLogging::UpdateViewMinimumSize::Stop(
        NotesManagerTraceLogging::UpdateViewMinimumSize *this,
        const struct tagSIZE *a2)
{
  int *v2; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // r9
  _DWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  _DWORD *v13; // rdi
  DWORD CurrentThreadId; // eax
  LONG cy; // ecx
  __int64 v16; // r8
  int v17; // edx
  int v18; // [rsp+D0h] [rbp-80h] BYREF
  int v19; // [rsp+D4h] [rbp-7Ch] BYREF
  int v20; // [rsp+D8h] [rbp-78h] BYREF
  int v21; // [rsp+DCh] [rbp-74h] BYREF
  int v22; // [rsp+E0h] [rbp-70h] BYREF
  int v23; // [rsp+E4h] [rbp-6Ch] BYREF
  int v24; // [rsp+E8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+F8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+100h] [rbp-50h] BYREF
  __int64 v28; // [rsp+108h] [rbp-48h] BYREF
  __int64 v29; // [rsp+110h] [rbp-40h] BYREF
  __int64 v30; // [rsp+118h] [rbp-38h] BYREF
  __int64 v31; // [rsp+120h] [rbp-30h] BYREF
  __int64 v32; // [rsp+128h] [rbp-28h] BYREF
  __int64 v33; // [rsp+130h] [rbp-20h] BYREF
  __int64 v34; // [rsp+138h] [rbp-18h] BYREF
  __int64 v35; // [rsp+140h] [rbp-10h] BYREF
  __int64 v36; // [rsp+170h] [rbp+20h] BYREF
  __int64 v37; // [rsp+180h] [rbp+30h] BYREF
  __int64 v38; // [rsp+188h] [rbp+38h] BYREF

  v2 = (int *)*((_QWORD *)this + 6);
  v5 = v2[19];
  if ( v5 < 0 && v5 == v2[21] )
    v6 = v2 + 20;
  else
    v6 = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v8 = wil::details::static_lazy<NotesManagerLogging>::get(
         v7,
         _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v6 )
  {
    v10 = (_DWORD *)v8[1];
    if ( *v10 > 5u )
    {
      LODWORD(v36) = a2->cy;
      LODWORD(v37) = a2->cx;
      v26 = *((_QWORD *)v6 + 5);
      LODWORD(v38) = v6[15];
      v19 = v6[2];
      v27 = *((_QWORD *)v6 + 14);
      v28 = *((_QWORD *)v6 + 13);
      v20 = v6[24];
      v11 = *((_QWORD *)v6 + 11);
      v25 = 0LL;
      v12 = *((_QWORD *)this + 6);
      v29 = v11;
      v30 = *((_QWORD *)v6 + 10);
      v21 = v6[18];
      v31 = *((_QWORD *)v6 + 8);
      v22 = v6[6];
      v32 = *((_QWORD *)v6 + 2);
      v23 = *v6;
      v33 = *((_QWORD *)v6 + 15);
      v24 = v6[14];
      v34 = *((_QWORD *)v6 + 6);
      v18 = v6[1];
      v35 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v10,
        (unsigned __int8 *)dword_1804D1CB3,
        (const GUID *)(v12 + 8),
        v9,
        (__int64)&v25,
        (__int64)&v35,
        (__int64)&v18,
        (const char **)&v34,
        (__int64)&v24,
        (const char **)&v33,
        (__int64)&v23,
        (const WCHAR **)&v32,
        (__int64)&v22,
        (const char **)&v31,
        (__int64)&v21,
        (const char **)&v30,
        (const WCHAR **)&v29,
        (__int64)&v20,
        (const char **)&v28,
        (const WCHAR **)&v27,
        (__int64)&v19,
        (__int64)&v38,
        (const char **)&v26,
        (__int64)&v37,
        (__int64)&v36);
    }
  }
  else
  {
    v13 = (_DWORD *)v8[1];
    if ( *v13 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      cy = a2->cy;
      v16 = *((_QWORD *)this + 6);
      v17 = *(_DWORD *)(v16 + 76);
      v25 = 0LL;
      LODWORD(v38) = CurrentThreadId;
      LODWORD(v36) = cy;
      LODWORD(v37) = a2->cx;
      v18 = v17;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v13,
        byte_1804D2014,
        (const GUID *)(v16 + 8),
        0LL,
        (__int64)&v25,
        (__int64)&v18,
        (__int64)&v38,
        (__int64)&v37,
        (__int64)&v36);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::UpdateViewMinimumSize *)((char *)this + 8));
}
