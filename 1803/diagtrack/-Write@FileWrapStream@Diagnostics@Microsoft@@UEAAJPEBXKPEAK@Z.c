/*
 * XREFs of ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x1800C7630
 * Callers:
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C3CD8 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005E320 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$make_unique@VInflateStream@@$$V$0A@@std@@YA?AV?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@0@XZ @ 0x1800C3B4C (--$make_unique@VInflateStream@@$$V$0A@@std@@YA-AV-$unique_ptr@VInflateStream@@U-$default_delete@.c)
 *     ??4?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800C3D30 (--4-$unique_ptr@VInflateStream@@U-$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@XZ @ 0x1800C4ED0 (-Finish@InflateStream@@QEAA-AV-$vector@EV-$allocator@E@std@@@std@@XZ.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@PEBE_K@Z @ 0x1800C6214 (-InflateData@InflateStream@@QEAA-AV-$vector@EV-$allocator@E@std@@@std@@PEBE_K@Z.c)
 *     ?StartsWithValidGZipHeader@InflateStream@@SA_NPEBX_K@Z @ 0x1800C726C (-StartsWithValidGZipHeader@InflateStream@@SA_NPEBX_K@Z.c)
 *     inflateEnd @ 0x180189E70 (inflateEnd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::Write(
        Microsoft::Diagnostics::FileWrapStream *this,
        unsigned __int8 *a2,
        DWORD a3,
        unsigned int *a4)
{
  DWORD v5; // r14d
  unsigned __int8 *v6; // r10
  unsigned int LastError; // ebx
  __int64 v9; // r9
  __int16 v10; // cx
  void **v11; // r12
  void **v13; // rax
  void *v14; // r13
  void **v15; // rax
  const char *v16; // r9
  LPCVOID v17; // rdx
  _BYTE *v18; // rcx
  _QWORD *v19; // rax
  const char *v20; // r9
  DWORD v21; // eax
  LPCVOID lpBuffer; // [rsp+38h] [rbp-38h] BYREF
  __int128 v23; // [rsp+40h] [rbp-30h]
  _QWORD v24[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned __int8 *v26; // [rsp+B8h] [rbp+48h]
  DWORD NumberOfBytesWritten; // [rsp+C0h] [rbp+50h] BYREF
  void *Block; // [rsp+C8h] [rbp+58h] BYREF

  v26 = a2;
  v5 = a3;
  v6 = a2;
  LastError = 0;
  NumberOfBytesWritten = 0;
  if ( a4 )
    *a4 = 0;
  v9 = 2LL;
  if ( a3 )
  {
    v11 = (void **)((char *)this + 32);
    v10 = *((_WORD *)this + 12);
  }
  else
  {
    v10 = *((_WORD *)this + 12);
    if ( v10 != 2 )
      return 1LL;
    v11 = (void **)((char *)this + 32);
    if ( *(_BYTE *)(*((_QWORD *)this + 4) + 88LL) )
      return 1LL;
  }
  if ( !v10 )
  {
    if ( !InflateStream::StartsWithValidGZipHeader(a2, a3) )
    {
      *((_WORD *)this + 12) = 1;
      goto LABEL_17;
    }
    v26 = v6 + 10;
    v5 -= 10;
    *((_WORD *)this + 12) = v9;
    v13 = (void **)std::make_unique<InflateStream,,0>(&Block);
    std::unique_ptr<InflateStream>::operator=(v11, v13);
    v14 = Block;
    if ( !Block )
      goto LABEL_16;
    goto LABEL_15;
  }
  if ( v10 != 2 )
    goto LABEL_17;
  v15 = (void **)std::make_unique<InflateStream,,0>(&Block);
  std::unique_ptr<InflateStream>::operator=(v11, v15);
  v14 = Block;
  if ( Block )
  {
LABEL_15:
    inflateEnd(Block);
    operator delete(v14);
  }
LABEL_16:
  v9 = 2LL;
  v6 = v26;
LABEL_17:
  if ( *((_WORD *)this + 12) == 1 )
  {
    if ( !WriteFile(*((HANDLE *)this + 2), v6, v5, &NumberOfBytesWritten, 0LL) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xD6,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
               v16);
    goto LABEL_31;
  }
  if ( *((_WORD *)this + 12) != (_WORD)v9 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      239LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
      (const char *)v9);
    __debugbreak();
  }
  v17 = 0LL;
  lpBuffer = 0LL;
  v23 = 0LL;
  v18 = *v11;
  if ( v5 )
  {
    v19 = InflateStream::InflateData((__int64)v18, v24, (__int64)v6, v5);
LABEL_25:
    std::vector<unsigned char>::operator=(&lpBuffer, v19);
    std::vector<unsigned char>::_Tidy((__int64)v24);
    v17 = lpBuffer;
    goto LABEL_26;
  }
  if ( !v18[88] )
  {
    v19 = InflateStream::Finish((__int64)v18, v24);
    goto LABEL_25;
  }
LABEL_26:
  if ( (LPCVOID)v23 == v17 || WriteFile(*((HANDLE *)this + 2), v17, v23 - (_DWORD)v17, &NumberOfBytesWritten, 0LL) )
  {
    std::vector<unsigned char>::_Tidy((__int64)&lpBuffer);
LABEL_31:
    v21 = NumberOfBytesWritten;
    if ( a4 )
      *a4 = NumberOfBytesWritten;
    LOBYTE(LastError) = v21 == 0;
    return LastError;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0xEA,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
                v20);
  std::vector<unsigned char>::_Tidy((__int64)&lpBuffer);
  return LastError;
}
