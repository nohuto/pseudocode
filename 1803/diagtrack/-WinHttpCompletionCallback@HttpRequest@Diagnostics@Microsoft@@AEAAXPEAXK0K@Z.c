/*
 * XREFs of ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXK0K@Z @ 0x1800CEA4C
 * Callers:
 *     ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x1800CEA00 (-StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180041318 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800A4EE8 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A84C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CE420 (-OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXPEBEK@Z @ 0x1800CE464 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXPEBEK@Z.c)
 *     ?OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CE50C (-OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CE580 (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x1800CE6A4 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z @ 0x1800CE764 (-OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback(
        Microsoft::Diagnostics::HttpRequest *this,
        void *a2,
        unsigned int a3,
        unsigned __int8 *a4,
        unsigned int a5)
{
  unsigned int v5; // r14d
  unsigned int *v6; // rsi
  const GUID *v7; // r8
  const GUID *v8; // r9
  unsigned __int8 v9; // bl
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  Microsoft::Diagnostics::WideStringStream *v12; // rax
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  Microsoft::Diagnostics::WideStringStream *v14; // rax
  Microsoft::Diagnostics::WideStringStream *v15; // rax
  Microsoft::Diagnostics::WideStringStream *v16; // rax
  Microsoft::Diagnostics::WideStringStream *v17; // rax
  Microsoft::Diagnostics::WideStringStream *v18; // rax
  Microsoft::Diagnostics::WideStringStream *v19; // rax
  Microsoft::Diagnostics::WideStringStream *v20; // rax
  Microsoft::Diagnostics::WideStringStream *v21; // rax
  const unsigned __int16 *v22; // rdx
  _FILETIME v23; // rcx
  const GUID *v24; // r8
  __int64 v25; // r9
  unsigned int v26; // ecx
  Microsoft::Diagnostics::SevilleEventlogManager *v27; // rax
  Microsoft::Diagnostics::WideStringStream *v28; // rax
  Microsoft::Diagnostics::WideStringStream *v29; // rax
  const unsigned __int16 *v30; // rdx
  _FILETIME v31; // rcx
  int v32; // eax
  unsigned int v33; // [rsp+30h] [rbp-1D8h] BYREF
  unsigned int v34; // [rsp+38h] [rbp-1D0h] BYREF
  unsigned __int8 *v35; // [rsp+40h] [rbp-1C8h] BYREF
  _QWORD v36[2]; // [rsp+48h] [rbp-1C0h] BYREF
  unsigned int v37; // [rsp+58h] [rbp-1B0h] BYREF
  Microsoft::Diagnostics::HttpRequest *v38; // [rsp+60h] [rbp-1A8h]
  _Mtx_t v39; // [rsp+68h] [rbp-1A0h] BYREF
  char v40; // [rsp+70h] [rbp-198h]
  __int64 v41; // [rsp+78h] [rbp-190h]
  unsigned int *v42; // [rsp+80h] [rbp-188h]
  char v43; // [rsp+88h] [rbp-180h]
  unsigned __int16 *v44[2]; // [rsp+90h] [rbp-178h] BYREF
  unsigned __int64 v45[2]; // [rsp+A0h] [rbp-168h]
  __int128 v46; // [rsp+B0h] [rbp-158h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-148h]
  _BYTE v48[48]; // [rsp+E0h] [rbp-128h] BYREF
  _BYTE v49[48]; // [rsp+110h] [rbp-F8h] BYREF
  _BYTE pData[32]; // [rsp+140h] [rbp-C8h] BYREF
  _QWORD *v51; // [rsp+160h] [rbp-A8h]
  __int64 v52; // [rsp+168h] [rbp-A0h]
  unsigned int *v53; // [rsp+170h] [rbp-98h]
  __int64 v54; // [rsp+178h] [rbp-90h]
  void **v55; // [rsp+180h] [rbp-88h]
  __int64 v56; // [rsp+188h] [rbp-80h]
  unsigned int *v57; // [rsp+190h] [rbp-78h]
  __int64 v58; // [rsp+198h] [rbp-70h]
  unsigned __int8 **v59; // [rsp+1A0h] [rbp-68h]
  __int64 v60; // [rsp+1A8h] [rbp-60h]
  unsigned int *v61; // [rsp+1B0h] [rbp-58h]
  __int64 v62; // [rsp+1B8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]
  void *v64; // [rsp+218h] [rbp+10h] BYREF

  v64 = a2;
  v41 = -2LL;
  v5 = a3;
  v6 = (unsigned int *)this;
  v38 = this;
  v34 = a3;
  v35 = a4;
  v33 = a5;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v39,
    (Microsoft::Diagnostics::HttpRequest *)((char *)this + 128));
  ++v6[61];
  v42 = v6;
  v43 = 1;
  if ( (unsigned int)hProvider > 5 )
  {
    v36[0] = v6;
    v51 = v36;
    v52 = 8LL;
    v53 = v6 + 61;
    v54 = 4LL;
    v55 = &v64;
    v56 = 8LL;
    v37 = v5;
    v57 = &v37;
    v58 = 4LL;
    v59 = &v35;
    v60 = 8LL;
    v61 = &v33;
    v62 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023002B, v7, v8, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v46);
  v9 = v64 != 0LL;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v46,
               L" - ACC[",
               7uLL);
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, v6[61]);
  v12 = Microsoft::Diagnostics::WideStringStream::AppendString(v11, L"] RH[", 5uLL);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, v9);
  v14 = Microsoft::Diagnostics::WideStringStream::AppendString(v13, L"] SC[", 5uLL);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, v5);
  v16 = Microsoft::Diagnostics::WideStringStream::AppendString(v15, L"] PS[", 5uLL);
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, (__int64)v35);
  v18 = Microsoft::Diagnostics::WideStringStream::AppendString(v17, L"] CBS[", 6uLL);
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v18, v33);
  Microsoft::Diagnostics::WideStringStream::AppendString(v19, L"]", 1uLL);
  *(_OWORD *)v44 = v46;
  *(__m128i *)v45 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v46) = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v49);
  v20 = Microsoft::Diagnostics::WideStringStream::operator<<(
          (Microsoft::Diagnostics::WideStringStream *)v49,
          (__int64)v6);
  v21 = Microsoft::Diagnostics::WideStringStream::AppendString(v20, L" CB_S", 5uLL);
  v22 = (const unsigned __int16 *)v44;
  if ( v45[1] >= 8 )
    v22 = v44[0];
  Microsoft::Diagnostics::WideStringStream::AppendString(v21, v22, v45[0]);
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v23, (__int64)v49, (__int64)&unk_1802D6390);
  try
  {
    if ( v5 == 16 )
    {
      Microsoft::Diagnostics::HttpRequest::OnSendingRequest((Microsoft::Diagnostics::HttpRequest *)v6);
      goto LABEL_39;
    }
    if ( v5 == 2048 )
    {
      Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached((__int64)v6, 0);
      goto LABEL_39;
    }
    if ( v5 != 0x10000 )
    {
      if ( v5 == 0x20000 )
      {
        Microsoft::Diagnostics::HttpRequest::OnHeadersAvailable((HINTERNET *)v6);
        goto LABEL_39;
      }
      if ( v5 == 0x80000 )
      {
        Microsoft::Diagnostics::HttpRequest::OnReadComplete((Microsoft::Diagnostics::HttpRequest *)v6, v35, v33);
        goto LABEL_39;
      }
      if ( v5 != 0x100000 )
      {
        if ( v5 != 0x200000 )
        {
          if ( v5 == 0x400000 )
            Microsoft::Diagnostics::HttpRequest::OnSendRequestComplete((Microsoft::Diagnostics::HttpRequest *)v6);
          goto LABEL_39;
        }
        v25 = *((unsigned int *)v35 + 2);
        if ( (_DWORD)v25 == 12017 )
          goto LABEL_39;
        if ( (_DWORD)v25 )
        {
          if ( (int)v25 > 0 )
            v25 = (unsigned __int16)v25 | 0x80070000;
        }
        else
        {
          v25 = 2147500037LL;
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          357LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
          (const char *)v25);
      }
      Microsoft::Diagnostics::HttpRequest::OnWriteComplete((Microsoft::Diagnostics::HttpRequest *)v6, *(_DWORD *)v35);
      goto LABEL_39;
    }
    v26 = *(_DWORD *)v35;
    if ( *(_DWORD *)v35 == 1 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        373LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        (const char *)0x87C5103FLL);
    v27 = xmmword_1802D68F8;
    ++*((_DWORD *)xmmword_1802D68F8 + 8);
    *((_DWORD *)v27 + 9) = v26;
  }
  catch ( ... )
  {
    __ExceptionPtrCreate(v36);
    __ExceptionPtrCurrentException(v36);
    Microsoft::Diagnostics::HttpRequest::OnError((__int64)v38, v36);
    v6 = (unsigned int *)v38;
    v5 = v34;
  }
LABEL_39:
  if ( (unsigned int)hProvider > 5 )
  {
    v36[0] = v6;
    v51 = v36;
    v52 = 8LL;
    v53 = v6 + 61;
    v54 = 4LL;
    v55 = &v64;
    v56 = 8LL;
    v34 = v5;
    v57 = &v34;
    v58 = 4LL;
    v59 = &v35;
    v60 = 8LL;
    v61 = &v33;
    v62 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022FF8C, v24, (LPCGUID)v25, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v48);
  v28 = Microsoft::Diagnostics::WideStringStream::operator<<(
          (Microsoft::Diagnostics::WideStringStream *)v48,
          (__int64)v6);
  v29 = Microsoft::Diagnostics::WideStringStream::AppendString(v28, L" CB_E", 5uLL);
  v30 = (const unsigned __int16 *)v44;
  if ( v45[1] >= 8 )
    v30 = v44[0];
  Microsoft::Diagnostics::WideStringStream::AppendString(v29, v30, v45[0]);
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v31, (__int64)v48, (__int64)&unk_1802D6390);
  std::wstring::_Tidy_deallocate((__int64)v48);
  std::wstring::_Tidy_deallocate((__int64)v49);
  std::wstring::_Tidy_deallocate((__int64)v44);
  std::wstring::_Tidy_deallocate((__int64)&v46);
  --v6[61];
  if ( v40 )
  {
    v32 = _Mtx_unlock(v39);
    if ( v32 )
      std::_Throw_C_error(v32);
  }
}
