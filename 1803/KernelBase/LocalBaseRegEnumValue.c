/*
 * XREFs of LocalBaseRegEnumValue @ 0x18002EC60
 * Callers:
 *     RegEnumValueW @ 0x18002EA40 (RegEnumValueW.c)
 *     RegEnumValueA @ 0x1800566A0 (RegEnumValueA.c)
 * Callees:
 *     ValStateRelease @ 0x180004750 (ValStateRelease.c)
 *     BaseRegGetClassKeyValueState @ 0x180071340 (BaseRegGetClassKeyValueState.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
 */

ULONG __fastcall LocalBaseRegEnumValue(
        HANDLE KeyHandle,
        ULONG a2,
        void **a3,
        _DWORD *a4,
        void *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  KEY_VALUE_INFORMATION_CLASS v7; // r14d
  __int64 v10; // rbp
  HANDLE v11; // rsi
  ULONG Length; // ebp
  PVOID Heap; // rax
  _DWORD *v14; // rbx
  int v15; // ebp
  void **v16; // rsi
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  size_t v19; // r8
  const void *v20; // rdx
  unsigned int v21; // eax
  ULONG v23; // ebp
  NTSTATUS ClassKeyValueState; // eax
  __int64 v25; // rax
  void *v26; // rcx
  void *v27; // rcx
  void *v28; // r8
  __int64 v29; // rdx
  ULONG Index; // [rsp+40h] [rbp-158h]
  ULONG ResultLength; // [rsp+44h] [rbp-154h] BYREF
  PVOID v32; // [rsp+48h] [rbp-150h] BYREF
  _DWORD *v33; // [rsp+50h] [rbp-148h]
  PVOID P; // [rsp+58h] [rbp-140h]
  _BYTE v35[224]; // [rsp+60h] [rbp-138h] BYREF

  v7 = KeyValueBasicInformation;
  v10 = a2;
  v11 = KeyHandle;
  v33 = a4;
  Index = a2;
  P = 0LL;
  v32 = 0LL;
  if ( a6 && !a5 )
    *a6 = 0;
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483568LL || KeyHandle == (HANDLE)-2147483552LL )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
      return PerfRegEnumValue(v11, (unsigned int)v10, a3, 0LL, a4, a5, a6, a7, Index);
    else
      return 87;
  }
  if ( ((unsigned __int8)KeyHandle & 2) != 0 )
  {
    ClassKeyValueState = BaseRegGetClassKeyValueState(KeyHandle, a2, &v32);
    if ( ClassKeyValueState < 0 )
      return RtlNtStatusToDosError(ClassKeyValueState);
    if ( v32 )
    {
      v25 = *((_QWORD *)v32 + 5);
      Index = *(_DWORD *)(8 * v10 + v25);
      if ( *(_DWORD *)(8 * v10 + v25 + 4) )
        v11 = (HANDLE)*((_QWORD *)v32 + 1);
      else
        v11 = (HANDLE)*((_QWORD *)v32 + 2);
    }
  }
  Length = *((unsigned __int16 *)a3 + 1);
  if ( a6 )
  {
    v7 = KeyValueFullInformation;
    Length += *a6;
  }
  if ( Length <= 0xC4 )
  {
    v14 = v35;
    Length = 220;
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length + 24LL);
    P = Heap;
    if ( !Heap )
      return 14;
    v14 = Heap;
  }
  v15 = NtEnumerateValueKey(v11, Index, v7, v14, Length, &ResultLength);
  if ( v15 != -2147483643 )
    goto LABEL_14;
  if ( v7 == KeyValueBasicInformation )
  {
    if ( *((unsigned __int16 *)a3 + 1) < (unsigned __int64)(unsigned int)v14[2] + 2 )
      goto LABEL_14;
    goto LABEL_44;
  }
  if ( *((unsigned __int16 *)a3 + 1) >= (unsigned __int64)(unsigned int)v14[4] + 2 && (!a5 || a6 && *a6 >= v14[3]) )
  {
LABEL_44:
    v23 = ResultLength;
    v14 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
    if ( v14 )
    {
      v15 = NtEnumerateValueKey(v11, Index, v7, v14, v23, &ResultLength);
      goto LABEL_14;
    }
    ValStateRelease((void **)v32);
    return 14;
  }
LABEL_14:
  v16 = (void **)v32;
  if ( v32 )
  {
    v26 = (void *)*((_QWORD *)v32 + 1);
    if ( v26 && v26 != *(void **)v32 )
      NtClose(v26);
    v27 = v16[2];
    if ( v27 && v27 != *v16 )
      NtClose(v27);
    v28 = v16[5];
    if ( v28 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v32);
  }
  if ( v15 >= 0 )
  {
    v17 = *((unsigned __int16 *)a3 + 1);
    if ( v7 )
    {
      v18 = (unsigned int)v14[4];
      if ( v17 < v18 + 2 )
      {
        v15 = -2147483643;
        goto LABEL_22;
      }
      *(_WORD *)a3 = v18;
      v19 = (unsigned __int16)v18;
      v20 = v14 + 5;
    }
    else
    {
      v29 = (unsigned int)v14[2];
      if ( v17 < v29 + 2 )
      {
        v15 = -2147483643;
        goto LABEL_74;
      }
      *(_WORD *)a3 = v29;
      v19 = (unsigned __int16)v29;
      v20 = v14 + 3;
    }
    memmove(a3[1], v20, v19);
    *((_WORD *)a3[1] + ((unsigned __int64)*(unsigned __int16 *)a3 >> 1)) = 0;
    *(_WORD *)a3 += 2;
    if ( a5 )
    {
      v21 = v14[3];
      if ( *a6 < v21 )
        v15 = -2147483643;
      else
        memmove(a5, (char *)v14 + (unsigned int)v14[2], v21);
    }
LABEL_22:
    if ( v7 )
    {
      if ( v33 )
        *v33 = v14[1];
      *a6 = v14[3];
      goto LABEL_26;
    }
LABEL_74:
    if ( v33 )
      *v33 = v14[1];
    goto LABEL_26;
  }
  if ( v15 == -2147483643 )
    goto LABEL_22;
LABEL_26:
  if ( v15 < 0 )
  {
    if ( a7 )
      *a7 = 0;
  }
  else if ( a7 && a6 )
  {
    *a7 = *a6;
  }
  if ( P && v14 != P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v14 != (_DWORD *)v35 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  return RtlNtStatusToDosError(v15);
}
