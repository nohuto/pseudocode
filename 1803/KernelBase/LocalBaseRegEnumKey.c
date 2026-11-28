/*
 * XREFs of LocalBaseRegEnumKey @ 0x180031AB0
 * Callers:
 *     RegEnumKeyExW @ 0x18002FD00 (RegEnumKeyExW.c)
 *     RegEnumKeyExA @ 0x180057570 (RegEnumKeyExA.c)
 * Callees:
 *     EnumTableGetNextEnum @ 0x18005B5E0 (EnumTableGetNextEnum.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x1800629A0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
 */

ULONG __fastcall LocalBaseRegEnumKey(
        HANDLE KeyHandle,
        ULONG Index,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        _QWORD *a5)
{
  KEY_INFORMATION_CLASS v9; // ebp
  _BYTE *v10; // r14
  int NextEnum; // esi
  ULONG v12; // eax
  void *v13; // r9
  __int64 v14; // r8
  int ClassesEnumTableAddressInternal; // eax
  _BYTE *Heap; // rax
  __int64 v18; // rcx
  int v19; // eax
  NTSTATUS v20; // eax
  __int64 v21; // rdx
  void *v22; // rcx
  ULONG ResultLength; // [rsp+40h] [rbp-188h] BYREF
  ULONG Length; // [rsp+44h] [rbp-184h]
  int v25; // [rsp+48h] [rbp-180h]
  _BYTE KeyInformation[288]; // [rsp+50h] [rbp-178h] BYREF

  ResultLength = 0;
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483568LL || KeyHandle == (HANDLE)-2147483552LL )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(KeyHandle) )
      return PerfRegEnumKey(KeyHandle, Index, a3, 0LL, a4, a5);
    else
      return 87;
  }
  v9 = *((_QWORD *)a4 + 1) != 0LL;
  v10 = KeyInformation;
  v25 = 0;
  if ( ((unsigned __int8)KeyHandle & 2) != 0
    && ((ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal(1LL),
         NextEnum = EnumTableGetNextEnum(
                      ClassesEnumTableAddressInternal,
                      (_DWORD)KeyHandle,
                      Index,
                      v9,
                      (__int64)KeyInformation,
                      288,
                      (__int64)&ResultLength),
         v12 = ResultLength,
         Length = ResultLength,
         NextEnum < 0)
     || ResultLength) )
  {
    v25 = 1;
  }
  else
  {
    NextEnum = NtEnumerateKey(KeyHandle, Index, v9, KeyInformation, 0x120u, &ResultLength);
    v12 = ResultLength;
    Length = ResultLength;
  }
  if ( NextEnum == -2147483643 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    v10 = Heap;
    if ( !Heap )
      return 14;
    if ( v25 )
    {
      v19 = RegKrnGetClassesEnumTableAddressInternal(v18);
      v20 = EnumTableGetNextEnum(v19, (_DWORD)KeyHandle, Index, v9, (__int64)v10, Length, (__int64)&ResultLength);
    }
    else
    {
      v20 = NtEnumerateKey(KeyHandle, Index, v9, Heap, Length, &ResultLength);
    }
    NextEnum = v20;
  }
  if ( NextEnum >= 0 )
  {
    v13 = (void *)*((_QWORD *)a3 + 1);
    if ( v9 )
    {
      if ( v13
        && (v21 = *((unsigned int *)v10 + 5), a3[1] >= (unsigned __int64)(v21 + 2))
        && *((_QWORD *)a4 + 1)
        && a4[1] >= (unsigned __int64)*((unsigned int *)v10 + 4) + 2 )
      {
        *a3 = v21;
        memmove(v13, v10 + 24, (unsigned __int16)v21);
        *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
        *a3 += 2;
        v22 = (void *)*((_QWORD *)a4 + 1);
        *a4 = *((_WORD *)v10 + 8);
        memmove(v22, &v10[*((unsigned int *)v10 + 3)], *((unsigned int *)v10 + 4));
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
      if ( v13 && (v14 = *((unsigned int *)v10 + 3), a3[1] >= (unsigned __int64)(v14 + 2)) )
      {
        *a3 = v14;
        memmove(v13, v10 + 16, (unsigned __int16)v14);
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
    *a5 = *(_QWORD *)v10;
  }
LABEL_13:
  if ( v10 != KeyInformation )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  return RtlNtStatusToDosError(NextEnum);
}
