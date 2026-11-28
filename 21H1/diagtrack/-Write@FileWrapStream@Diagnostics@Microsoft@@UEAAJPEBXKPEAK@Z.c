/*
 * XREFs of ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x18002AA70
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@22AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x1800CEF08 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801605BC (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180029160 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x180089E20 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?StartsWithValidGZipHeader@InflateStream@@SA_NV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800D464C (-StartsWithValidGZipHeader@InflateStream@@SA_NV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800D6728 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800D9448 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E7FA4 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800E8BE8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?subspan@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEBA?AV12@_J0@Z @ 0x1800F5EB8 (-subspan@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEBA-AV12@_J0@Z.c)
 *     ??1?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ @ 0x180161394 (--1-$unique_ptr@VInflateStream@@U-$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ.c)
 *     ??$make_unique@VInflateStream@@$$V$0A@@std@@YA?AV?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@0@XZ @ 0x1801B7C1C (--$make_unique@VInflateStream@@$$V$0A@@std@@YA-AV-$unique_ptr@VInflateStream@@U-$default_delete@.c)
 *     ??4?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801B8050 (--4-$unique_ptr@VInflateStream@@U-$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::Write(
        Microsoft::Diagnostics::FileWrapStream *this,
        const void *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int LastError; // ebx
  __int64 *v7; // r15
  const char *v8; // r9
  __int128 v9; // xmm6
  const char *v10; // r9
  DWORD v11; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  const char *v17; // r9
  LPCVOID lpBuffer[4]; // [rsp+38h] [rbp-29h] BYREF
  __int128 v19; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v20[48]; // [rsp+68h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  DWORD NumberOfBytesWritten; // [rsp+D8h] [rbp+77h] BYREF
  char v23; // [rsp+E0h] [rbp+7Fh] BYREF

  LastError = 0;
  NumberOfBytesWritten = 0;
  if ( a4 )
    *a4 = 0;
  if ( a3 )
  {
    v7 = (__int64 *)((char *)this + 32);
  }
  else
  {
    if ( *((_WORD *)this + 12) != 2 )
      return 1LL;
    v7 = (__int64 *)((char *)this + 32);
    if ( *(_BYTE *)(*((_QWORD *)this + 4) + 88LL) )
      return 1LL;
  }
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    lpBuffer,
    a2,
    a3);
  if ( *((_WORD *)this + 12) )
  {
    if ( *((_WORD *)this + 12) == 2 )
    {
      v14 = std::make_unique<InflateStream,,0>(&v23);
      std::unique_ptr<InflateStream>::operator=(v7, v14);
      std::unique_ptr<InflateStream>::~unique_ptr<InflateStream>(&v23);
    }
    v9 = *(_OWORD *)lpBuffer;
  }
  else
  {
    v9 = *(_OWORD *)lpBuffer;
    v19 = *(_OWORD *)lpBuffer;
    if ( (unsigned __int8)InflateStream::StartsWithValidGZipHeader(&v19) )
    {
      v9 = *(_OWORD *)gsl::span<enum gsl::byte const,-1>::subspan(lpBuffer, &v19, 10LL);
      *(_OWORD *)lpBuffer = v9;
      *((_WORD *)this + 12) = 2;
      v13 = std::make_unique<InflateStream,,0>(&v23);
      std::unique_ptr<InflateStream>::operator=(v7, v13);
      std::unique_ptr<InflateStream>::~unique_ptr<InflateStream>(&v23);
    }
    else
    {
      *((_WORD *)this + 12) = 1;
    }
  }
  if ( *((_WORD *)this + 12) != 1 )
  {
    if ( *((_WORD *)this + 12) != 2 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xEF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
        v8);
      JUMPOUT(0x18002ACE8LL);
    }
    memset(lpBuffer, 0, 24);
    v15 = *v7;
    if ( (_QWORD)v9 )
    {
      v19 = v9;
      v16 = InflateStream::InflateData(v15, v20, &v19);
    }
    else
    {
      if ( *(_BYTE *)(v15 + 88) )
      {
LABEL_30:
        std::vector<unsigned char>::_Tidy(lpBuffer);
        goto LABEL_11;
      }
      v16 = InflateStream::Finish(v15, v20);
    }
    std::vector<enum gsl::byte>::operator=(lpBuffer, v16);
    std::vector<unsigned char>::_Tidy(v20);
    if ( lpBuffer[0] != lpBuffer[1]
      && !WriteFile(
            *((HANDLE *)this + 2),
            lpBuffer[0],
            LODWORD(lpBuffer[1]) - LODWORD(lpBuffer[0]),
            &NumberOfBytesWritten,
            0LL) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xEA,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
                    v17);
      std::vector<unsigned char>::_Tidy(lpBuffer);
      return LastError;
    }
    goto LABEL_30;
  }
  if ( WriteFile(*((HANDLE *)this + 2), lpBuffer[1], (DWORD)lpBuffer[0], &NumberOfBytesWritten, 0LL) )
  {
LABEL_11:
    v11 = NumberOfBytesWritten;
    if ( a4 )
      *a4 = NumberOfBytesWritten;
    LOBYTE(LastError) = v11 == 0;
    return LastError;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0xD6,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
           v10);
}
