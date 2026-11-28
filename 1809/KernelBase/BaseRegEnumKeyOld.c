/*
 * XREFs of BaseRegEnumKeyOld @ 0x180093864
 * Callers:
 *     RegEnumKeyExW @ 0x180027F20 (RegEnumKeyExW.c)
 *     RegEnumKeyExA @ 0x180029C70 (RegEnumKeyExA.c)
 * Callees:
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x18002AAE0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     EnumTableGetNextEnum @ 0x180049020 (EnumTableGetNextEnum.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800895B0 (IsBaseRegCloseKeyPresent.c)
 *     memmove_0 @ 0x180094C53 (memmove_0.c)
 */

ULONG __fastcall BaseRegEnumKeyOld(
        HANDLE KeyHandle,
        ULONG Index,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        _QWORD *a5)
{
  _QWORD *Heap; // rbx
  KEY_INFORMATION_CLASS v10; // r14d
  char *ClassesEnumTableAddressInternal; // rax
  NTSTATUS NextEnum; // r14d
  ULONG v13; // eax
  char *v15; // rax
  NTSTATUS v16; // eax
  void *v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rdx
  void *v20; // rcx
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Length; // [rsp+44h] [rbp-BCh]
  KEY_INFORMATION_CLASS KeyInformationClass; // [rsp+48h] [rbp-B8h]
  int v24; // [rsp+4Ch] [rbp-B4h]
  __int64 v25; // [rsp+50h] [rbp-B0h]
  _BYTE KeyInformation[288]; // [rsp+60h] [rbp-A0h] BYREF

  ResultLength = 0;
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483568LL || KeyHandle == (HANDLE)-2147483552LL )
  {
    if ( IsBaseRegCloseKeyPresent() )
      return PerfRegEnumKey(KeyHandle, Index, a3, 0LL, a4, a5);
    else
      return 87;
  }
  Heap = KeyInformation;
  v25 = *((_QWORD *)a4 + 1);
  v24 = 0;
  v10 = v25 != 0;
  KeyInformationClass = v10;
  if ( ((unsigned __int8)KeyHandle & 2) != 0 )
  {
    ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
    NextEnum = EnumTableGetNextEnum(
                 (__int64)ClassesEnumTableAddressInternal,
                 (__int64)KeyHandle,
                 Index,
                 v10,
                 (__int64)KeyInformation,
                 288,
                 (__int64)&ResultLength);
    v13 = ResultLength;
    Length = ResultLength;
    if ( NextEnum < 0 || ResultLength )
    {
      v24 = 1;
      goto LABEL_10;
    }
    v10 = KeyInformationClass;
  }
  NextEnum = NtEnumerateKey(KeyHandle, Index, v10, KeyInformation, 0x120u, &ResultLength);
  v13 = ResultLength;
  Length = ResultLength;
LABEL_10:
  if ( NextEnum == -2147483643 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    if ( !Heap )
      return 14;
    if ( v24 )
    {
      v15 = RegKrnGetClassesEnumTableAddressInternal();
      v16 = EnumTableGetNextEnum(
              (__int64)v15,
              (__int64)KeyHandle,
              Index,
              KeyInformationClass,
              (__int64)Heap,
              Length,
              (__int64)&ResultLength);
    }
    else
    {
      v16 = NtEnumerateKey(KeyHandle, Index, KeyInformationClass, Heap, Length, &ResultLength);
    }
    NextEnum = v16;
  }
  if ( NextEnum < 0 )
    goto LABEL_30;
  v17 = (void *)*((_QWORD *)a3 + 1);
  if ( v25 )
  {
    if ( v17 )
    {
      v19 = *((unsigned int *)Heap + 5);
      if ( a3[1] >= (unsigned __int64)(v19 + 2)
        && *((_QWORD *)a4 + 1)
        && a4[1] >= (unsigned __int64)*((unsigned int *)Heap + 4) + 2 )
      {
        *a3 = v19;
        memmove_0(v17, Heap + 3, (unsigned __int16)v19);
        *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
        *a3 += 2;
        v20 = (void *)*((_QWORD *)a4 + 1);
        *a4 = *((_WORD *)Heap + 8);
        memmove_0(v20, (char *)Heap + *((unsigned int *)Heap + 3), *((unsigned int *)Heap + 4));
        *(_WORD *)(*((_QWORD *)a4 + 1) + 2 * ((unsigned __int64)*a4 >> 1)) = 0;
        *a4 += 2;
        goto LABEL_28;
      }
    }
  }
  else if ( v17 )
  {
    v18 = *((unsigned int *)Heap + 3);
    if ( a3[1] >= (unsigned __int64)(v18 + 2) )
    {
      *a3 = v18;
      memmove_0(v17, Heap + 2, (unsigned __int16)v18);
      *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
      *a3 += 2;
      goto LABEL_28;
    }
  }
  NextEnum = -2147483643;
LABEL_28:
  if ( a5 )
    *a5 = *Heap;
LABEL_30:
  if ( Heap != (_QWORD *)KeyInformation )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return RtlNtStatusToDosError(NextEnum);
}
