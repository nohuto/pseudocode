/*
 * XREFs of LocalBaseRegEnumValue @ 0x18002DA10
 * Callers:
 *     RegEnumValueW @ 0x18002D800 (RegEnumValueW.c)
 *     RegEnumValueA @ 0x180075210 (RegEnumValueA.c)
 * Callees:
 *     ValStateRelease @ 0x1800036CC (ValStateRelease.c)
 *     BaseRegGetClassKeyValueState @ 0x18007A51C (BaseRegGetClassKeyValueState.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008EA68 (IsBaseRegCloseKeyPresent.c)
 *     memmove_0 @ 0x180091CF3 (memmove_0.c)
 */

ULONG __fastcall LocalBaseRegEnumValue(
        HANDLE KeyHandle,
        __int64 a2,
        void **a3,
        _DWORD *a4,
        void *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  __int64 v9; // rbp
  HANDLE v10; // rsi
  void **v11; // r13
  ULONG Length; // ebp
  KEY_VALUE_INFORMATION_CLASS v13; // r15d
  PVOID Heap; // rax
  _DWORD *v15; // rbx
  int v16; // ebp
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  size_t v19; // r8
  const void *v20; // rdx
  unsigned int v21; // eax
  unsigned int v22; // eax
  ULONG v24; // ebp
  NTSTATUS v25; // eax
  NTSTATUS ClassKeyValueState; // eax
  __int64 v27; // rax
  void *v28; // rcx
  void *v29; // rcx
  void *v30; // r8
  __int64 v31; // rdx
  ULONG Index; // [rsp+40h] [rbp-168h]
  PVOID v33; // [rsp+48h] [rbp-160h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp-158h] BYREF
  _DWORD *v35; // [rsp+58h] [rbp-150h]
  PVOID P; // [rsp+60h] [rbp-148h]
  unsigned int *v37; // [rsp+68h] [rbp-140h]
  _BYTE v38[224]; // [rsp+70h] [rbp-138h] BYREF

  v9 = (unsigned int)a2;
  v10 = KeyHandle;
  v35 = a4;
  v11 = 0LL;
  Index = a2;
  v37 = a7;
  P = 0LL;
  v33 = 0LL;
  if ( a6 && !a5 )
    *a6 = 0;
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483568LL || KeyHandle == (HANDLE)-2147483552LL )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(KeyHandle, a2) )
      return PerfRegEnumValue(v10, (unsigned int)v9, a3, 0LL, a4, a5, a6, a7);
    else
      return 87;
  }
  if ( ((unsigned __int8)KeyHandle & 2) != 0 )
  {
    ClassKeyValueState = BaseRegGetClassKeyValueState(KeyHandle, (unsigned int)a2, &v33);
    if ( ClassKeyValueState < 0 )
      return RtlNtStatusToDosError(ClassKeyValueState);
    v11 = (void **)v33;
    if ( v33 )
    {
      v27 = *((_QWORD *)v33 + 5);
      LODWORD(a2) = *(_DWORD *)(v27 + 8 * v9);
      Index = a2;
      if ( *(_DWORD *)(v27 + 8 * v9 + 4) )
        v10 = (HANDLE)*((_QWORD *)v33 + 1);
      else
        v10 = (HANDLE)*((_QWORD *)v33 + 2);
    }
    else
    {
      LODWORD(a2) = v9;
    }
  }
  Length = *((unsigned __int16 *)a3 + 1);
  v13 = KeyValueBasicInformation;
  if ( a6 )
  {
    v13 = KeyValueFullInformation;
    Length += *a6;
  }
  if ( Length <= 0xC4 )
  {
    v15 = v38;
    Length = 220;
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length + 24LL);
    P = Heap;
    if ( !Heap )
      return 14;
    v11 = (void **)v33;
    v15 = Heap;
    LODWORD(a2) = Index;
  }
  v16 = NtEnumerateValueKey(v10, a2, v13, v15, Length, &ResultLength);
  if ( v16 != -2147483643 )
    goto LABEL_14;
  if ( v13 == KeyValueBasicInformation )
  {
    if ( *((unsigned __int16 *)a3 + 1) < (unsigned __int64)(unsigned int)v15[2] + 2 )
      goto LABEL_14;
    goto LABEL_44;
  }
  if ( *((unsigned __int16 *)a3 + 1) >= (unsigned __int64)(unsigned int)v15[4] + 2 && (!a5 || a6 && *a6 >= v15[3]) )
  {
LABEL_44:
    v24 = ResultLength;
    v15 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
    if ( v15 )
    {
      v25 = NtEnumerateValueKey(v10, Index, v13, v15, v24, &ResultLength);
      v11 = (void **)v33;
      v16 = v25;
      goto LABEL_14;
    }
    ValStateRelease((void **)v33);
    return 14;
  }
LABEL_14:
  if ( v11 )
  {
    v28 = v11[1];
    if ( v28 && v28 != *v11 )
      NtClose(v28);
    v29 = v11[2];
    if ( v29 && v29 != *v11 )
      NtClose(v29);
    v30 = v11[5];
    if ( v30 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v30);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v33);
  }
  if ( v16 >= 0 )
  {
    v17 = *((unsigned __int16 *)a3 + 1);
    if ( v13 )
    {
      v18 = (unsigned int)v15[4];
      if ( v17 < v18 + 2 )
      {
LABEL_49:
        v16 = -2147483643;
        goto LABEL_22;
      }
      *(_WORD *)a3 = v18;
      v19 = (unsigned __int16)v18;
      v20 = v15 + 5;
    }
    else
    {
      v31 = (unsigned int)v15[2];
      if ( v17 < v31 + 2 )
      {
        v16 = -2147483643;
        goto LABEL_73;
      }
      *(_WORD *)a3 = v31;
      v19 = (unsigned __int16)v31;
      v20 = v15 + 3;
    }
    memmove_0(a3[1], v20, v19);
    *((_WORD *)a3[1] + ((unsigned __int64)*(unsigned __int16 *)a3 >> 1)) = 0;
    *(_WORD *)a3 += 2;
    if ( !a5 )
      goto LABEL_22;
    v21 = v15[3];
    if ( *a6 >= v21 )
    {
      memmove_0(a5, (char *)v15 + (unsigned int)v15[2], v21);
      goto LABEL_22;
    }
    goto LABEL_49;
  }
  if ( v16 != -2147483643 )
    goto LABEL_26;
LABEL_22:
  if ( v13 )
  {
    if ( v35 )
      *v35 = v15[1];
    *a6 = v15[3];
    goto LABEL_26;
  }
LABEL_73:
  if ( v35 )
    *v35 = v15[1];
LABEL_26:
  if ( !v37 )
    goto LABEL_31;
  if ( v16 < 0 )
  {
    v22 = 0;
  }
  else
  {
    if ( !a6 )
      goto LABEL_31;
    v22 = *a6;
  }
  *v37 = v22;
LABEL_31:
  if ( P && v15 != P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v15 != (_DWORD *)v38 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
  return RtlNtStatusToDosError(v16);
}
