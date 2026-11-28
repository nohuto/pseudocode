/*
 * XREFs of BaseRegQueryValueInternal @ 0x1800B3950
 * Callers:
 *     RegQueryValueExA @ 0x180031890 (RegQueryValueExA.c)
 *     RegQueryValueExW @ 0x180033700 (RegQueryValueExW.c)
 *     LocalBaseRegQueryValue @ 0x180033DD0 (LocalBaseRegQueryValue.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x180030918 (BaseRegGetUserAndMachineClass.c)
 *     Wow64NtQueryValueKey @ 0x180033DE0 (Wow64NtQueryValueKey.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x180095EC8 (IsBaseRegCloseKeyPresent.c)
 *     memmove_0 @ 0x1800B5F93 (memmove_0.c)
 */

ULONG __fastcall BaseRegQueryValueInternal(
        HANDLE a1,
        _UNICODE_STRING *a2,
        _DWORD *a3,
        void *a4,
        unsigned int *a5,
        _DWORD *a6)
{
  unsigned int *v6; // r14
  HANDLE v10; // rdi
  HANDLE v11; // r13
  void *v12; // r15
  ULONG v13; // r12d
  _DWORD *Heap; // rbx
  int UserAndMachineClass; // eax
  NTSTATUS v16; // ecx
  int ValueKey; // edi
  void *v19; // rbx
  ULONG v20; // edi
  int v21; // eax
  void *v22; // rcx
  void *v23; // rsi
  unsigned int v24; // eax
  KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass; // [rsp+40h] [rbp-C0h]
  ULONG Size[3]; // [rsp+44h] [rbp-BCh] BYREF
  void *v27; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  void *v29; // [rsp+60h] [rbp-A0h]
  _DWORD *v30; // [rsp+68h] [rbp-98h]
  _DWORD *v31; // [rsp+70h] [rbp-90h]
  unsigned int *v32; // [rsp+78h] [rbp-88h]
  HANDLE v33; // [rsp+80h] [rbp-80h]
  _BYTE P[8]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v35; // [rsp+98h] [rbp-68h]

  v6 = a5;
  v29 = a4;
  v30 = a3;
  v33 = a1;
  v10 = a1;
  v32 = a5;
  v31 = a6;
  v11 = 0LL;
  KeyHandle = 0LL;
  v12 = 0LL;
  v27 = 0LL;
  *(_QWORD *)&Size[1] = a1;
  if ( !a2 || !a2->Length || (a2->Length & 1) != 0 )
    goto LABEL_79;
  if ( !a2->Buffer )
  {
LABEL_9:
    if ( a2->Length != 2 || a2->MaximumLength )
      return 87;
    goto LABEL_11;
  }
  if ( !a5 || !a6 || !a3 )
  {
LABEL_79:
    if ( a2->Buffer )
      return 87;
    goto LABEL_9;
  }
LABEL_11:
  if ( a5 && !a4 )
    *a5 = 0;
  if ( a1 != (HANDLE)-2147483644LL && a1 != (HANDLE)-2147483568LL && a1 != (HANDLE)-2147483552LL )
  {
    if ( a2->Length )
      a2->Length -= 2;
    if ( a5 )
    {
      KeyValueInformationClass = KeyValuePartialInformation;
      v13 = 144;
      if ( *a5 + 12 >= 0xC )
        v13 = *a5 + 12;
      if ( v13 >= 0x90 )
        v13 = 144;
    }
    else
    {
      KeyValueInformationClass = KeyValueBasicInformation;
      v13 = 16;
    }
    Heap = P;
    if ( ((unsigned __int8)a1 & 2) != 0 )
    {
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, a1, 0x2000000, &v27, &KeyHandle);
      if ( UserAndMachineClass < 0 )
      {
        v16 = UserAndMachineClass;
        return RtlNtStatusToDosError(v16);
      }
      v11 = KeyHandle;
      a1 = v10;
      v12 = v27;
      if ( KeyHandle )
      {
        if ( v27 )
          a1 = KeyHandle;
        *(_QWORD *)&Size[1] = a1;
      }
    }
    ValueKey = Wow64NtQueryValueKey(a1, a2, KeyValueInformationClass, P, v13, Size);
    if ( v11 )
    {
      v19 = *(void **)&Size[1];
      while ( v12 && v19 != v12 && ValueKey == -1073741772 )
      {
        v19 = v12;
        *(_QWORD *)&Size[1] = v12;
        ValueKey = Wow64NtQueryValueKey(v12, a2, KeyValueInformationClass, P, v13, Size);
      }
      v6 = v32;
      Heap = P;
    }
    if ( ValueKey == -2147483643 )
    {
      if ( !v29 )
      {
        ValueKey = 0;
        goto LABEL_48;
      }
      if ( KeyValueInformationClass != KeyValuePartialInformation || *v6 < v35 )
        goto LABEL_48;
      v20 = Size[0];
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size[0]);
      if ( !Heap )
        return 14;
      v21 = Wow64NtQueryValueKey(*(HANDLE *)&Size[1], a2, KeyValuePartialInformation, Heap, v20, Size);
      v11 = KeyHandle;
      ValueKey = v21;
      v12 = v27;
    }
LABEL_48:
    if ( v11 && v12 )
    {
      v22 = v11;
      if ( v11 == v33 )
        v22 = v12;
      NtClose(v22);
    }
    v23 = v29;
    if ( ValueKey >= 0 )
    {
      if ( v29 )
      {
        v24 = Heap[2];
        if ( *v6 < v24 )
          ValueKey = -2147483643;
        else
          memmove_0(v29, Heap + 3, v24);
      }
      if ( ValueKey >= 0 )
        goto LABEL_60;
    }
    if ( ValueKey == -2147483643 )
    {
LABEL_60:
      if ( KeyValueInformationClass )
      {
        if ( v30 )
          *v30 = Heap[1];
        *v6 = Heap[2];
      }
      else if ( v30 )
      {
        *v30 = Heap[1];
      }
    }
    if ( v31 )
    {
      if ( ValueKey >= 0 && v23 )
        *v31 = Heap[2];
      else
        *v31 = 0;
    }
    if ( Heap != (_DWORD *)P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v16 = ValueKey;
    return RtlNtStatusToDosError(v16);
  }
  if ( IsBaseRegCloseKeyPresent() )
    return PerfRegQueryValue(v10, a2, 0LL, a3, a4, a5, v31);
  return 87;
}
