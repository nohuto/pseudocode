/*
 * XREFs of LocalBaseRegEnumKey @ 0x18002FEC0
 * Callers:
 *     RegEnumKeyExW @ 0x18002D450 (RegEnumKeyExW.c)
 *     RegEnumKeyExA @ 0x180031F70 (RegEnumKeyExA.c)
 * Callees:
 *     EnumTableGetNextEnum @ 0x180066AA8 (EnumTableGetNextEnum.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180076DA0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008F058 (IsBaseRegCloseKeyPresent.c)
 *     memmove_0 @ 0x180092483 (memmove_0.c)
 */

ULONG __fastcall LocalBaseRegEnumKey(
        HANDLE KeyHandle,
        __int64 Index,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        _QWORD *a5)
{
  ULONG v8; // r13d
  unsigned __int16 *Heap; // rbx
  KEY_INFORMATION_CLASS v10; // r14d
  int NextEnum; // r14d
  ULONG v12; // eax
  void *v13; // r9
  size_t v14; // r8
  int ClassesEnumTableAddressInternal; // eax
  int v17; // eax
  NTSTATUS v18; // eax
  size_t v19; // r8
  void *v20; // rcx
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Length; // [rsp+44h] [rbp-BCh]
  KEY_INFORMATION_CLASS KeyInformationClass; // [rsp+48h] [rbp-B8h]
  int v24; // [rsp+4Ch] [rbp-B4h]
  __int64 v25; // [rsp+50h] [rbp-B0h]
  _BYTE KeyInformation[288]; // [rsp+60h] [rbp-A0h] BYREF

  ResultLength = 0;
  v8 = Index;
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483568LL || KeyHandle == (HANDLE)-2147483552LL )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(0LL, Index) )
      return PerfRegEnumKey(KeyHandle, v8, a3, 0LL, a4, a5);
    else
      return 87;
  }
  Heap = (unsigned __int16 *)KeyInformation;
  v25 = *((_QWORD *)a4 + 1);
  v24 = 0;
  v10 = v25 != 0;
  KeyInformationClass = v10;
  if ( ((unsigned __int8)KeyHandle & 2) == 0 )
    goto LABEL_5;
  ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
  NextEnum = EnumTableGetNextEnum(
               ClassesEnumTableAddressInternal,
               (_DWORD)KeyHandle,
               v8,
               v10,
               (__int64)KeyInformation,
               288,
               (__int64)&ResultLength);
  v12 = ResultLength;
  Length = ResultLength;
  if ( NextEnum >= 0 && !ResultLength )
  {
    v10 = KeyInformationClass;
LABEL_5:
    NextEnum = NtEnumerateKey(KeyHandle, v8, v10, KeyInformation, 0x120u, &ResultLength);
    v12 = ResultLength;
    Length = ResultLength;
    goto LABEL_6;
  }
  v24 = 1;
LABEL_6:
  if ( NextEnum == -2147483643 )
  {
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    if ( !Heap )
      return 14;
    if ( v24 )
    {
      v17 = RegKrnGetClassesEnumTableAddressInternal();
      v18 = EnumTableGetNextEnum(
              v17,
              (_DWORD)KeyHandle,
              v8,
              KeyInformationClass,
              (__int64)Heap,
              Length,
              (__int64)&ResultLength);
    }
    else
    {
      v18 = NtEnumerateKey(KeyHandle, v8, KeyInformationClass, Heap, Length, &ResultLength);
    }
    NextEnum = v18;
  }
  if ( NextEnum < 0 )
    goto LABEL_14;
  v13 = (void *)*((_QWORD *)a3 + 1);
  if ( !v25 )
  {
    if ( v13 && a3[1] >= (unsigned __int64)*((unsigned int *)Heap + 3) + 2 )
    {
      v14 = Heap[6];
      *a3 = Heap[6];
      memmove_0(v13, Heap + 8, v14);
      *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
      *a3 += 2;
      goto LABEL_12;
    }
    goto LABEL_20;
  }
  if ( !v13
    || a3[1] < (unsigned __int64)*((unsigned int *)Heap + 5) + 2
    || !*((_QWORD *)a4 + 1)
    || a4[1] < (unsigned __int64)*((unsigned int *)Heap + 4) + 2 )
  {
LABEL_20:
    NextEnum = -2147483643;
    goto LABEL_12;
  }
  v19 = Heap[10];
  *a3 = Heap[10];
  memmove_0(v13, Heap + 12, v19);
  *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
  *a3 += 2;
  v20 = (void *)*((_QWORD *)a4 + 1);
  *a4 = Heap[8];
  memmove_0(v20, (char *)Heap + *((unsigned int *)Heap + 3), *((unsigned int *)Heap + 4));
  *(_WORD *)(*((_QWORD *)a4 + 1) + 2 * ((unsigned __int64)*a4 >> 1)) = 0;
  *a4 += 2;
LABEL_12:
  if ( a5 )
    *a5 = *(_QWORD *)Heap;
LABEL_14:
  if ( Heap != (unsigned __int16 *)KeyInformation )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return RtlNtStatusToDosError(NextEnum);
}
