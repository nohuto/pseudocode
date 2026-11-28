/*
 * XREFs of ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800F5888
 * Callers:
 *     ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x1800F5810 (-StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180052804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180052840 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180058674 (--$bytes_to_value@K@gslp@@YAAEBKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800C2CFC (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x1800F4A50 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     ?OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F5184 (-OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800F51CC (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F52B0 (-OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F532C (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x1800F5464 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z @ 0x1800F5524 (-OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback(
        Microsoft::Diagnostics::HttpRequest *this,
        __int64 a2,
        unsigned int a3,
        __int64 *a4)
{
  unsigned int v5; // r12d
  unsigned int *v6; // r15
  const GUID *v7; // r8
  const GUID *v8; // r9
  unsigned __int8 v9; // bl
  __int64 v10; // rsi
  __int64 v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  __int128 *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // r8
  const char *v26; // r9
  _FILETIME v27; // rcx
  __int64 v28; // rdx
  const GUID *v29; // r8
  __int64 v30; // r9
  __int64 *v31; // rbx
  unsigned int *v32; // rax
  int v33; // ecx
  __int64 v34; // rax
  __int128 *v35; // rax
  _QWORD *v36; // rax
  _QWORD *v37; // rax
  __int64 v38; // r8
  const char *v39; // r9
  _FILETIME v40; // rcx
  int v41; // eax
  __int128 v42; // [rsp+30h] [rbp-1F8h] BYREF
  __int64 *v43; // [rsp+40h] [rbp-1E8h]
  unsigned int v44; // [rsp+48h] [rbp-1E0h] BYREF
  _QWORD v45[2]; // [rsp+50h] [rbp-1D8h] BYREF
  unsigned int v46; // [rsp+60h] [rbp-1C8h] BYREF
  __int64 v47; // [rsp+68h] [rbp-1C0h] BYREF
  Microsoft::Diagnostics::HttpRequest *v48; // [rsp+70h] [rbp-1B8h]
  unsigned int *v49; // [rsp+78h] [rbp-1B0h] BYREF
  _Mtx_t v50; // [rsp+80h] [rbp-1A8h] BYREF
  char v51; // [rsp+88h] [rbp-1A0h]
  __int64 v52; // [rsp+90h] [rbp-198h]
  unsigned int *v53; // [rsp+98h] [rbp-190h]
  char v54; // [rsp+A0h] [rbp-188h]
  __int128 v55; // [rsp+A8h] [rbp-180h] BYREF
  __m128i v56; // [rsp+B8h] [rbp-170h]
  __int128 v57; // [rsp+C8h] [rbp-160h] BYREF
  __m128i si128; // [rsp+D8h] [rbp-150h]
  _QWORD v59[6]; // [rsp+F8h] [rbp-130h] BYREF
  _QWORD v60[7]; // [rsp+128h] [rbp-100h] BYREF
  _BYTE pData[32]; // [rsp+160h] [rbp-C8h] BYREF
  unsigned int **v62; // [rsp+180h] [rbp-A8h]
  __int64 v63; // [rsp+188h] [rbp-A0h]
  unsigned int *v64; // [rsp+190h] [rbp-98h]
  __int64 v65; // [rsp+198h] [rbp-90h]
  __int64 *v66; // [rsp+1A0h] [rbp-88h]
  __int64 v67; // [rsp+1A8h] [rbp-80h]
  unsigned int *v68; // [rsp+1B0h] [rbp-78h]
  __int64 v69; // [rsp+1B8h] [rbp-70h]
  __int64 *v70; // [rsp+1C0h] [rbp-68h]
  __int64 v71; // [rsp+1C8h] [rbp-60h]
  __int64 *v72; // [rsp+1D0h] [rbp-58h]
  __int64 v73; // [rsp+1D8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]
  __int64 v75; // [rsp+238h] [rbp+10h] BYREF

  v75 = a2;
  v52 = -2LL;
  v43 = a4;
  v5 = a3;
  v6 = (unsigned int *)this;
  v48 = this;
  v44 = a3;
  v45[0] = a4;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v50,
    (Microsoft::Diagnostics::HttpRequest *)((char *)this + 128));
  ++v6[61];
  v53 = v6;
  v54 = 1;
  if ( hProvider > 5u )
  {
    v49 = v6;
    v62 = &v49;
    v63 = 8LL;
    v64 = v6 + 61;
    v65 = 4LL;
    v66 = &v75;
    v67 = 8LL;
    v46 = v5;
    v68 = &v46;
    v69 = 4LL;
    v47 = a4[1];
    v70 = &v47;
    v71 = 8LL;
    *(_QWORD *)&v42 = *a4;
    v72 = (__int64 *)&v42;
    v73 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B14C3, v7, v8, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v57);
  v9 = v75 != 0;
  v10 = *a4;
  v11 = a4[1];
  v12 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&v57, (__int64)L" - ACC[");
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, v6[61]);
  v14 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v13, (__int64)L"] RH[");
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, v9);
  v16 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v15, (__int64)L"] SC[");
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, v5);
  v18 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v17, (__int64)L"] PS[");
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v18, v11);
  v20 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v19, (__int64)L"] CBS[");
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<(v20, v10);
  Microsoft::Diagnostics::WideStringStream::operator<<(v21, (__int64)L"]");
  v55 = v57;
  v56 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v57) = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v60);
  v22 = &v55;
  if ( v56.m128i_i64[1] >= 8uLL )
    v22 = (__int128 *)v55;
  *(_QWORD *)&v42 = v22;
  *((_QWORD *)&v42 + 1) = v56.m128i_i64[0];
  v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v60, (__int64)v6);
  v24 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v23, (__int64)L" CB_S");
  Microsoft::Diagnostics::WideStringStream::AppendString(v24, (__int64)&v42, v25, v26);
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v27, (__int64)v60, (__int64)&unk_180344A50);
  try
  {
    if ( v5 == 16 )
    {
      Microsoft::Diagnostics::HttpRequest::OnSendingRequest((Microsoft::Diagnostics::HttpRequest *)v6);
    }
    else if ( v5 == 2048 )
    {
      Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached((__int64)v6, 0);
    }
    else
    {
      if ( v5 == 0x10000 )
      {
        v31 = v43;
        v42 = *(_OWORD *)v43;
        v33 = *(_DWORD *)gslp::bytes_to_value<unsigned long>(&v42, v28, (__int64)v29, (const char *)v30);
        if ( v33 == 1 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            384LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
            (const char *)0x87C5103FLL);
        v34 = *((_QWORD *)&xmmword_180345050 + 1);
        ++*(_DWORD *)(*((_QWORD *)&xmmword_180345050 + 1) + 32LL);
        *(_DWORD *)(v34 + 36) = v33;
        goto LABEL_43;
      }
      if ( v5 != 0x20000 )
      {
        if ( v5 == 0x80000 )
        {
          v31 = v43;
          v42 = *(_OWORD *)v43;
          Microsoft::Diagnostics::HttpRequest::OnReadComplete((__int64)v6, &v42);
          goto LABEL_43;
        }
        if ( v5 == 0x100000 )
        {
LABEL_23:
          v31 = v43;
          v42 = *(_OWORD *)v43;
          v32 = (unsigned int *)gslp::bytes_to_value<unsigned long>(&v42, v28, (__int64)v29, (const char *)v30);
          Microsoft::Diagnostics::HttpRequest::OnWriteComplete((Microsoft::Diagnostics::HttpRequest *)v6, *v32);
          goto LABEL_43;
        }
        if ( v5 != 0x200000 )
        {
          if ( v5 == 0x400000 )
            Microsoft::Diagnostics::HttpRequest::OnSendRequestComplete((Microsoft::Diagnostics::HttpRequest *)v6);
          goto LABEL_31;
        }
        v31 = v43;
        v42 = *(_OWORD *)v43;
        if ( (_QWORD)v42 != 16LL )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            58LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\GslUtils.h",
            (const char *)v30);
        v30 = *(unsigned int *)(*((_QWORD *)&v42 + 1) + 8LL);
        if ( (_DWORD)v30 != 12017 )
        {
          if ( (_DWORD)v30 )
          {
            if ( (int)v30 > 0 )
              v30 = (unsigned __int16)v30 | 0x80070000;
          }
          else
          {
            v30 = 2147500037LL;
          }
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            368LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
            (const char *)v30);
          goto LABEL_23;
        }
        goto LABEL_43;
      }
      Microsoft::Diagnostics::HttpRequest::OnHeadersAvailable((HINTERNET *)v6);
    }
LABEL_31:
    v31 = v43;
  }
  catch ( ... )
  {
    __ExceptionPtrCreate(&v42);
    __ExceptionPtrCurrentException(&v42);
    Microsoft::Diagnostics::HttpRequest::OnError((__int64)v48, &v42);
    v6 = (unsigned int *)v48;
    v5 = v44;
    v31 = (__int64 *)v45[0];
  }
LABEL_43:
  if ( hProvider > 5u )
  {
    v45[0] = v6;
    v62 = (unsigned int **)v45;
    v63 = 8LL;
    v64 = v6 + 61;
    v65 = 4LL;
    v66 = &v75;
    v67 = 8LL;
    v44 = v5;
    v68 = &v44;
    v69 = 4LL;
    *(_QWORD *)&v42 = v31[1];
    v70 = (__int64 *)&v42;
    v71 = 8LL;
    v47 = *v31;
    v72 = &v47;
    v73 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B1424, v29, (LPCGUID)v30, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v59);
  v35 = &v55;
  if ( v56.m128i_i64[1] >= 8uLL )
    v35 = (__int128 *)v55;
  v45[0] = v35;
  v45[1] = v56.m128i_i64[0];
  v36 = Microsoft::Diagnostics::WideStringStream::operator<<(v59, (__int64)v6);
  v37 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v36, (__int64)L" CB_E");
  Microsoft::Diagnostics::WideStringStream::AppendString(v37, (__int64)v45, v38, v39);
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v40, (__int64)v59, (__int64)&unk_180344A50);
  std::wstring::_Tidy_deallocate((__int64)v59);
  std::wstring::_Tidy_deallocate((__int64)v60);
  std::wstring::_Tidy_deallocate((__int64)&v55);
  std::wstring::_Tidy_deallocate((__int64)&v57);
  --v6[61];
  if ( v51 )
  {
    v41 = _Mtx_unlock(v50);
    if ( v41 )
      std::_Throw_C_error(v41);
  }
}
