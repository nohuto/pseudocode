/*
 * XREFs of ?Stop@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802BB1EC
 * Callers:
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802CAB30 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004D0E0 (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E2BC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180081E98 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644534444@Z @ 0x1802AD348 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1802AD348.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@434444@Z @ 0x1802AEB84 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@@-$_tlgWriteTemplat.c)
 */

void __fastcall NotesManagerTraceLogging::GetViewSizeAndPositionInternal::Stop(
        NotesManagerTraceLogging::GetViewSizeAndPositionInternal *this,
        __int64 a2,
        const struct tagSIZE *a3,
        const struct tagPOINT *a4)
{
  __int64 v4; // rdi
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // r9
  _DWORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  _DWORD *v17; // rdi
  DWORD CurrentThreadId; // eax
  LONG y; // ecx
  __int64 v20; // r8
  int v21; // edx
  __int64 v22; // r9
  int v23; // [rsp+E8h] [rbp-80h] BYREF
  DWORD v24; // [rsp+ECh] [rbp-7Ch] BYREF
  __int64 v25; // [rsp+F0h] [rbp-78h] BYREF
  LONG v26; // [rsp+F8h] [rbp-70h] BYREF
  LONG x; // [rsp+FCh] [rbp-6Ch] BYREF
  LONG cy; // [rsp+100h] [rbp-68h] BYREF
  LONG cx; // [rsp+104h] [rbp-64h] BYREF
  int v30; // [rsp+108h] [rbp-60h] BYREF
  int v31; // [rsp+10Ch] [rbp-5Ch] BYREF
  int v32; // [rsp+110h] [rbp-58h] BYREF
  __int64 v33; // [rsp+118h] [rbp-50h] BYREF
  __int64 v34; // [rsp+120h] [rbp-48h] BYREF
  __int64 v35; // [rsp+128h] [rbp-40h] BYREF
  __int64 v36; // [rsp+130h] [rbp-38h] BYREF
  __int64 v37; // [rsp+138h] [rbp-30h] BYREF
  __int64 v38; // [rsp+140h] [rbp-28h] BYREF
  __int64 v39; // [rsp+148h] [rbp-20h] BYREF
  __int64 v40; // [rsp+150h] [rbp-18h] BYREF
  __int64 v41; // [rsp+158h] [rbp-10h] BYREF
  __int64 v42; // [rsp+160h] [rbp-8h] BYREF
  __int64 v43; // [rsp+168h] [rbp+0h] BYREF
  __int64 v44; // [rsp+170h] [rbp+8h] BYREF
  __int64 v45; // [rsp+198h] [rbp+30h] BYREF

  v4 = *((_QWORD *)this + 6);
  v9 = *(_DWORD *)(v4 + 76);
  if ( v9 < 0 && v9 == *(_DWORD *)(v4 + 84) )
    v10 = v4 + 80;
  else
    v10 = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v12 = wil::details::static_lazy<NotesManagerLogging>::get(
          v11,
          _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v10 )
  {
    v14 = (_DWORD *)v12[1];
    if ( *v14 > 5u )
    {
      LODWORD(v45) = a4->y;
      x = a4->x;
      cy = a3->cy;
      cx = a3->cx;
      v36 = *(_QWORD *)(v10 + 40);
      v30 = *(_DWORD *)(v10 + 60);
      v31 = *(_DWORD *)(v10 + 8);
      v15 = *(_QWORD *)(v10 + 112);
      v34 = 0LL;
      v16 = *((_QWORD *)this + 6);
      v37 = v15;
      v38 = *(_QWORD *)(v10 + 104);
      v32 = *(_DWORD *)(v10 + 96);
      v39 = *(_QWORD *)(v10 + 88);
      v40 = *(_QWORD *)(v10 + 80);
      v23 = *(_DWORD *)(v10 + 72);
      v41 = *(_QWORD *)(v10 + 64);
      v24 = *(_DWORD *)(v10 + 24);
      v42 = *(_QWORD *)(v10 + 16);
      LODWORD(v25) = *(_DWORD *)v10;
      v43 = *(_QWORD *)(v10 + 120);
      HIDWORD(v25) = *(_DWORD *)(v10 + 56);
      v44 = *(_QWORD *)(v10 + 48);
      v26 = *(_DWORD *)(v10 + 4);
      v35 = a2;
      v33 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v14,
        (unsigned __int8 *)dword_1804D259A,
        (const GUID *)(v16 + 8),
        v13,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v26,
        (const char **)&v44,
        (__int64)&v25 + 4,
        (const char **)&v43,
        (__int64)&v25,
        (const WCHAR **)&v42,
        (__int64)&v24,
        (const char **)&v41,
        (__int64)&v23,
        (const char **)&v40,
        (const WCHAR **)&v39,
        (__int64)&v32,
        (const char **)&v38,
        (const WCHAR **)&v37,
        (__int64)&v31,
        (__int64)&v30,
        (const char **)&v36,
        (__int64)&v35,
        (__int64)&cx,
        (__int64)&cy,
        (__int64)&x,
        (__int64)&v45);
    }
  }
  else
  {
    v17 = (_DWORD *)v12[1];
    if ( *v17 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      y = a4->y;
      v20 = *((_QWORD *)this + 6);
      v21 = *(_DWORD *)(v20 + 76);
      v33 = 0LL;
      v24 = CurrentThreadId;
      LODWORD(v45) = y;
      v26 = a4->x;
      v25 = (__int64)*a3;
      v23 = v21;
      v34 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v17,
        byte_1804D2715,
        (const GUID *)(v20 + 8),
        v22,
        (__int64)&v33,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v34,
        (__int64)&v25,
        (__int64)&v25 + 4,
        (__int64)&v26,
        (__int64)&v45);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::GetViewSizeAndPositionInternal *)((char *)this + 8));
}
