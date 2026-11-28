/*
 * XREFs of LocalBaseRegEnumKey @ 0x180033AF0
 * Callers:
 *     RegEnumKeyExW @ 0x180030900 (RegEnumKeyExW.c)
 *     RegEnumKeyExA @ 0x180034BE0 (RegEnumKeyExA.c)
 * Callees:
 *     EnumTableGetNextEnum @ 0x18000EE20 (EnumTableGetNextEnum.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180077160 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008AC50 (IsBaseRegCloseKeyPresent.c)
 *     memmove_0 @ 0x180091643 (memmove_0.c)
 */

ULONG __fastcall LocalBaseRegEnumKey(
        HANDLE KeyHandle,
        ULONG Index,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        _QWORD *a5)
{
  ULONG v7; // ebp
  _BYTE *v9; // rsi
  __int64 v10; // r14
  KEY_INFORMATION_CLASS v11; // r15d
  NTSTATUS NextEnum; // ebp
  ULONG v13; // eax
  void *v14; // r9
  __int64 v15; // r8
  __int64 ClassesEnumTableAddressInternal; // rax
  __int64 v18; // rdx
  void *v19; // rcx
  _BYTE *Heap; // rax
  __int64 v21; // rax
  NTSTATUS v22; // eax
  ULONG ResultLength; // [rsp+40h] [rbp-188h] BYREF
  ULONG Length; // [rsp+44h] [rbp-184h]
  ULONG Indexa; // [rsp+48h] [rbp-180h]
  int v26; // [rsp+4Ch] [rbp-17Ch]
  _BYTE KeyInformation[288]; // [rsp+50h] [rbp-178h] BYREF

  Indexa = Index;
  ResultLength = 0;
  v7 = Index;
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483568LL || KeyHandle == (HANDLE)-2147483552LL )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(KeyHandle) )
      return PerfRegEnumKey(KeyHandle, v7, a3, 0LL, a4, a5);
    else
      return 87;
  }
  v9 = KeyInformation;
  v10 = *((_QWORD *)a4 + 1);
  v26 = 0;
  v11 = v10 != 0;
  if ( ((unsigned __int8)KeyHandle & 2) == 0 )
    goto LABEL_5;
  ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
  NextEnum = EnumTableGetNextEnum(
               ClassesEnumTableAddressInternal,
               (__int64)KeyHandle,
               v7,
               v11,
               (__int64)KeyInformation,
               288,
               (__int64)&ResultLength);
  v13 = ResultLength;
  Length = ResultLength;
  if ( NextEnum >= 0 && !ResultLength )
  {
    v7 = Indexa;
LABEL_5:
    NextEnum = NtEnumerateKey(KeyHandle, v7, v11, KeyInformation, 0x120u, &ResultLength);
    v13 = ResultLength;
    Length = ResultLength;
    goto LABEL_6;
  }
  v26 = 1;
LABEL_6:
  if ( NextEnum == -2147483643 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    v9 = Heap;
    if ( !Heap )
      return 14;
    if ( v26 )
    {
      v21 = RegKrnGetClassesEnumTableAddressInternal();
      v22 = EnumTableGetNextEnum(v21, (__int64)KeyHandle, Indexa, v11, (__int64)v9, Length, (__int64)&ResultLength);
    }
    else
    {
      v22 = NtEnumerateKey(KeyHandle, Indexa, v11, Heap, Length, &ResultLength);
    }
    NextEnum = v22;
  }
  if ( NextEnum < 0 )
    goto LABEL_13;
  v14 = (void *)*((_QWORD *)a3 + 1);
  if ( v10 )
  {
    if ( v14
      && (v18 = *((unsigned int *)v9 + 5), a3[1] >= (unsigned __int64)(v18 + 2))
      && *((_QWORD *)a4 + 1)
      && a4[1] >= (unsigned __int64)*((unsigned int *)v9 + 4) + 2 )
    {
      *a3 = v18;
      memmove_0(v14, v9 + 24, (unsigned __int16)v18);
      *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
      *a3 += 2;
      v19 = (void *)*((_QWORD *)a4 + 1);
      *a4 = *((_WORD *)v9 + 8);
      memmove_0(v19, &v9[*((unsigned int *)v9 + 3)], *((unsigned int *)v9 + 4));
      *(_WORD *)(*((_QWORD *)a4 + 1) + 2 * ((unsigned __int64)*a4 >> 1)) = 0;
      *a4 += 2;
    }
    else
    {
      NextEnum = -2147483643;
    }
    if ( !a5 )
      goto LABEL_13;
  }
  else
  {
    if ( v14 && (v15 = *((unsigned int *)v9 + 3), a3[1] >= (unsigned __int64)(v15 + 2)) )
    {
      *a3 = v15;
      memmove_0(v14, v9 + 16, (unsigned __int16)v15);
      *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
      *a3 += 2;
    }
    else
    {
      NextEnum = -2147483643;
    }
    if ( !a5 )
      goto LABEL_13;
  }
  *a5 = *(_QWORD *)v9;
LABEL_13:
  if ( v9 != KeyInformation )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  return RtlNtStatusToDosError(NextEnum);
}
