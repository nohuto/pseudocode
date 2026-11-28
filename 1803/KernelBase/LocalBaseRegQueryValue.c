/*
 * XREFs of LocalBaseRegQueryValue @ 0x180030F40
 * Callers:
 *     RegQueryValueExA @ 0x18002F4C0 (RegQueryValueExA.c)
 *     RegQueryValueExW @ 0x1800308B0 (RegQueryValueExW.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18002C998 (BaseRegGetUserAndMachineClass.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

ULONG __fastcall LocalBaseRegQueryValue(
        void *a1,
        _UNICODE_STRING *a2,
        _DWORD *a3,
        void *a4,
        unsigned int *a5,
        size_t a6)
{
  ULONG Length; // r14d
  char *p_KeyValueInformation; // r15
  char v12; // sp
  HANDLE v13; // r13
  char *Heap; // rax
  NTSTATUS v15; // edi
  void *v16; // rbp
  _DWORD *v17; // r13
  void *v18; // r14
  HANDLE v19; // rcx
  unsigned int v20; // eax
  NTSTATUS v21; // ecx
  SIZE_T v23; // rdi
  char *v24; // rax
  int UserAndMachineClass; // eax
  void *v26; // rax
  KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass; // [rsp+40h] [rbp-148h]
  int v28; // [rsp+44h] [rbp-144h]
  int v29; // [rsp+44h] [rbp-144h]
  char *Src; // [rsp+48h] [rbp-140h]
  char *Srca; // [rsp+48h] [rbp-140h]
  ULONG ResultLength; // [rsp+50h] [rbp-138h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-130h] BYREF
  PVOID P; // [rsp+60h] [rbp-128h]
  HANDLE KeyHandle; // [rsp+68h] [rbp-120h]
  void *v36; // [rsp+70h] [rbp-118h] BYREF
  size_t Size; // [rsp+78h] [rbp-110h]
  void *v38; // [rsp+80h] [rbp-108h]
  _DWORD *v39; // [rsp+88h] [rbp-100h]
  void *v40; // [rsp+90h] [rbp-F8h]
  char KeyValueInformation; // [rsp+A0h] [rbp-E8h] BYREF
  unsigned int v42; // [rsp+A8h] [rbp-E0h]

  v40 = a1;
  v38 = a4;
  v39 = a3;
  Size = a6;
  v36 = 0LL;
  Handle = 0LL;
  KeyHandle = a1;
  if ( !a2 || !a2->Length || (a2->Length & 1) != 0 )
    goto LABEL_90;
  if ( !a2->Buffer )
  {
LABEL_55:
    if ( a2->Length == 2 && !a2->MaximumLength )
      goto LABEL_8;
    return 87;
  }
  if ( !a5 || !a6 || !a3 )
  {
LABEL_90:
    if ( a2->Buffer )
      return 87;
    goto LABEL_55;
  }
LABEL_8:
  if ( a5 && !a4 )
    *a5 = 0;
  if ( a1 == (void *)-2147483644LL || a1 == (void *)-2147483568LL || a1 == (void *)-2147483552LL )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(0LL) )
      return PerfRegQueryValue(a1, a2, 0LL, a3, a4, a5, a6);
    return 87;
  }
  if ( a2->Length )
    a2->Length -= 2;
  if ( a5 )
  {
    Length = *a5 + 12;
    KeyValueInformationClass = KeyValuePartialInformation;
    if ( Length >= 0x90 || Length < 0xC )
      Length = 144;
  }
  else
  {
    KeyValueInformationClass = KeyValueBasicInformation;
    Length = 16;
  }
  p_KeyValueInformation = &KeyValueInformation;
  if ( ((unsigned __int8)a1 & 2) != 0 )
  {
    UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, a1, 0x2000000, &Handle, &v36);
    if ( UserAndMachineClass < 0 )
    {
      v21 = UserAndMachineClass;
      return RtlNtStatusToDosError(v21);
    }
    if ( v36 )
    {
      v26 = a1;
      if ( Handle )
        v26 = v36;
      KeyHandle = v26;
    }
  }
  v13 = KeyHandle;
  while ( 1 )
  {
    v28 = 0;
    Heap = &KeyValueInformation;
    Src = &KeyValueInformation;
    P = 0LL;
    if ( ((v12 - 96) & 7) != 0 )
    {
      P = &KeyValueInformation;
      Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
      Src = Heap;
      if ( !Heap )
      {
        v15 = -1073741801;
        goto LABEL_24;
      }
      v28 = 1;
    }
    v15 = NtQueryValueKey(v13, a2, KeyValueInformationClass, Heap, Length, &ResultLength);
    if ( v28 )
    {
      memcpy_0(P, Src, Length);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    }
LABEL_24:
    if ( !v36 || !Handle || v13 == Handle || v15 != -1073741772 )
      break;
    v13 = Handle;
    KeyHandle = Handle;
  }
  v16 = v40;
  v17 = (_DWORD *)Size;
  v18 = v38;
  if ( v15 != -2147483643 )
    goto LABEL_26;
  if ( !v38 )
  {
    v15 = 0;
    goto LABEL_26;
  }
  if ( KeyValueInformationClass != KeyValuePartialInformation || *a5 < v42 )
  {
LABEL_26:
    v19 = v36;
    if ( v36 && Handle )
    {
      if ( v36 == v16 )
        v19 = Handle;
      NtClose(v19);
    }
    if ( v15 < 0 )
    {
      if ( v15 != -2147483643 )
      {
LABEL_35:
        if ( v17 )
        {
          if ( v15 >= 0 && v18 )
            *v17 = *((_DWORD *)p_KeyValueInformation + 2);
          else
            *v17 = 0;
        }
        if ( p_KeyValueInformation != &KeyValueInformation )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, p_KeyValueInformation);
        v21 = v15;
        return RtlNtStatusToDosError(v21);
      }
    }
    else if ( v18 )
    {
      v20 = *((_DWORD *)p_KeyValueInformation + 2);
      if ( *a5 < v20 )
        v15 = -2147483643;
      else
        memmove(v18, p_KeyValueInformation + 12, v20);
    }
    if ( KeyValueInformationClass )
    {
      if ( v39 )
        *v39 = *((_DWORD *)p_KeyValueInformation + 1);
      *a5 = *((_DWORD *)p_KeyValueInformation + 2);
    }
    else if ( v39 )
    {
      *v39 = *((_DWORD *)p_KeyValueInformation + 1);
    }
    goto LABEL_35;
  }
  v23 = ResultLength;
  Size = ResultLength;
  v24 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
  p_KeyValueInformation = v24;
  if ( v24 )
  {
    P = v24;
    v29 = 0;
    Srca = 0LL;
    if ( ((unsigned __int8)v24 & 7) != 0 )
    {
      Srca = v24;
      v24 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v23);
      P = v24;
      if ( !v24 )
      {
        v15 = -1073741801;
        goto LABEL_26;
      }
      v29 = 1;
    }
    v15 = NtQueryValueKey(KeyHandle, a2, KeyValuePartialInformation, v24, v23, &ResultLength);
    if ( v29 )
    {
      memcpy_0(Srca, P, Size);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    }
    goto LABEL_26;
  }
  return 14;
}
