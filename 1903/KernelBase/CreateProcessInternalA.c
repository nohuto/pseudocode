/*
 * XREFs of CreateProcessInternalA @ 0x180056C30
 * Callers:
 *     CreateProcessA @ 0x1800567D0 (CreateProcessA.c)
 *     CreateProcessAsUserA @ 0x1800FD1D0 (CreateProcessAsUserA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180057694 (Basep8BitStringToDynamicUnicodeString.c)
 *     CreateProcessInternalW @ 0x180057EA0 (CreateProcessInternalW.c)
 */

__int64 __fastcall CreateProcessInternalA(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  unsigned int ProcessInternalW; // ebx
  PVOID ProcessHeap; // rsi
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  int inited; // eax
  PVOID Heap; // rax
  PVOID v21; // rax
  PVOID v22; // rax
  _STRING DestinationString; // [rsp+68h] [rbp-100h] BYREF
  _UNICODE_STRING v25; // [rsp+78h] [rbp-F0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+88h] [rbp-E0h] BYREF
  _UNICODE_STRING v27; // [rsp+98h] [rbp-D0h] BYREF
  _UNICODE_STRING v28; // [rsp+A8h] [rbp-C0h] BYREF
  PVOID P[2]; // [rsp+C0h] [rbp-A8h] BYREF
  PVOID v30[2]; // [rsp+D0h] [rbp-98h]
  __int128 v31; // [rsp+E0h] [rbp-88h]
  __int128 v32; // [rsp+F0h] [rbp-78h]
  __int128 v33; // [rsp+100h] [rbp-68h]
  __int128 v34; // [rsp+110h] [rbp-58h]
  __int64 v35; // [rsp+120h] [rbp-48h]
  __int64 v36; // [rsp+128h] [rbp-40h]

  ProcessInternalW = 0;
  if ( !a3 )
  {
    *(_QWORD *)&UnicodeString.Length = 0LL;
    UnicodeString.Buffer = 0LL;
LABEL_3:
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    *(_QWORD *)&v27.Length = 0LL;
    v27.Buffer = 0LL;
    *(_QWORD *)&v28.Length = 0LL;
    v28.Buffer = 0LL;
    *(_OWORD *)P = *(_OWORD *)a10;
    v31 = *(_OWORD *)(a10 + 32);
    v32 = *(_OWORD *)(a10 + 48);
    v33 = *(_OWORD *)(a10 + 64);
    v34 = *(_OWORD *)(a10 + 80);
    v35 = *(_QWORD *)(a10 + 96);
    LODWORD(P[0]) = 112;
    P[1] = 0LL;
    *(_OWORD *)v30 = 0LL;
    if ( (a7 & 0x80000) != 0 )
      v36 = *(_QWORD *)(a10 + 104);
    else
      v36 = 0LL;
    if ( a2 && !(unsigned int)Basep8BitStringToDynamicUnicodeString(&v27, a2)
      || a9 && !(unsigned int)Basep8BitStringToDynamicUnicodeString(&v28, a9) )
    {
      goto LABEL_31;
    }
    v16 = *(const CHAR **)(a10 + 8);
    if ( !v16 )
      goto LABEL_37;
    inited = RtlInitAnsiStringEx(&DestinationString, v16);
    if ( inited >= 0 )
    {
      v25.MaximumLength = RtlxAnsiStringToUnicodeSize(&DestinationString);
      Heap = RtlAllocateHeap(ProcessHeap, 0, v25.MaximumLength);
      P[1] = Heap;
      if ( !Heap )
        goto LABEL_27;
      v25.Buffer = (PWCH)Heap;
      inited = RtlAnsiStringToUnicodeString(&v25, &DestinationString, 0);
      if ( inited >= 0 )
      {
LABEL_37:
        v17 = *(const CHAR **)(a10 + 16);
        if ( !v17 )
          goto LABEL_38;
        inited = RtlInitAnsiStringEx(&DestinationString, v17);
        if ( inited >= 0 )
        {
          v25.MaximumLength = RtlxAnsiStringToUnicodeSize(&DestinationString);
          v21 = RtlAllocateHeap(ProcessHeap, 0, v25.MaximumLength);
          v30[0] = v21;
          if ( !v21 )
            goto LABEL_27;
          v25.Buffer = (PWCH)v21;
          inited = RtlAnsiStringToUnicodeString(&v25, &DestinationString, 0);
          if ( inited >= 0 )
          {
LABEL_38:
            v18 = *(const CHAR **)(a10 + 24);
            if ( !v18 )
              goto LABEL_30;
            inited = RtlInitAnsiStringEx(&DestinationString, v18);
            if ( inited >= 0 )
            {
              v25.MaximumLength = RtlxAnsiStringToUnicodeSize(&DestinationString);
              v22 = RtlAllocateHeap(ProcessHeap, 0, v25.MaximumLength);
              v30[1] = v22;
              if ( !v22 )
              {
LABEL_27:
                BaseSetLastNTError(-1073741801);
LABEL_31:
                RtlFreeUnicodeString(&UnicodeString);
                RtlFreeUnicodeString(&v27);
                RtlFreeUnicodeString(&v28);
                RtlFreeHeap(ProcessHeap, 0, P[1]);
                RtlFreeHeap(ProcessHeap, 0, v30[0]);
                RtlFreeHeap(ProcessHeap, 0, v30[1]);
                return ProcessInternalW;
              }
              v25.Buffer = (PWCH)v22;
              inited = RtlAnsiStringToUnicodeString(&v25, &DestinationString, 0);
              if ( inited >= 0 )
              {
LABEL_30:
                ProcessInternalW = CreateProcessInternalW(
                                     a1,
                                     v27.Buffer,
                                     UnicodeString.Buffer,
                                     a4,
                                     a5,
                                     a6,
                                     a7,
                                     a8,
                                     (__int64)v28.Buffer,
                                     (__int64)P,
                                     a11);
                goto LABEL_31;
              }
            }
          }
        }
      }
    }
    BaseSetLastNTError(inited);
    goto LABEL_31;
  }
  if ( (unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, a3) )
    goto LABEL_3;
  return 0LL;
}
