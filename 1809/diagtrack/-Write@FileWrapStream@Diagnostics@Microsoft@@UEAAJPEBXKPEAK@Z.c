/*
 * XREFs of ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x1800D9E70
 * Callers:
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D5A90 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800701C0 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800AD6C8 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800AEC9C (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ?StartsWithValidGZipHeader@InflateStream@@SA_NV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800B9868 (-StartsWithValidGZipHeader@InflateStream@@SA_NV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??$make_unique@VInflateStream@@$$V$0A@@std@@YA?AV?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@0@XZ @ 0x1800D54B0 (--$make_unique@VInflateStream@@$$V$0A@@std@@YA-AV-$unique_ptr@VInflateStream@@U-$default_delete@.c)
 *     ??4?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800D5ADC (--4-$unique_ptr@VInflateStream@@U-$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ??_GInflateStream@@QEAAPEAXI@Z @ 0x1800D5C98 (--_GInflateStream@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::Write(
        Microsoft::Diagnostics::FileWrapStream *this,
        const char *a2,
        unsigned int a3,
        unsigned int *a4)
{
  const char *v5; // r9
  unsigned int LastError; // ebx
  unsigned __int64 v9; // rsi
  char *v10; // rsi
  InflateStream **v11; // rax
  InflateStream **v12; // rax
  const char *v13; // r9
  __int64 v14; // rcx
  _QWORD *v15; // rax
  LPCVOID *v16; // rcx
  _QWORD *v17; // rax
  const char *v18; // r9
  DWORD v19; // eax
  LPCVOID lpBuffer[4]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v21[4]; // [rsp+68h] [rbp-9h] BYREF
  LPCVOID v22; // [rsp+88h] [rbp+17h] BYREF
  __int128 v23; // [rsp+90h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  DWORD NumberOfBytesWritten; // [rsp+E8h] [rbp+77h] BYREF
  InflateStream *v26; // [rsp+F0h] [rbp+7Fh] BYREF

  v5 = a2;
  LastError = 0;
  NumberOfBytesWritten = 0;
  if ( a4 )
    *a4 = 0;
  if ( !a3 && (*((_WORD *)this + 12) != 2 || *(_BYTE *)(*((_QWORD *)this + 4) + 88LL)) )
    return 1LL;
  v9 = a3;
  lpBuffer[0] = (LPCVOID)a3;
  lpBuffer[1] = a2;
  if ( !a2 && a3 )
    goto LABEL_15;
  if ( !*((_WORD *)this + 12) )
  {
    *(_OWORD *)v21 = *(_OWORD *)lpBuffer;
    if ( !InflateStream::StartsWithValidGZipHeader(v21) )
    {
      *((_WORD *)this + 12) = 1;
      goto LABEL_20;
    }
    v10 = (char *)(v9 - 10);
    if ( (__int64)v10 >= 0 )
    {
      lpBuffer[0] = v10;
      lpBuffer[1] = v5 + 10;
      *((_WORD *)this + 12) = 2;
      v11 = (InflateStream **)std::make_unique<InflateStream,,0>(&v26);
      std::unique_ptr<InflateStream>::operator=((InflateStream **)this + 4, v11);
      if ( v26 )
        InflateStream::`scalar deleting destructor'(v26);
      v9 = (unsigned __int64)lpBuffer[0];
      goto LABEL_20;
    }
LABEL_15:
    _o_terminate(this);
    __debugbreak();
  }
  if ( *((_WORD *)this + 12) == 2 )
  {
    v12 = (InflateStream **)std::make_unique<InflateStream,,0>(&v26);
    std::unique_ptr<InflateStream>::operator=((InflateStream **)this + 4, v12);
    if ( v26 )
      InflateStream::`scalar deleting destructor'(v26);
  }
LABEL_20:
  if ( *((_WORD *)this + 12) == 1 )
  {
    if ( !WriteFile(*((HANDLE *)this + 2), lpBuffer[1], v9, &NumberOfBytesWritten, 0LL) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xD6,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
               v13);
    goto LABEL_33;
  }
  if ( *((_WORD *)this + 12) != 2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      239LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
      v5);
    __debugbreak();
  }
  v22 = 0LL;
  v23 = 0LL;
  v14 = *((_QWORD *)this + 4);
  if ( v9 )
  {
    *(_OWORD *)v21 = *(_OWORD *)lpBuffer;
    v15 = InflateStream::InflateData(v14, lpBuffer, v21);
    std::vector<enum gsl::byte>::operator=(&v22, v15);
    v16 = lpBuffer;
  }
  else
  {
    if ( *(_BYTE *)(v14 + 88) )
    {
LABEL_32:
      std::vector<unsigned char>::_Tidy((__int64)&v22);
LABEL_33:
      v19 = NumberOfBytesWritten;
      if ( a4 )
        *a4 = NumberOfBytesWritten;
      LOBYTE(LastError) = v19 == 0;
      return LastError;
    }
    v17 = InflateStream::Finish(v14, v21);
    std::vector<enum gsl::byte>::operator=(&v22, v17);
    v16 = (LPCVOID *)v21;
  }
  std::vector<unsigned char>::_Tidy((__int64)v16);
  if ( v22 == (LPCVOID)v23 || WriteFile(*((HANDLE *)this + 2), v22, v23 - (_DWORD)v22, &NumberOfBytesWritten, 0LL) )
    goto LABEL_32;
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0xEA,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
                v18);
  std::vector<unsigned char>::_Tidy((__int64)&v22);
  return LastError;
}
