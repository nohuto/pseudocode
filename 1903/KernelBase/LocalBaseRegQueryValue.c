/*
 * XREFs of LocalBaseRegQueryValue @ 0x1800327E0
 * Callers:
 *     RegQueryValueExA @ 0x18002F6E0 (RegQueryValueExA.c)
 *     RegQueryValueExW @ 0x180032210 (RegQueryValueExW.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x1800312E0 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x180033D70 (BaseRegGetKeySemantics.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008A370 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 *     memmove_0 @ 0x180090E73 (memmove_0.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 */

ULONG __fastcall LocalBaseRegQueryValue(
        HANDLE KeyHandle,
        PUNICODE_STRING ValueName,
        _DWORD *a3,
        void *a4,
        unsigned int *a5,
        _DWORD *a6)
{
  ULONG Length; // r15d
  HANDLE v11; // r13
  char *p_KeyValueInformation; // rax
  NTSTATUS v13; // edi
  size_t v14; // r14
  char *v15; // r13
  void *v16; // r15
  HANDLE v17; // rcx
  unsigned int v18; // eax
  NTSTATUS v19; // ecx
  SIZE_T v21; // rdi
  char *Heap; // rax
  int KeySemantics; // eax
  HANDLE v24; // rax
  KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass; // [rsp+40h] [rbp-C0h]
  int v26; // [rsp+44h] [rbp-BCh]
  int v27; // [rsp+44h] [rbp-BCh]
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  void *Src; // [rsp+50h] [rbp-B0h]
  ULONG ResultLength; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE v31; // [rsp+60h] [rbp-A0h]
  PVOID v32; // [rsp+68h] [rbp-98h]
  HANDLE KeyHandlea; // [rsp+70h] [rbp-90h]
  size_t Size; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h] BYREF
  int v36; // [rsp+88h] [rbp-78h]
  int v37; // [rsp+8Ch] [rbp-74h]
  PVOID P; // [rsp+90h] [rbp-70h]
  void *v39; // [rsp+98h] [rbp-68h]
  _DWORD *v40; // [rsp+A0h] [rbp-60h]
  _DWORD *v41; // [rsp+A8h] [rbp-58h]
  UNICODE_STRING Source; // [rsp+B0h] [rbp-50h] BYREF
  char KeyValueInformation; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v44; // [rsp+C8h] [rbp-38h]
  __int64 v45; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v46[400]; // [rsp+150h] [rbp+50h] BYREF

  Size = (size_t)KeyHandle;
  v39 = a4;
  v40 = a3;
  v41 = a6;
  v31 = 0LL;
  Handle = 0LL;
  KeyHandlea = KeyHandle;
  if ( !ValueName || !ValueName->Length || (ValueName->Length & 1) != 0 )
    goto LABEL_92;
  if ( !ValueName->Buffer )
  {
LABEL_55:
    if ( ValueName->Length == 2 && !ValueName->MaximumLength )
      goto LABEL_8;
    return 87;
  }
  if ( !a5 || !a6 || !a3 )
  {
LABEL_92:
    if ( ValueName->Buffer )
      return 87;
    goto LABEL_55;
  }
LABEL_8:
  if ( a5 && !a4 )
    *a5 = 0;
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483568LL || KeyHandle == (HANDLE)-2147483552LL )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(0LL) )
      return PerfRegQueryValue(KeyHandle, ValueName, 0LL, a3, a4, a5, a6);
    return 87;
  }
  if ( ValueName->Length )
    ValueName->Length -= 2;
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
  if ( ((unsigned __int8)KeyHandle & 2) != 0 )
  {
    v36 = 0;
    *(_QWORD *)&Source.Length = 0LL;
    Source.Buffer = 0LL;
    memset_0(v46, 0, 0x18AuLL);
    v35 = 0LL;
    P = v46;
    v37 = 394;
    KeySemantics = BaseRegGetKeySemantics(KeyHandle, &Source);
    if ( KeySemantics < 0 )
    {
      v19 = KeySemantics;
      return RtlNtStatusToDosError(v19);
    }
    v31 = KeyHandle;
    BaseRegOpenClassKeyFromLocation((__int64)&v35, KeyHandle, &Source, 0x2000000, 1, 0, &Handle, 0LL);
    if ( (v35 & 0x20) != 0 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v31 )
    {
      v24 = KeyHandle;
      if ( Handle )
        v24 = v31;
      KeyHandlea = v24;
    }
  }
  v11 = KeyHandlea;
  while ( 1 )
  {
    v26 = 0;
    p_KeyValueInformation = &KeyValueInformation;
    Src = &KeyValueInformation;
    v32 = 0LL;
    if ( (((unsigned __int8)&v45 - 64) & 7) != 0 )
    {
      v32 = &KeyValueInformation;
      p_KeyValueInformation = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
      Src = p_KeyValueInformation;
      if ( !p_KeyValueInformation )
      {
        v13 = -1073741801;
        goto LABEL_24;
      }
      v26 = 1;
    }
    v13 = NtQueryValueKey(v11, ValueName, KeyValueInformationClass, p_KeyValueInformation, Length, &ResultLength);
    if ( v26 )
    {
      memcpy_0(v32, Src, Length);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    }
LABEL_24:
    if ( !v31 || !Handle || v11 == Handle || v13 != -1073741772 )
      break;
    v11 = Handle;
    KeyHandlea = Handle;
  }
  v14 = Size;
  v15 = &KeyValueInformation;
  v16 = v39;
  if ( v13 != -2147483643 )
    goto LABEL_26;
  if ( !v39 )
  {
    v13 = 0;
    goto LABEL_26;
  }
  if ( KeyValueInformationClass != KeyValuePartialInformation || *a5 < v44 )
  {
LABEL_26:
    v17 = v31;
    if ( v31 && Handle )
    {
      if ( v31 == (HANDLE)v14 )
        v17 = Handle;
      NtClose(v17);
    }
    if ( v13 < 0 )
    {
      if ( v13 != -2147483643 )
      {
LABEL_35:
        if ( v41 )
        {
          if ( v13 >= 0 && v16 )
            *v41 = *((_DWORD *)v15 + 2);
          else
            *v41 = 0;
        }
        if ( v15 != &KeyValueInformation )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
        v19 = v13;
        return RtlNtStatusToDosError(v19);
      }
    }
    else if ( v16 )
    {
      v18 = *((_DWORD *)v15 + 2);
      if ( *a5 < v18 )
        v13 = -2147483643;
      else
        memmove_0(v16, v15 + 12, v18);
    }
    if ( KeyValueInformationClass )
    {
      if ( v40 )
        *v40 = *((_DWORD *)v15 + 1);
      *a5 = *((_DWORD *)v15 + 2);
    }
    else if ( v40 )
    {
      *v40 = *((_DWORD *)v15 + 1);
    }
    goto LABEL_35;
  }
  v21 = ResultLength;
  Size = ResultLength;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
  v15 = Heap;
  if ( Heap )
  {
    v32 = Heap;
    v27 = 0;
    Src = 0LL;
    if ( ((unsigned __int8)Heap & 7) != 0 )
    {
      Src = Heap;
      Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
      v32 = Heap;
      if ( !Heap )
      {
        v13 = -1073741801;
        goto LABEL_26;
      }
      v27 = 1;
    }
    v13 = NtQueryValueKey(KeyHandlea, ValueName, KeyValuePartialInformation, Heap, v21, &ResultLength);
    if ( v27 )
    {
      memcpy_0(Src, v32, Size);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v32);
    }
    goto LABEL_26;
  }
  return 14;
}
