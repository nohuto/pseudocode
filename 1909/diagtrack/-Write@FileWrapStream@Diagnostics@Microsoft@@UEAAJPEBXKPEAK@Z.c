/*
 * XREFs of ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x1800CFFB0
 * Callers:
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CA878 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18005777C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005E6BC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006904C (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x18006A184 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18006BB80 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ?StartsWithValidGZipHeader@InflateStream@@SA_NV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800AF098 (-StartsWithValidGZipHeader@InflateStream@@SA_NV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??$make_unique@VInflateStream@@$$V$0A@@std@@YA?AV?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@0@XZ @ 0x1800CA208 (--$make_unique@VInflateStream@@$$V$0A@@std@@YA-AV-$unique_ptr@VInflateStream@@U-$default_delete@.c)
 *     ??4?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CA8C4 (--4-$unique_ptr@VInflateStream@@U-$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ??_GInflateStream@@QEAAPEAXI@Z @ 0x1800CB5D8 (--_GInflateStream@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::Write(
        Microsoft::Diagnostics::FileWrapStream *this,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int LastError; // ebx
  InflateStream **v7; // r15
  const char *v9; // r9
  __int128 v10; // xmm6
  __int64 v11; // rcx
  InflateStream **v12; // rax
  InflateStream **v13; // rax
  const char *v14; // r9
  __int64 v15; // rcx
  _QWORD *v16; // rax
  const char *v17; // r9
  DWORD v18; // eax
  LPCVOID lpBuffer[4]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v20; // [rsp+68h] [rbp-9h] BYREF
  _QWORD v21[6]; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  DWORD NumberOfBytesWritten; // [rsp+E8h] [rbp+77h] BYREF
  InflateStream *v24; // [rsp+F0h] [rbp+7Fh] BYREF

  LastError = 0;
  NumberOfBytesWritten = 0;
  if ( a4 )
    *a4 = 0;
  if ( a3 )
  {
    v7 = (InflateStream **)((char *)this + 32);
  }
  else
  {
    if ( *((_WORD *)this + 12) != 2 )
      return 1LL;
    v7 = (InflateStream **)((char *)this + 32);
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
      v13 = (InflateStream **)std::make_unique<InflateStream,,0>(&v24);
      std::unique_ptr<InflateStream>::operator=(v7, v13);
      if ( v24 )
        InflateStream::`scalar deleting destructor'(v24);
    }
    v10 = *(_OWORD *)lpBuffer;
  }
  else
  {
    v10 = *(_OWORD *)lpBuffer;
    v20 = *(_OWORD *)lpBuffer;
    if ( InflateStream::StartsWithValidGZipHeader(&v20) )
    {
      if ( (__int64)lpBuffer[0] - 10 < 0 )
      {
        _o_terminate(v11);
        __debugbreak();
      }
      *(_QWORD *)&v20 = (char *)lpBuffer[0] - 10;
      *((_QWORD *)&v20 + 1) = (char *)lpBuffer[1] + 10;
      v10 = v20;
      *(_OWORD *)lpBuffer = v20;
      *((_WORD *)this + 12) = 2;
      v12 = (InflateStream **)std::make_unique<InflateStream,,0>(&v24);
      std::unique_ptr<InflateStream>::operator=(v7, v12);
      if ( v24 )
        InflateStream::`scalar deleting destructor'(v24);
    }
    else
    {
      *((_WORD *)this + 12) = 1;
    }
  }
  if ( *((_WORD *)this + 12) == 1 )
  {
    if ( !WriteFile(*((HANDLE *)this + 2), lpBuffer[1], (DWORD)lpBuffer[0], &NumberOfBytesWritten, 0LL) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xD6,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
               v14);
    goto LABEL_32;
  }
  if ( *((_WORD *)this + 12) != 2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      239LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
      v9);
    __debugbreak();
  }
  memset(lpBuffer, 0, 24);
  v15 = *((_QWORD *)this + 4);
  if ( (_QWORD)v10 )
  {
    v20 = v10;
    v16 = InflateStream::InflateData(v15, v21, (__int64 *)&v20);
  }
  else
  {
    if ( *(_BYTE *)(v15 + 88) )
    {
LABEL_31:
      std::vector<unsigned char>::_Tidy((__int64)lpBuffer);
LABEL_32:
      v18 = NumberOfBytesWritten;
      if ( a4 )
        *a4 = NumberOfBytesWritten;
      LOBYTE(LastError) = v18 == 0;
      return LastError;
    }
    v16 = InflateStream::Finish(v15, v21);
  }
  std::vector<enum gsl::byte>::operator=(lpBuffer, v16);
  std::vector<unsigned char>::_Tidy((__int64)v21);
  if ( lpBuffer[0] == lpBuffer[1]
    || WriteFile(
         *((HANDLE *)this + 2),
         lpBuffer[0],
         LODWORD(lpBuffer[1]) - LODWORD(lpBuffer[0]),
         &NumberOfBytesWritten,
         0LL) )
  {
    goto LABEL_31;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0xEA,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
                v17);
  std::vector<unsigned char>::_Tidy((__int64)lpBuffer);
  return LastError;
}
