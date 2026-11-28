/*
 * XREFs of GetTempPathFamilyUnicodeToAnsiHelper @ 0x180091DA8
 * Callers:
 *     GetTempPathA @ 0x180085170 (GetTempPathA.c)
 *     GetTempPath2A @ 0x180091B70 (GetTempPath2A.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetTempPathFamilyUnicodeToAnsiHelper(ULONG a1, __int64 a2, int a3)
{
  __int64 (__fastcall *v5)(_QWORD, PVOID); // rdi
  PVOID Heap; // rax
  PVOID v7; // rax
  NTSTATUS v8; // edi
  NTSTATUS v9; // ecx
  int v11; // ebx
  unsigned __int16 v12; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 v13; // [rsp+22h] [rbp-1Eh]
  PVOID P; // [rsp+28h] [rbp-18h]
  _WORD v15[4]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h]
  ULONG BytesInMultiByteString; // [rsp+70h] [rbp+30h] BYREF

  if ( !a3 )
  {
    v5 = (__int64 (__fastcall *)(_QWORD, PVOID))GetTempPathW;
LABEL_5:
    v13 = 2 * (a1 + 1);
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v13);
    P = Heap;
    if ( Heap )
    {
      v12 = 2 * v5(((unsigned int)v13 - 2) >> 1, Heap);
      if ( v12 <= (unsigned __int16)(v13 - 2) )
        goto LABEL_12;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v7 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v12 + 2LL);
      P = v7;
      if ( v7 )
      {
        v12 = 2 * v5(v12 >> 1, v7);
        v8 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, (PWCH)P, v12);
        if ( v8 < 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v9 = v8;
LABEL_16:
          BaseSetLastNTError(v9);
          return 0LL;
        }
        if ( a1 <= BytesInMultiByteString )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          return BytesInMultiByteString + 1;
        }
LABEL_12:
        v16 = a2;
        v15[1] = a1 + 1;
        v11 = ((__int64 (__fastcall *)(_WORD *, unsigned __int16 *, _QWORD))pfnUnicodeStringToEightBitString)(
                v15,
                &v12,
                0LL);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        if ( v11 >= 0 )
          return v15[0];
        v9 = v11;
        goto LABEL_16;
      }
    }
    v9 = -1073741801;
    goto LABEL_16;
  }
  if ( a3 == 1 )
  {
    v5 = (__int64 (__fastcall *)(_QWORD, PVOID))GetTempPath2W;
    goto LABEL_5;
  }
  return 0LL;
}
