/*
 * XREFs of ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800EF578
 * Callers:
 *     ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x1800EF4F0 (-StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004241C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800424F4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180042530 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18004E62C (--$bytes_to_value@K@gslp@@YAAEBKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800C1F18 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x1800EE4F4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     ?OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EEEBC (-OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800EEF04 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EEFE8 (-OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EF064 (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x1800EF148 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z @ 0x1800EF200 (-OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback(
        Microsoft::Diagnostics::HttpRequest *this,
        __int64 a2,
        unsigned int a3,
        __int64 *a4)
{
  __int64 *v4; // r15
  unsigned int v5; // esi
  unsigned int *v6; // rdi
  const GUID *v7; // r8
  const GUID *v8; // r9
  __int64 v9; // r12
  _WORD *v10; // rax
  _WORD *v11; // rax
  _WORD *v12; // rax
  _WORD *v13; // rax
  _WORD *v14; // rax
  _WORD *v15; // rax
  _WORD *v16; // rax
  _WORD *v17; // rax
  _WORD *v18; // rax
  _WORD *v19; // rax
  _WORD *v20; // rax
  _QWORD *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  __int128 *v24; // rcx
  _FILETIME v25; // rcx
  __int64 v26; // rcx
  const GUID *v27; // r8
  __int64 v28; // r9
  unsigned int *v29; // rax
  int v30; // ecx
  Microsoft::Diagnostics::SevilleEventlogManager *v31; // rax
  _WORD *v32; // rax
  _QWORD *v33; // rax
  __int64 v34; // r8
  const char *v35; // r9
  __int128 *v36; // rcx
  _FILETIME v37; // rcx
  int v38; // eax
  __int128 v39; // [rsp+30h] [rbp-1F8h] BYREF
  unsigned int v40; // [rsp+40h] [rbp-1E8h] BYREF
  _QWORD v41[2]; // [rsp+50h] [rbp-1D8h] BYREF
  unsigned int v42; // [rsp+60h] [rbp-1C8h] BYREF
  __int64 v43; // [rsp+68h] [rbp-1C0h] BYREF
  Microsoft::Diagnostics::HttpRequest *v44; // [rsp+70h] [rbp-1B8h]
  unsigned int *v45; // [rsp+78h] [rbp-1B0h] BYREF
  _Mtx_t v46; // [rsp+80h] [rbp-1A8h] BYREF
  char v47; // [rsp+88h] [rbp-1A0h]
  __int64 v48; // [rsp+90h] [rbp-198h]
  unsigned int *v49; // [rsp+98h] [rbp-190h]
  char v50; // [rsp+A0h] [rbp-188h]
  __int128 v51; // [rsp+A8h] [rbp-180h] BYREF
  __m128i v52; // [rsp+B8h] [rbp-170h]
  __int128 v53; // [rsp+C8h] [rbp-160h] BYREF
  __m128i si128; // [rsp+D8h] [rbp-150h]
  _WORD v55[24]; // [rsp+F8h] [rbp-130h] BYREF
  _WORD v56[28]; // [rsp+128h] [rbp-100h] BYREF
  _BYTE pData[32]; // [rsp+160h] [rbp-C8h] BYREF
  unsigned int **v58; // [rsp+180h] [rbp-A8h]
  __int64 v59; // [rsp+188h] [rbp-A0h]
  unsigned int *v60; // [rsp+190h] [rbp-98h]
  __int64 v61; // [rsp+198h] [rbp-90h]
  __int64 *v62; // [rsp+1A0h] [rbp-88h]
  __int64 v63; // [rsp+1A8h] [rbp-80h]
  unsigned int *v64; // [rsp+1B0h] [rbp-78h]
  __int64 v65; // [rsp+1B8h] [rbp-70h]
  __int64 *v66; // [rsp+1C0h] [rbp-68h]
  __int64 v67; // [rsp+1C8h] [rbp-60h]
  __int64 *v68; // [rsp+1D0h] [rbp-58h]
  __int64 v69; // [rsp+1D8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]
  __int64 v71; // [rsp+238h] [rbp+10h] BYREF

  v71 = a2;
  v48 = -2LL;
  v4 = a4;
  v5 = a3;
  v6 = (unsigned int *)this;
  v44 = this;
  v40 = a3;
  v41[0] = a4;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v46,
    (Microsoft::Diagnostics::HttpRequest *)((char *)this + 128));
  ++v6[61];
  v49 = v6;
  v50 = 1;
  v9 = v4[1];
  if ( hProvider > 5u )
  {
    v45 = v6;
    v58 = &v45;
    v59 = 8LL;
    v60 = v6 + 61;
    v61 = 4LL;
    v62 = &v71;
    v63 = 8LL;
    v42 = v5;
    v64 = &v42;
    v65 = 4LL;
    v43 = v9;
    v66 = &v43;
    v67 = 8LL;
    *(_QWORD *)&v39 = *v4;
    v68 = (__int64 *)&v39;
    v69 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D8FC3, v7, v8, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v53);
  v10 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&v53, (__int64)L" - ACC[");
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, v6[61]);
  v12 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v11, (__int64)L"] RH[");
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, v71 != 0);
  v14 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v13, (__int64)L"] SC[");
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, v5);
  v16 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v15, (__int64)L"] PS[");
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, v9);
  v18 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v17, (__int64)L"] CBS[");
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v18, *v4);
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, (__int64)L"]");
  v51 = v53;
  v52 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v53) = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v56);
  v20 = Microsoft::Diagnostics::WideStringStream::operator<<(v56, (__int64)v6);
  v21 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v20, (__int64)L" CB_S");
  v24 = &v51;
  if ( v52.m128i_i64[1] >= 8uLL )
    v24 = (__int128 *)v51;
  *(_QWORD *)&v39 = v24;
  *((_QWORD *)&v39 + 1) = v52.m128i_i64[0];
  Microsoft::Diagnostics::WideStringStream::AppendString(v21, (__int64)&v39, v22, v23);
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v25, (__int64)v56, (__int64)&unk_180380DA0);
  try
  {
    switch ( v5 )
    {
      case 0x10u:
        Microsoft::Diagnostics::HttpRequest::OnSendingRequest((Microsoft::Diagnostics::HttpRequest *)v6);
        goto LABEL_41;
      case 0x800u:
        Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached((__int64)v6, 0);
        goto LABEL_41;
      case 0x10000u:
        v39 = *(_OWORD *)v4;
        v30 = *(_DWORD *)gslp::bytes_to_value<unsigned long>(&v39);
        if ( v30 == 1 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            380LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
            (const char *)0x87C5103FLL);
        v31 = xmmword_180381340;
        ++*((_DWORD *)xmmword_180381340 + 8);
        *((_DWORD *)v31 + 9) = v30;
        break;
      default:
        switch ( v5 )
        {
          case 0x20000u:
            Microsoft::Diagnostics::HttpRequest::OnHeadersAvailable((HINTERNET *)v6);
            goto LABEL_41;
          case 0x80000u:
            v39 = *(_OWORD *)v4;
            Microsoft::Diagnostics::HttpRequest::OnReadComplete((__int64)v6, &v39);
            goto LABEL_41;
          case 0x100000u:
LABEL_23:
            v39 = *(_OWORD *)v4;
            v29 = (unsigned int *)gslp::bytes_to_value<unsigned long>(&v39);
            Microsoft::Diagnostics::HttpRequest::OnWriteComplete((Microsoft::Diagnostics::HttpRequest *)v6, *v29);
            goto LABEL_41;
        }
        if ( v5 != 0x200000 )
        {
          if ( v5 == 0x400000 )
            Microsoft::Diagnostics::HttpRequest::OnSendRequestComplete((Microsoft::Diagnostics::HttpRequest *)v6);
          goto LABEL_41;
        }
        v39 = *(_OWORD *)v4;
        if ( (_QWORD)v39 != 16LL )
          _o_terminate(v26);
        v28 = *(unsigned int *)(*((_QWORD *)&v39 + 1) + 8LL);
        if ( (_DWORD)v28 != 12017 )
        {
          if ( (_DWORD)v28 )
          {
            if ( (int)v28 > 0 )
              v28 = (unsigned __int16)v28 | 0x80070000;
          }
          else
          {
            v28 = 2147500037LL;
          }
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            364LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
            (const char *)v28);
          goto LABEL_23;
        }
        break;
    }
  }
  catch ( ... )
  {
    __ExceptionPtrCreate(&v39);
    __ExceptionPtrCurrentException(&v39);
    Microsoft::Diagnostics::HttpRequest::OnError((__int64)v44, &v39);
    v6 = (unsigned int *)v44;
    v5 = v40;
    v4 = (__int64 *)v41[0];
  }
LABEL_41:
  if ( hProvider > 5u )
  {
    v41[0] = v6;
    v58 = (unsigned int **)v41;
    v59 = 8LL;
    v60 = v6 + 61;
    v61 = 4LL;
    v62 = &v71;
    v63 = 8LL;
    v40 = v5;
    v64 = &v40;
    v65 = 4LL;
    *(_QWORD *)&v39 = v4[1];
    v66 = (__int64 *)&v39;
    v67 = 8LL;
    v43 = *v4;
    v68 = &v43;
    v69 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D8F24, v27, (LPCGUID)v28, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v55);
  v32 = Microsoft::Diagnostics::WideStringStream::operator<<(v55, (__int64)v6);
  v33 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v32, (__int64)L" CB_E");
  v36 = &v51;
  if ( v52.m128i_i64[1] >= 8uLL )
    v36 = (__int128 *)v51;
  v41[0] = v36;
  v41[1] = v52.m128i_i64[0];
  Microsoft::Diagnostics::WideStringStream::AppendString(v33, (__int64)v41, v34, v35);
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v37, (__int64)v55, (__int64)&unk_180380DA0);
  std::wstring::_Tidy_deallocate((__int64)v55);
  std::wstring::_Tidy_deallocate((__int64)v56);
  std::wstring::_Tidy_deallocate((__int64)&v51);
  std::wstring::_Tidy_deallocate((__int64)&v53);
  --v6[61];
  if ( v47 )
  {
    v38 = _Mtx_unlock(v46);
    if ( v38 )
      std::_Throw_C_error(v38);
  }
}
