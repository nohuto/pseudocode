/*
 * XREFs of BaseRegEnumValueOld @ 0x180093D54
 * Callers:
 *     LocalBaseRegEnumValue @ 0x180027418 (LocalBaseRegEnumValue.c)
 * Callees:
 *     ValStateRelease @ 0x180027424 (ValStateRelease.c)
 *     BaseRegGetClassKeyValueState @ 0x18007B05C (BaseRegGetClassKeyValueState.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800895B0 (IsBaseRegCloseKeyPresent.c)
 *     memmove_0 @ 0x180094C53 (memmove_0.c)
 */

ULONG __fastcall BaseRegEnumValueOld(
        HANDLE KeyHandle,
        unsigned int a2,
        void **a3,
        _DWORD *a4,
        void *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  __int64 v9; // rsi
  HANDLE v10; // r14
  void **v11; // r13
  int ClassKeyValueState; // eax
  NTSTATUS v13; // ecx
  _DWORD *v15; // rax
  ULONG Length; // esi
  KEY_VALUE_INFORMATION_CLASS v17; // eax
  PVOID Heap; // rax
  _DWORD *v19; // rbx
  NTSTATUS v20; // esi
  ULONG v21; // esi
  NTSTATUS v22; // eax
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  size_t v25; // r8
  const void *v26; // rdx
  __int64 v27; // rdx
  unsigned int v28; // eax
  ULONG Index; // [rsp+40h] [rbp-C0h]
  ULONG ResultLength; // [rsp+44h] [rbp-BCh] BYREF
  KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass; // [rsp+48h] [rbp-B8h]
  void **v32; // [rsp+50h] [rbp-B0h] BYREF
  void *v33; // [rsp+58h] [rbp-A8h]
  _DWORD *v34; // [rsp+60h] [rbp-A0h]
  PVOID P; // [rsp+68h] [rbp-98h]
  _BYTE v36[224]; // [rsp+70h] [rbp-90h] BYREF

  v9 = a2;
  v10 = KeyHandle;
  v34 = a4;
  v11 = 0LL;
  Index = a2;
  v33 = a5;
  P = 0LL;
  v32 = 0LL;
  if ( a6 && !a5 )
    *a6 = 0;
  if ( KeyHandle != (HANDLE)-2147483644LL && KeyHandle != (HANDLE)-2147483568LL && KeyHandle != (HANDLE)-2147483552LL )
  {
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    {
      ClassKeyValueState = BaseRegGetClassKeyValueState((__int64)KeyHandle, a2, &v32);
      if ( ClassKeyValueState < 0 )
      {
        v13 = ClassKeyValueState;
        return RtlNtStatusToDosError(v13);
      }
      v11 = v32;
      if ( v32 )
      {
        v15 = v32[5];
        Index = v15[2 * v9];
        if ( v15[2 * v9 + 1] )
          v10 = v32[1];
        else
          v10 = v32[2];
      }
    }
    Length = *((unsigned __int16 *)a3 + 1);
    v17 = a6 != 0LL;
    KeyValueInformationClass = v17;
    if ( a6 )
      Length += *a6;
    if ( Length <= 0xC4 )
    {
      v19 = v36;
      Length = 220;
    }
    else
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length + 24LL);
      P = Heap;
      if ( !Heap )
        return 14;
      v11 = v32;
      v19 = Heap;
      v17 = KeyValueInformationClass;
    }
    v20 = NtEnumerateValueKey(v10, Index, v17, v19, Length, &ResultLength);
    if ( v20 == -2147483643 )
    {
      if ( a6 )
      {
        if ( *((unsigned __int16 *)a3 + 1) < (unsigned __int64)(unsigned int)v19[4] + 2 || v33 && *a6 < v19[3] )
          goto LABEL_32;
      }
      else if ( *((unsigned __int16 *)a3 + 1) < (unsigned __int64)(unsigned int)v19[2] + 2 )
      {
        goto LABEL_32;
      }
      v21 = ResultLength;
      v19 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
      if ( !v19 )
      {
        ValStateRelease(v32);
        return 14;
      }
      v22 = NtEnumerateValueKey(v10, Index, KeyValueInformationClass, v19, v21, &ResultLength);
      v11 = v32;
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
        if ( v20 < 0 )
        {
          if ( a7 )
            *a7 = 0;
        }
        else if ( a7 && a6 )
        {
          *a7 = *a6;
        }
        if ( P && v19 != P )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        if ( v19 != (_DWORD *)v36 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
        v13 = v20;
        return RtlNtStatusToDosError(v13);
      }
LABEL_47:
      if ( a6 )
      {
        if ( v34 )
          *v34 = v19[1];
        *a6 = v19[3];
      }
      else if ( v34 )
      {
        *v34 = v19[1];
      }
      goto LABEL_53;
    }
    v23 = *((unsigned __int16 *)a3 + 1);
    if ( a6 )
    {
      v27 = (unsigned int)v19[4];
      if ( v23 >= v27 + 2 )
      {
        *(_WORD *)a3 = v27;
        v25 = (unsigned __int16)v27;
        v26 = v19 + 5;
        goto LABEL_38;
      }
    }
    else
    {
      v24 = (unsigned int)v19[2];
      if ( v23 >= v24 + 2 )
      {
        *(_WORD *)a3 = v24;
        v25 = (unsigned __int16)v24;
        v26 = v19 + 3;
LABEL_38:
        memmove_0(a3[1], v26, v25);
        *((_WORD *)a3[1] + ((unsigned __int64)*(unsigned __int16 *)a3 >> 1)) = 0;
        *(_WORD *)a3 += 2;
LABEL_40:
        if ( v20 >= 0 )
        {
          if ( v33 )
          {
            v28 = v19[3];
            if ( *a6 < v28 )
              v20 = -2147483643;
            else
              memmove_0(v33, (char *)v19 + (unsigned int)v19[2], v28);
          }
          if ( v20 >= 0 )
            goto LABEL_47;
        }
        goto LABEL_46;
      }
    }
    v20 = -2147483643;
    goto LABEL_40;
  }
  if ( IsBaseRegCloseKeyPresent() )
    return PerfRegEnumValue(v10, (unsigned int)v9, a3, 0LL, a4, v33, a6, a7, Index);
  else
    return 87;
}
