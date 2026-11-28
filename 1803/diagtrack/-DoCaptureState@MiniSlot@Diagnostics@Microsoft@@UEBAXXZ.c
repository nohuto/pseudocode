/*
 * XREFs of ?DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18014C640
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180041318 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18013E6F0 (-DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18014CD44 (-IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MiniSlot::DoCaptureState(
        Microsoft::Diagnostics::MiniSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  const GUID *v5; // r8
  const char *v6; // r9
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  _QWORD *v9; // r15
  _QWORD *i; // rbx
  __int64 *v11; // r14
  __int64 *v12; // r12
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  const WCHAR *v15; // rdx
  const WCHAR *v16; // rdx
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  bool IsMiniPermitted; // [rsp+30h] [rbp-108h] BYREF
  _QWORD v20[3]; // [rsp+38h] [rbp-100h] BYREF
  LPCWSTR pwsz[5]; // [rsp+50h] [rbp-E8h] BYREF
  int v22; // [rsp+78h] [rbp-C0h]
  int v23; // [rsp+7Ch] [rbp-BCh]
  char *v24; // [rsp+80h] [rbp-B8h]
  int v25; // [rsp+88h] [rbp-B0h]
  int v26; // [rsp+8Ch] [rbp-ACh]
  _QWORD *v27; // [rsp+90h] [rbp-A8h]
  int v28; // [rsp+98h] [rbp-A0h]
  int v29; // [rsp+9Ch] [rbp-9Ch]
  _BYTE pData[32]; // [rsp+A0h] [rbp-98h] BYREF
  _BYTE v31[16]; // [rsp+C0h] [rbp-78h] BYREF
  _QWORD *v32; // [rsp+D0h] [rbp-68h]
  int v33; // [rsp+D8h] [rbp-60h]
  int v34; // [rsp+DCh] [rbp-5Ch]
  _QWORD *v35; // [rsp+E0h] [rbp-58h]
  int v36; // [rsp+E8h] [rbp-50h]
  int v37; // [rsp+ECh] [rbp-4Ch]
  _QWORD *v38; // [rsp+F0h] [rbp-48h]
  int v39; // [rsp+F8h] [rbp-40h]
  int v40; // [rsp+FCh] [rbp-3Ch]
  _BYTE v41[16]; // [rsp+100h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v20[1] = -2LL;
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x80040) != 0 && (qword_1802D0108 & 0x80040) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180235624, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pwsz);
  try
  {
    Microsoft::Diagnostics::TraceSlot::DoCaptureState(this, a2, a3, a4);
    if ( (unsigned int)hProvider > 5
      && (qword_1802D0100 & 0x80040) != 0
      && (qword_1802D0108 & 0x80040) == qword_1802D0108 )
    {
      IsMiniPermitted = Microsoft::Diagnostics::MiniSlot::IsMiniPermitted(this);
      pwsz[4] = (LPCWSTR)&IsMiniPermitted;
      v22 = 1;
      v23 = 0;
      v24 = (char *)this + 632;
      v25 = 4;
      v26 = 0;
      v20[0] = *((_QWORD *)this + 73);
      v27 = v20;
      v28 = 8;
      v29 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802356B0, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)pwsz);
    }
    v9 = (_QWORD *)*((_QWORD *)this + 72);
    for ( i = (_QWORD *)*v9; i != v9; i = (_QWORD *)*i )
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)pwsz);
      v11 = (__int64 *)i[9];
      v12 = (__int64 *)i[10];
      while ( v11 != v12 )
      {
        v13 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (Microsoft::Diagnostics::WideStringStream *)pwsz,
                *v11);
        Microsoft::Diagnostics::WideStringStream::AppendString(v13, L" ", 1uLL);
        ++v11;
      }
      if ( (unsigned int)hProvider > 5
        && (qword_1802D0100 & 0x80040) != 0
        && (qword_1802D0108 & 0x80040) == qword_1802D0108 )
      {
        v15 = (const WCHAR *)(i + 2);
        if ( i[5] >= 8uLL )
          v15 = (const WCHAR *)i[2];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, v15);
        v32 = i + 6;
        v33 = 16;
        v34 = 0;
        v35 = i + 8;
        v36 = 4;
        v37 = 0;
        v20[0] = (__int64)(i[10] - i[9]) >> 3;
        v38 = v20;
        v39 = 8;
        v40 = 0;
        v16 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v16 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v16);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023564E, v17, v18, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy_deallocate((__int64)pwsz);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3D3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      v6);
  }
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x80040) != 0 && (qword_1802D0108 & 0x80040) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802355FA, v5, (LPCGUID)v6, 2u, (EVENT_DATA_DESCRIPTOR *)pwsz);
}
