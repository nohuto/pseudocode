/*
 * XREFs of BaseRegEnumValueOld @ 0x1800B4EFC
 * Callers:
 *     RegEnumValueW @ 0x180032800 (RegEnumValueW.c)
 *     LocalBaseRegEnumValue @ 0x180032CE0 (LocalBaseRegEnumValue.c)
 *     RegEnumValueA @ 0x180062A40 (RegEnumValueA.c)
 * Callees:
 *     ValStateRelease @ 0x180032CEC (ValStateRelease.c)
 *     BaseRegGetClassKeyValueState @ 0x18008212C (BaseRegGetClassKeyValueState.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x180095EC8 (IsBaseRegCloseKeyPresent.c)
 *     memmove_0 @ 0x1800B5F93 (memmove_0.c)
 */

ULONG __fastcall BaseRegEnumValueOld(
        HANDLE KeyHandle,
        unsigned int a2,
        unsigned __int16 *a3,
        _DWORD *a4,
        void *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  __int64 v9; // rbx
  HANDLE v10; // r14
  void **v11; // r13
  int ClassKeyValueState; // eax
  NTSTATUS v13; // ecx
  _DWORD *v15; // rax
  ULONG Length; // edi
  KEY_VALUE_INFORMATION_CLASS v17; // eax
  PVOID Heap; // rax
  _DWORD *v19; // rbx
  NTSTATUS v20; // edi
  ULONG v21; // edi
  NTSTATUS v22; // eax
  unsigned __int64 v23; // rax
  size_t v24; // rax
  const void *v25; // rdx
  void *v26; // rcx
  unsigned int v27; // eax
  ULONG Index; // [rsp+40h] [rbp-C0h]
  ULONG ResultLength; // [rsp+44h] [rbp-BCh] BYREF
  KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass; // [rsp+48h] [rbp-B8h]
  void **v31; // [rsp+50h] [rbp-B0h] BYREF
  void *v32; // [rsp+58h] [rbp-A8h]
  PVOID P; // [rsp+60h] [rbp-A0h]
  unsigned int *v34; // [rsp+68h] [rbp-98h]
  _BYTE v35[224]; // [rsp+70h] [rbp-90h] BYREF

  v9 = a2;
  v10 = KeyHandle;
  Index = a2;
  v11 = 0LL;
  v32 = a5;
  v34 = a7;
  P = 0LL;
  v31 = 0LL;
  if ( a6 && !a5 )
    *a6 = 0;
  if ( KeyHandle != (HANDLE)-2147483644LL && KeyHandle != (HANDLE)-2147483568LL && KeyHandle != (HANDLE)-2147483552LL )
  {
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    {
      ClassKeyValueState = BaseRegGetClassKeyValueState((__int64)KeyHandle, a2, &v31);
      if ( ClassKeyValueState < 0 )
      {
        v13 = ClassKeyValueState;
        return RtlNtStatusToDosError(v13);
      }
      v11 = v31;
      if ( v31 )
      {
        v15 = v31[5];
        Index = v15[2 * v9];
        if ( v15[2 * v9 + 1] )
          v10 = v31[1];
        else
          v10 = v31[2];
      }
    }
    Length = a3[1];
    v17 = a6 != 0LL;
    KeyValueInformationClass = v17;
    if ( a6 )
      Length += *a6;
    if ( Length <= 0xC4 )
    {
      v19 = v35;
      Length = 220;
    }
    else
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length + 24LL);
      P = Heap;
      if ( !Heap )
        return 14;
      v11 = v31;
      v19 = Heap;
      v17 = KeyValueInformationClass;
    }
    v20 = NtEnumerateValueKey(v10, Index, v17, v19, Length, &ResultLength);
    if ( v20 == -2147483643 )
    {
      if ( a6 )
      {
        if ( a3[1] < (unsigned __int64)(unsigned int)v19[4] + 2 || v32 && *a6 < v19[3] )
          goto LABEL_32;
      }
      else if ( a3[1] < (unsigned __int64)(unsigned int)v19[2] + 2 )
      {
        goto LABEL_32;
      }
      v21 = ResultLength;
      v19 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
      if ( !v19 )
      {
        ValStateRelease(v31);
        return 14;
      }
      v22 = NtEnumerateValueKey(v10, Index, KeyValueInformationClass, v19, v21, &ResultLength);
      v11 = v31;
      v20 = v22;
    }
LABEL_32:
    ValStateRelease(v11);
    if ( v20 < 0 )
    {
LABEL_46:
      if ( v20 != -2147483643 )
      {
LABEL_53:
        if ( v34 )
        {
          if ( v20 < 0 )
          {
            *v34 = 0;
          }
          else if ( a6 )
          {
            *v34 = *a6;
          }
        }
        if ( P && v19 != P )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        if ( v19 != (_DWORD *)v35 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
        v13 = v20;
        return RtlNtStatusToDosError(v13);
      }
LABEL_47:
      if ( a6 )
      {
        if ( a4 )
          *a4 = v19[1];
        *a6 = v19[3];
      }
      else if ( a4 )
      {
        *a4 = v19[1];
      }
      goto LABEL_53;
    }
    v23 = a3[1];
    if ( a6 )
    {
      if ( v23 >= (unsigned __int64)(unsigned int)v19[4] + 2 )
      {
        v24 = *((unsigned __int16 *)v19 + 8);
        v25 = v19 + 5;
        goto LABEL_38;
      }
    }
    else if ( v23 >= (unsigned __int64)(unsigned int)v19[2] + 2 )
    {
      v24 = *((unsigned __int16 *)v19 + 4);
      v25 = v19 + 3;
LABEL_38:
      v26 = (void *)*((_QWORD *)a3 + 1);
      *a3 = v24;
      memmove_0(v26, v25, v24);
      *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
      *a3 += 2;
LABEL_40:
      if ( v20 >= 0 )
      {
        if ( v32 )
        {
          v27 = v19[3];
          if ( *a6 < v27 )
            v20 = -2147483643;
          else
            memmove_0(v32, (char *)v19 + (unsigned int)v19[2], v27);
        }
        if ( v20 >= 0 )
          goto LABEL_47;
      }
      goto LABEL_46;
    }
    v20 = -2147483643;
    goto LABEL_40;
  }
  if ( IsBaseRegCloseKeyPresent() )
    return PerfRegEnumValue(v10, (unsigned int)v9, a3, 0LL, a4, a5, a6, v34, Index);
  else
    return 87;
}
