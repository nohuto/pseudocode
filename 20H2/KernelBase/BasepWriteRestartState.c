/*
 * XREFs of BasepWriteRestartState @ 0x1800E4460
 * Callers:
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 * Callees:
 *     CreateEventA @ 0x18002AF80 (CreateEventA.c)
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
 *     WriteFile @ 0x1800352B0 (WriteFile.c)
 *     GetOverlappedResult @ 0x180035AA0 (GetOverlappedResult.c)
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180036740 (CloseHandle.c)
 *     SetFilePointer @ 0x180052D80 (SetFilePointer.c)
 *     FeatureServicing_40524482_EnableKey @ 0x180098E78 (FeatureServicing_40524482_EnableKey.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

__int64 __fastcall BasepWriteRestartState(HANDLE hFile, _OWORD *lpBuffer, int a3, unsigned int a4)
{
  SIZE_T v4; // rsi
  unsigned int OverlappedResult; // edi
  _OWORD *v9; // r14
  _OWORD *Heap; // rax
  _OWORD *v11; // rdx
  HANDLE hEvent; // rax
  _OWORD *v13; // r14
  _OWORD *v14; // rax
  _OWORD *v15; // rdx
  BOOL v17; // [rsp+30h] [rbp-78h]
  BOOL v18; // [rsp+34h] [rbp-74h]
  DWORD NumberOfBytesTransferred; // [rsp+38h] [rbp-70h] BYREF
  DWORD v20; // [rsp+3Ch] [rbp-6Ch] BYREF
  PVOID P; // [rsp+40h] [rbp-68h]
  PVOID v22; // [rsp+48h] [rbp-60h]
  struct _OVERLAPPED Overlapped; // [rsp+50h] [rbp-58h] BYREF
  struct _OVERLAPPED lpOverlapped; // [rsp+70h] [rbp-38h] BYREF

  v4 = a4;
  if ( EnableFeatureServicing_40524482 != 1
    && (!EnableFeatureServicing_40524482 || !FeatureServicing_40524482_EnableKey()) )
  {
    OverlappedResult = 0;
    v17 = 0;
    memset(&Overlapped, 0, 24);
    NumberOfBytesTransferred = 0;
    v9 = 0LL;
    P = 0LL;
    Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
    if ( !Overlapped.hEvent || SetFilePointer(hFile, 0, 0LL, 0) == -1 )
      goto LABEL_20;
    if ( a3 )
    {
      if ( (unsigned int)v4 < 0x38 )
      {
        BaseSetLastNTError(-1073741811);
LABEL_20:
        if ( v9 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          OverlappedResult = v17;
        }
        hEvent = Overlapped.hEvent;
        goto LABEL_41;
      }
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v4);
      v9 = Heap;
      P = Heap;
      if ( !Heap )
      {
        BaseSetLastNTError(-1073741801);
        OverlappedResult = 0;
        goto LABEL_20;
      }
      memset_0(Heap, 0, v4);
      *v9 = *lpBuffer;
      v9[1] = lpBuffer[1];
      v9[2] = lpBuffer[2];
      *((_QWORD *)v9 + 6) = *((_QWORD *)lpBuffer + 6);
      v11 = v9;
    }
    else
    {
      LODWORD(v4) = 56;
      v11 = lpBuffer;
    }
    v17 = WriteFile(hFile, v11, v4, 0LL, &Overlapped);
    OverlappedResult = v17;
    if ( v17 || GetLastError() == 997 )
    {
      OverlappedResult = GetOverlappedResult(0LL, &Overlapped, &NumberOfBytesTransferred, 1);
      v17 = OverlappedResult;
    }
    if ( OverlappedResult )
    {
      if ( NumberOfBytesTransferred != (_DWORD)v4 )
        OverlappedResult = 0;
      v17 = OverlappedResult;
    }
    goto LABEL_20;
  }
  OverlappedResult = 0;
  v18 = 0;
  memset(&lpOverlapped, 0, 24);
  v20 = 0;
  v13 = 0LL;
  v22 = 0LL;
  lpOverlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( lpOverlapped.hEvent )
  {
    if ( a3 )
    {
      if ( (unsigned int)v4 < 0x38 )
      {
        BaseSetLastNTError(-1073741811);
        goto LABEL_38;
      }
      v14 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v4);
      v13 = v14;
      v22 = v14;
      if ( !v14 )
      {
        BaseSetLastNTError(-1073741801);
        OverlappedResult = 0;
        goto LABEL_38;
      }
      memset_0(v14, 0, v4);
      *v13 = *lpBuffer;
      v13[1] = lpBuffer[1];
      v13[2] = lpBuffer[2];
      *((_QWORD *)v13 + 6) = *((_QWORD *)lpBuffer + 6);
      v15 = v13;
    }
    else
    {
      LODWORD(v4) = 56;
      v15 = lpBuffer;
    }
    v18 = WriteFile(hFile, v15, v4, 0LL, &lpOverlapped);
    OverlappedResult = v18;
    if ( v18 || GetLastError() == 997 )
    {
      OverlappedResult = GetOverlappedResult(0LL, &lpOverlapped, &v20, 1);
      v18 = OverlappedResult;
    }
    if ( OverlappedResult )
    {
      if ( v20 != (_DWORD)v4 )
        OverlappedResult = 0;
      v18 = OverlappedResult;
    }
  }
LABEL_38:
  if ( v13 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v22);
    OverlappedResult = v18;
  }
  hEvent = lpOverlapped.hEvent;
LABEL_41:
  if ( hEvent )
    CloseHandle(hEvent);
  return OverlappedResult;
}
