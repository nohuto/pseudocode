/*
 * XREFs of CreateProcessInternalA @ 0x18005F680
 * Callers:
 *     CreateProcessA @ 0x18005F600 (CreateProcessA.c)
 *     CreateProcessAsUserA @ 0x1800E8180 (CreateProcessAsUserA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x1800340DC (Basep8BitStringToDynamicUnicodeString.c)
 *     CreateProcessInternalW @ 0x18003A830 (CreateProcessInternalW.c)
 */

__int64 __fastcall CreateProcessInternalA(
        void *a1,
        const CHAR *a2,
        const CHAR *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        void *a8,
        const CHAR *a9,
        __int64 a10,
        _QWORD *a11)
{
  unsigned int ProcessInternalW; // ebx
  PVOID ProcessHeap; // rsi
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  int inited; // eax
  USHORT v20; // ax
  PVOID Heap; // rax
  USHORT v22; // ax
  PVOID v23; // rax
  USHORT v24; // ax
  PVOID v25; // rax
  _STRING DestinationString; // [rsp+68h] [rbp-100h] BYREF
  _UNICODE_STRING v28; // [rsp+78h] [rbp-F0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+88h] [rbp-E0h] BYREF
  _UNICODE_STRING v30; // [rsp+98h] [rbp-D0h] BYREF
  _UNICODE_STRING v31; // [rsp+A8h] [rbp-C0h] BYREF
  PVOID P[2]; // [rsp+C0h] [rbp-A8h] BYREF
  PVOID v33[2]; // [rsp+D0h] [rbp-98h]
  __int128 v34; // [rsp+E0h] [rbp-88h]
  __int128 v35; // [rsp+F0h] [rbp-78h]
  __int128 v36; // [rsp+100h] [rbp-68h]
  __int128 v37; // [rsp+110h] [rbp-58h]
  __int64 v38; // [rsp+120h] [rbp-48h]
  __int64 v39; // [rsp+128h] [rbp-40h]

  ProcessInternalW = 0;
  if ( !a3 )
  {
    *(_DWORD *)&UnicodeString.Length = 0;
    UnicodeString.Buffer = 0LL;
    goto LABEL_3;
  }
  if ( (unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, a3) )
  {
LABEL_3:
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    *(_DWORD *)&v30.Length = 0;
    v30.Buffer = 0LL;
    *(_DWORD *)&v31.Length = 0;
    v31.Buffer = 0LL;
    *(_OWORD *)P = *(_OWORD *)a10;
    v34 = *(_OWORD *)(a10 + 32);
    v35 = *(_OWORD *)(a10 + 48);
    v36 = *(_OWORD *)(a10 + 64);
    v37 = *(_OWORD *)(a10 + 80);
    v38 = *(_QWORD *)(a10 + 96);
    LODWORD(P[0]) = 112;
    P[1] = 0LL;
    *(_OWORD *)v33 = 0LL;
    if ( (a7 & 0x80000) != 0 )
      v39 = *(_QWORD *)(a10 + 104);
    else
      v39 = 0LL;
    if ( a2 && !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&v30, a2)
      || a9 && !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&v31, a9) )
    {
      goto LABEL_40;
    }
    v16 = *(const CHAR **)(a10 + 8);
    if ( v16 )
    {
      inited = RtlInitAnsiStringEx(&DestinationString, v16);
      if ( inited < 0 )
        goto LABEL_38;
      if ( NlsMbCodePageTag )
        v20 = RtlxAnsiStringToUnicodeSize(&DestinationString);
      else
        v20 = 2 * DestinationString.Length + 2;
      v28.MaximumLength = v20;
      Heap = RtlAllocateHeap(ProcessHeap, 0, v20);
      P[1] = Heap;
      if ( !Heap )
        goto LABEL_36;
      v28.Buffer = (PWCH)Heap;
      inited = RtlAnsiStringToUnicodeString(&v28, &DestinationString, 0);
      if ( inited < 0 )
      {
LABEL_38:
        BaseSetLastNTError(inited);
        goto LABEL_40;
      }
    }
    v17 = *(const CHAR **)(a10 + 16);
    if ( v17 )
    {
      inited = RtlInitAnsiStringEx(&DestinationString, v17);
      if ( inited < 0 )
        goto LABEL_38;
      if ( NlsMbCodePageTag )
        v22 = RtlxAnsiStringToUnicodeSize(&DestinationString);
      else
        v22 = 2 * DestinationString.Length + 2;
      v28.MaximumLength = v22;
      v23 = RtlAllocateHeap(ProcessHeap, 0, v22);
      v33[0] = v23;
      if ( !v23 )
      {
LABEL_36:
        BaseSetLastNTError(-1073741801);
LABEL_40:
        RtlFreeUnicodeString(&UnicodeString);
        RtlFreeUnicodeString(&v30);
        RtlFreeUnicodeString(&v31);
        RtlFreeHeap(ProcessHeap, 0, P[1]);
        RtlFreeHeap(ProcessHeap, 0, v33[0]);
        RtlFreeHeap(ProcessHeap, 0, v33[1]);
        return ProcessInternalW;
      }
      v28.Buffer = (PWCH)v23;
      inited = RtlAnsiStringToUnicodeString(&v28, &DestinationString, 0);
      if ( inited < 0 )
        goto LABEL_38;
    }
    v18 = *(const CHAR **)(a10 + 24);
    if ( !v18 )
      goto LABEL_39;
    inited = RtlInitAnsiStringEx(&DestinationString, v18);
    if ( inited < 0 )
      goto LABEL_38;
    if ( NlsMbCodePageTag )
      v24 = RtlxAnsiStringToUnicodeSize(&DestinationString);
    else
      v24 = 2 * DestinationString.Length + 2;
    v28.MaximumLength = v24;
    v25 = RtlAllocateHeap(ProcessHeap, 0, v24);
    v33[1] = v25;
    if ( v25 )
    {
      v28.Buffer = (PWCH)v25;
      inited = RtlAnsiStringToUnicodeString(&v28, &DestinationString, 0);
      if ( inited >= 0 )
      {
LABEL_39:
        ProcessInternalW = CreateProcessInternalW(
                             a1,
                             v30.Buffer,
                             UnicodeString.Buffer,
                             a4,
                             a5,
                             a6,
                             a7,
                             a8,
                             v31.Buffer,
                             (__int64)P,
                             a11);
        goto LABEL_40;
      }
      goto LABEL_38;
    }
    goto LABEL_36;
  }
  return 0LL;
}
