/*
 * XREFs of ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ @ 0x18024DE50
 * Callers:
 *     ?DownloadThreadStatic@?$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAXE@Z @ 0x18024E030 (-DownloadThreadStatic@-$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAXE@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800CB134 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800CF3E0 (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800CFCD8 (--1-$SP_MEM@E@@QEAA@XZ.c)
 *     ?Append@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@QEAAJPEBEK@Z @ 0x18024D72C (-Append@-$CStringBufferImplT@EV-$CStringBufferPolicyDefaultT@E@@V-$CStringHelperDefaultT@V-$CStr.c)
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x18024DD60 (-CompleteRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z.c)
 *     ?GetHeaderValue@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z @ 0x18024E180 (-GetHeaderValue@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::DownloadThread(__int64 a1)
{
  void *v2; // rdx
  int v3; // ebp
  LPVOID v4; // rax
  signed int v5; // edi
  int HeaderValue; // eax
  int v7; // ecx
  unsigned int v8; // r14d
  unsigned int v9; // r13d
  DWORD v10; // eax
  int v11; // ecx
  unsigned int v12; // r15d
  unsigned int v13; // r12d
  bool v14; // cf
  signed int v15; // eax
  signed int LastError; // eax
  HANDLE Handles[7]; // [rsp+20h] [rbp-38h] BYREF
  LPVOID lpBuffer; // [rsp+60h] [rbp+8h] BYREF

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&lpBuffer);
  v2 = *(void **)(a1 + 56);
  v3 = 0;
  Handles[1] = *(HANDLE *)(a1 + 104);
  Handles[0] = v2;
  v4 = MemoryAlloc(0x10000uLL);
  SP<unsigned short,SP_MEM<unsigned short>>::Attach(&lpBuffer, (__int64)v4);
  if ( !lpBuffer )
  {
    v5 = -2147024882;
    goto LABEL_32;
  }
  HeaderValue = CWinHttpConnectionT<CEmptyType>::GetHeaderValue(a1, 5LL, *(_QWORD *)(a1 + 40) + 24LL);
  v5 = HeaderValue;
  if ( HeaderValue < 0 )
  {
LABEL_4:
    v7 = HeaderValue;
LABEL_33:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    goto LABEL_34;
  }
  v8 = (unsigned int)lpBuffer;
  while ( 1 )
  {
    v9 = v8;
    if ( !WinHttpReadData(*(HINTERNET *)(a1 + 128), lpBuffer, 0x10000u, 0LL) )
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError )
      {
        if ( LastError > 0 )
          v5 = (unsigned __int16)LastError | 0x80070000;
LABEL_32:
        v7 = v5;
        goto LABEL_33;
      }
LABEL_29:
      v5 = -2147467259;
      goto LABEL_32;
    }
    v10 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
    if ( !v10 )
      goto LABEL_10;
    if ( v10 != 1 )
      break;
    v3 = 1;
LABEL_10:
    v11 = *(_DWORD *)(a1 + 72);
    if ( !v11 )
    {
      *(_DWORD *)(a1 + 84) = 1;
      if ( v3 )
        goto LABEL_35;
      goto LABEL_34;
    }
    if ( v3 )
      goto LABEL_35;
    if ( *(_DWORD *)(a1 + 88) )
    {
      v12 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 16LL);
      v13 = v11 + v12;
      v14 = v11 + v12 < v12;
      if ( v11 + v12 < v12 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        v14 = v13 < v12;
      }
      v8 = v13;
      v5 = v14 ? 0x80070216 : 0;
      if ( v13 < v12 )
        v8 = v9;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v14 ? 0x80070216 : 0);
      if ( v13 < v12 )
        goto LABEL_32;
      if ( v8 > *(_DWORD *)(a1 + 88) )
        goto LABEL_34;
    }
    HeaderValue = CStringBufferImplT<unsigned char,CStringBufferPolicyDefaultT<unsigned char>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned char>>>::Append(
                    *(_QWORD *)(a1 + 40) + 8LL,
                    lpBuffer,
                    *(_DWORD *)(a1 + 72));
    v5 = HeaderValue;
    if ( HeaderValue < 0 )
      goto LABEL_4;
  }
  v15 = GetLastError();
  v5 = v15;
  if ( !v15 )
    goto LABEL_29;
  if ( v15 > 0 )
    v5 = (unsigned __int16)v15 | 0x80070000;
  if ( v5 < 0 )
    goto LABEL_32;
LABEL_34:
  CWinHttpConnectionT<CEmptyType>::CompleteRequest(a1, v5);
LABEL_35:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>((__int64)&lpBuffer);
  return (unsigned int)v5;
}
