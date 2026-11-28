/*
 * XREFs of ?DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801A5370
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800424F4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180190570 (-DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801A5AB4 (-IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801A5AEC (-IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MiniSlot::DoCaptureState(
        Microsoft::Diagnostics::MiniSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  const char *v5; // r9
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  _QWORD *v8; // r13
  _QWORD *i; // rbx
  __int64 *v10; // r12
  __int64 *v11; // rax
  _WORD *v12; // rax
  const WCHAR *v13; // rdx
  const WCHAR *v14; // rdx
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  const GUID *v17; // r8
  const GUID *v18; // r9
  bool IsMiniPermitted; // [rsp+30h] [rbp-108h] BYREF
  bool IsMiniContentPermitted; // [rsp+31h] [rbp-107h] BYREF
  __int64 *v21; // [rsp+38h] [rbp-100h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-F8h] BYREF
  LPCWSTR pwsz[5]; // [rsp+50h] [rbp-E8h] BYREF
  int v24; // [rsp+78h] [rbp-C0h]
  int v25; // [rsp+7Ch] [rbp-BCh]
  bool *p_IsMiniContentPermitted; // [rsp+80h] [rbp-B8h]
  int v27; // [rsp+88h] [rbp-B0h]
  int v28; // [rsp+8Ch] [rbp-ACh]
  char *v29; // [rsp+90h] [rbp-A8h]
  int v30; // [rsp+98h] [rbp-A0h]
  int v31; // [rsp+9Ch] [rbp-9Ch]
  __int64 **v32; // [rsp+A0h] [rbp-98h]
  int v33; // [rsp+A8h] [rbp-90h]
  int v34; // [rsp+ACh] [rbp-8Ch]
  char pData[32]; // [rsp+B0h] [rbp-88h] BYREF
  char v36[16]; // [rsp+D0h] [rbp-68h] BYREF
  _QWORD *v37; // [rsp+E0h] [rbp-58h]
  int v38; // [rsp+E8h] [rbp-50h]
  int v39; // [rsp+ECh] [rbp-4Ch]
  _QWORD *v40; // [rsp+F0h] [rbp-48h]
  int v41; // [rsp+F8h] [rbp-40h]
  int v42; // [rsp+FCh] [rbp-3Ch]
  _QWORD *v43; // [rsp+100h] [rbp-38h]
  int v44; // [rsp+108h] [rbp-30h]
  int v45; // [rsp+10Ch] [rbp-2Ch]
  char v46[16]; // [rsp+110h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v22[1] = -2LL;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DFB9B, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pwsz);
  Microsoft::Diagnostics::TraceSlot::DoCaptureState(this, a2, (__int64)a3, a4);
  try
  {
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
    {
      IsMiniPermitted = Microsoft::Diagnostics::MiniSlot::IsMiniPermitted(this);
      pwsz[4] = (LPCWSTR)&IsMiniPermitted;
      v24 = 1;
      v25 = 0;
      IsMiniContentPermitted = Microsoft::Diagnostics::MiniSlot::IsMiniContentPermitted(this);
      p_IsMiniContentPermitted = &IsMiniContentPermitted;
      v27 = 1;
      v28 = 0;
      v29 = (char *)this + 928;
      v30 = 4;
      v31 = 0;
      v21 = (__int64 *)*((_QWORD *)this + 110);
      v32 = &v21;
      v33 = 8;
      v34 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DFA9E, v6, v7, 6u, (EVENT_DATA_DESCRIPTOR *)pwsz);
    }
    v8 = (_QWORD *)*((_QWORD *)this + 109);
    for ( i = (_QWORD *)*v8; i != v8; i = (_QWORD *)*i )
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)pwsz);
      v10 = (__int64 *)i[9];
      v11 = (__int64 *)i[10];
      v21 = v11;
      while ( v10 != v11 )
      {
        v12 = Microsoft::Diagnostics::WideStringStream::operator<<(pwsz, *v10);
        Microsoft::Diagnostics::WideStringStream::operator<<(v12, (__int64)L" ");
        ++v10;
        v11 = v21;
      }
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
      {
        v13 = (const WCHAR *)(i + 2);
        if ( i[5] >= 8uLL )
          v13 = (const WCHAR *)i[2];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, v13);
        v37 = i + 6;
        v38 = 16;
        v39 = 0;
        v40 = i + 8;
        v41 = 4;
        v42 = 0;
        v22[0] = (__int64)(i[10] - i[9]) >> 3;
        v43 = v22;
        v44 = 8;
        v45 = 0;
        v14 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v14 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v14);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DFB0F, v15, v16, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy_deallocate((__int64)pwsz);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x44F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      v5);
  }
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DFB71, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)pwsz);
}
