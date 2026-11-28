/*
 * XREFs of ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x1801301E0
 * Callers:
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801519F8 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18001B120 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005CE30 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A1168 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800A1DA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?StartsWithValidGZipHeader@InflateStream@@SA_NV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800C3C0C (-StartsWithValidGZipHeader@InflateStream@@SA_NV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800C5DE8 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800C8B08 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?subspan@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEBA?AV12@_J0@Z @ 0x1800EF2EC (-subspan@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEBA-AV12@_J0@Z.c)
 *     ??1?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ @ 0x180152714 (--1-$unique_ptr@VInflateStream@@U-$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ.c)
 *     ??$make_unique@VInflateStream@@$$V$0A@@std@@YA?AV?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@0@XZ @ 0x1801B59EC (--$make_unique@VInflateStream@@$$V$0A@@std@@YA-AV-$unique_ptr@VInflateStream@@U-$default_delete@.c)
 *     ??4?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801B5E40 (--4-$unique_ptr@VInflateStream@@U-$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::Write(
        Microsoft::Diagnostics::FileWrapStream *this,
        __int64 a2,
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
  _QWORD *v16; // rax
  const char *v17; // r9
  LPCVOID lpBuffer[4]; // [rsp+38h] [rbp-29h] BYREF
  __int128 v19; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v20[6]; // [rsp+68h] [rbp+7h] BYREF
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
    (__int64 *)lpBuffer,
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
    if ( InflateStream::StartsWithValidGZipHeader(&v19) )
    {
      v9 = *(_OWORD *)gsl::span<enum gsl::byte const,-1>::subspan(lpBuffer, (__int64 *)&v19, 10LL, -1LL);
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
      JUMPOUT(0x180130458LL);
    }
    memset(lpBuffer, 0, 24);
    v15 = *v7;
    if ( (_QWORD)v9 )
    {
      v19 = v9;
      v16 = InflateStream::InflateData(v15, v20, (__int64 *)&v19);
    }
    else
    {
      if ( *(_BYTE *)(v15 + 88) )
      {
LABEL_30:
        std::vector<unsigned char>::_Tidy((__int64)lpBuffer);
        goto LABEL_11;
      }
      v16 = InflateStream::Finish(v15, v20);
    }
    std::vector<enum gsl::byte>::operator=(lpBuffer, v16);
    std::vector<unsigned char>::_Tidy((__int64)v20);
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
      std::vector<unsigned char>::_Tidy((__int64)lpBuffer);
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
