/*
 * XREFs of ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ @ 0x18024E60C
 * Callers:
 *     ?DownloadThreadStatic@?$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAXE@Z @ 0x18024E810 (-DownloadThreadStatic@-$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAXE@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800D1150 (--1-$SP_MEM@E@@QEAA@XZ.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800D241C (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800D6810 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Append@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@QEAAJPEBEK@Z @ 0x18024DE70 (-Append@-$CStringBufferImplT@EV-$CStringBufferPolicyDefaultT@E@@V-$CStringHelperDefaultT@V-$CStr.c)
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x18024E504 (-CompleteRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z.c)
 *     ?GetHeaderValue@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z @ 0x18024E978 (-GetHeaderValue@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::DownloadThread(__int64 a1)
{
  void *v2; // rdx
  int v3; // ebp
  LPVOID v4; // rax
  signed int v5; // edi
  int HeaderValue; // eax
  int v7; // ecx
  unsigned int v8; // r12d
  DWORD v9; // eax
  int v10; // ecx
  unsigned int v11; // r15d
  unsigned int v12; // r14d
  signed int v13; // eax
  signed int LastError; // eax
  HANDLE Handles[5]; // [rsp+20h] [rbp-28h] BYREF
  LPVOID lpBuffer; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&lpBuffer);
  v2 = *(void **)(a1 + 56);
  v3 = 0;
  Handles[1] = *(HANDLE *)(a1 + 104);
  Handles[0] = v2;
  v4 = MemoryAlloc(0x10000uLL);
  SP<unsigned short,SP_MEM<unsigned short>>::Attach(&lpBuffer, (__int64)v4);
  if ( !lpBuffer )
  {
    v5 = -2147024882;
    goto LABEL_31;
  }
  HeaderValue = CWinHttpConnectionT<CEmptyType>::GetHeaderValue(a1, 5LL, *(_QWORD *)(a1 + 40) + 24LL);
  v5 = HeaderValue;
  if ( HeaderValue < 0 )
  {
LABEL_4:
    v7 = HeaderValue;
LABEL_32:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    goto LABEL_33;
  }
  v8 = (unsigned int)lpBuffer;
  while ( 1 )
  {
    if ( !WinHttpReadData(*(HINTERNET *)(a1 + 128), lpBuffer, 0x10000u, 0LL) )
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError )
      {
        if ( LastError > 0 )
          v5 = (unsigned __int16)LastError | 0x80070000;
LABEL_31:
        v7 = v5;
        goto LABEL_32;
      }
LABEL_28:
      v5 = -2147467259;
      goto LABEL_31;
    }
    v9 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
    if ( !v9 )
      goto LABEL_10;
    if ( v9 != 1 )
      break;
    v3 = 1;
LABEL_10:
    v10 = *(_DWORD *)(a1 + 72);
    if ( !v10 )
    {
      *(_DWORD *)(a1 + 84) = 1;
      if ( v3 )
        goto LABEL_34;
      goto LABEL_33;
    }
    if ( v3 )
      goto LABEL_34;
    if ( *(_DWORD *)(a1 + 88) )
    {
      v11 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 16LL);
      v12 = v10 + v11;
      if ( v10 + v11 < v11 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      else
        v8 = v10 + v11;
      v5 = v12 < v11 ? 0x80070216 : 0;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
      if ( v12 < v11 )
        goto LABEL_31;
      if ( v8 > *(_DWORD *)(a1 + 88) )
        goto LABEL_33;
    }
    HeaderValue = CStringBufferImplT<unsigned char,CStringBufferPolicyDefaultT<unsigned char>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned char>>>::Append(
                    *(_QWORD *)(a1 + 40) + 8LL,
                    lpBuffer,
                    *(_DWORD *)(a1 + 72));
    v5 = HeaderValue;
    if ( HeaderValue < 0 )
      goto LABEL_4;
  }
  v13 = GetLastError();
  v5 = v13;
  if ( !v13 )
    goto LABEL_28;
  if ( v13 > 0 )
    v5 = (unsigned __int16)v13 | 0x80070000;
  if ( v5 < 0 )
    goto LABEL_31;
LABEL_33:
  CWinHttpConnectionT<CEmptyType>::CompleteRequest(a1, v5);
LABEL_34:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>((__int64)&lpBuffer);
  return (unsigned int)v5;
}
