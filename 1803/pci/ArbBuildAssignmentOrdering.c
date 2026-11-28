/*
 * XREFs of ArbBuildAssignmentOrdering @ 0x1C0039460
 * Callers:
 *     ArbInitializeArbiterInstance @ 0x1C0037A10 (ArbInitializeArbiterInstance.c)
 *     PciApplyBrokenVideoHack @ 0x1C0053528 (PciApplyBrokenVideoHack.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     ZwClose_0 @ 0x1C000B121 (ZwClose_0.c)
 *     ZwCreateKey_0 @ 0x1C000B12D (ZwCreateKey_0.c)
 *     RtlInitUnicodeString_0 @ 0x1C000B139 (RtlInitUnicodeString_0.c)
 *     ZwOpenKey_0 @ 0x1C000B145 (ZwOpenKey_0.c)
 *     ZwQueryValueKey_0 @ 0x1C000B15D (ZwQueryValueKey_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000C500 (memmove.c)
 *     ArbpGetRegistryValue @ 0x1C0041E64 (ArbpGetRegistryValue.c)
 */

__int64 __fastcall ArbBuildAssignmentOrdering(__int64 a1, __int64 a2, const WCHAR *a3)
{
  _DWORD *v4; // r15
  void *v6; // rcx
  void *v7; // rcx
  PVOID PoolWithTag; // rax
  __int16 v9; // bx
  NTSTATUS RegistryValue; // esi
  __int16 v11; // ax
  PVOID v12; // rax
  HANDLE v13; // rsi
  NTSTATUS v14; // eax
  _DWORD *v15; // rax
  _DWORD *v16; // rbx
  char *v17; // r14
  struct _IO_RESOURCE_DESCRIPTOR *v18; // rbx
  int v19; // edx
  __int64 v20; // rcx
  HANDLE v21; // rsi
  NTSTATUS v22; // eax
  _DWORD *v23; // rax
  _DWORD *v24; // rbx
  const WCHAR *v25; // rdx
  HANDLE v26; // rsi
  NTSTATUS v27; // eax
  PVOID v28; // rax
  void *v29; // r14
  char *v30; // r13
  struct _IO_RESOURCE_DESCRIPTOR *v31; // r14
  int v32; // edx
  __int64 v33; // rcx
  struct _KEVENT *v34; // rcx
  __int64 (__fastcall *v36)(struct _IO_RESOURCE_DESCRIPTOR *, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *); // rax
  ULONGLONG v37; // rax
  ULONGLONG TargetedProcessors; // r15
  ULONGLONG QuadPart; // r12
  unsigned __int16 v40; // ax
  __int64 (__fastcall *v41)(struct _IO_RESOURCE_DESCRIPTOR *, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *); // rax
  ULONGLONG v42; // rax
  ULONGLONG v43; // rbx
  ULONGLONG v44; // r15
  unsigned __int16 v45; // ax
  ULONGLONG v46; // rsi
  ULONGLONG v47; // r15
  _BYTE *v48; // rax
  _BYTE *v49; // r12
  unsigned __int16 v50; // dx
  char *v51; // rbx
  ULONGLONG *v52; // rcx
  ULONGLONG v53; // rax
  ULONGLONG v54; // rdx
  __int64 v55; // rbx
  PVOID v56; // r15
  ULONGLONG v57; // r8
  NTSTATUS v58; // eax
  PVOID v59; // rax
  PVOID v60; // rsi
  const void *v61; // rdx
  NTSTATUS v62; // eax
  PVOID v63; // rax
  PVOID v64; // rsi
  const void *v65; // rdx
  void *v66; // rcx
  void *v67; // rcx
  void *v68; // rcx
  _DWORD *v69; // [rsp+40h] [rbp-C0h]
  ULONGLONG MaximumAddress; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG MinimumAddress; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Length; // [rsp+60h] [rbp-A0h] BYREF
  ULONG ResultLength; // [rsp+64h] [rbp-9Ch] BYREF
  ULONG v75; // [rsp+68h] [rbp-98h] BYREF
  ULONGLONG Alignment; // [rsp+70h] [rbp-90h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-88h] BYREF
  int v78; // [rsp+80h] [rbp-80h] BYREF
  const wchar_t *v79; // [rsp+88h] [rbp-78h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING ValueName; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING v83; // [rsp+E0h] [rbp-20h] BYREF
  struct _IO_RESOURCE_DESCRIPTOR Descriptor; // [rsp+F0h] [rbp-10h] BYREF

  KeyHandle = 0LL;
  v4 = 0LL;
  Handle = 0LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(*(PVOID *)(a1 + 8), Executive, 0, 0, 0LL);
  v6 = *(void **)(a1 + 64);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  v7 = *(void **)(a1 + 80);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x100uLL, 0x4C627241u);
  *(_QWORD *)(a1 + 64) = PoolWithTag;
  v9 = 16;
  if ( PoolWithTag )
  {
    RegistryValue = 0;
    v11 = 16;
  }
  else
  {
    RegistryValue = -1073741670;
    v11 = 0;
  }
  *(_WORD *)(a1 + 58) = v11;
  *(_WORD *)(a1 + 56) = 0;
  if ( RegistryValue < 0 )
    goto LABEL_134;
  v12 = ExAllocatePoolWithTag(PagedPool, 0x100uLL, 0x4C627241u);
  *(_QWORD *)(a1 + 80) = v12;
  if ( v12 )
  {
    RegistryValue = 0;
  }
  else
  {
    RegistryValue = -1073741670;
    v9 = 0;
  }
  *(_WORD *)(a1 + 74) = v9;
  *(_WORD *)(a1 + 72) = 0;
  if ( RegistryValue < 0 )
    goto LABEL_134;
  v78 = 7733366;
  v79 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v78;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  RegistryValue = ZwOpenKey_0(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( RegistryValue < 0 )
    goto LABEL_134;
  v78 = 1966110;
  v79 = L"AllocationOrder";
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v78;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  RegistryValue = ZwOpenKey_0(&Handle, 0x20019u, &ObjectAttributes);
  if ( RegistryValue < 0 )
    goto LABEL_134;
  v13 = Handle;
  RtlInitUnicodeString_0(&DestinationString, L"Pci");
  v14 = ZwQueryValueKey_0(v13, &DestinationString, KeyValueFullInformationAlign64, 0LL, 0, &Length);
  if ( v14 == -1073741789 || v14 == -2147483643 )
  {
    v15 = ExAllocatePoolWithTag(PagedPool, Length, 0x4D627241u);
    v16 = v15;
    if ( !v15 )
    {
      RegistryValue = -1073741670;
      goto LABEL_134;
    }
    RegistryValue = ZwQueryValueKey_0(v13, &DestinationString, KeyValueFullInformationAlign64, v15, Length, &Length);
    if ( RegistryValue < 0 )
    {
      ExFreePoolWithTag(v16, 0);
      goto LABEL_134;
    }
    v4 = v16;
    v69 = v16;
    if ( v16[1] == 1 )
    {
      if ( *(_WORD *)((char *)v16 + 2 * ((unsigned __int64)(unsigned int)v16[3] >> 1) + (unsigned int)v16[2] - 2) )
      {
        RegistryValue = -1073741811;
        goto LABEL_134;
      }
      RegistryValue = ArbpGetRegistryValue(Handle);
      if ( RegistryValue < 0 )
        goto LABEL_134;
      ExFreePoolWithTag(v16, 0);
      v4 = v16;
    }
    ZwClose_0(Handle);
    Handle = 0LL;
    if ( v4[1] != 10 )
    {
      RegistryValue = -1073741811;
      goto LABEL_134;
    }
    v17 = (char *)v4 + (unsigned int)v4[2] + 32;
    v18 = (struct _IO_RESOURCE_DESCRIPTOR *)(v17 + 8);
    if ( v17 + 8 < &v17[32 * *((unsigned int *)v17 + 1) + 8] )
    {
      do
      {
        v19 = *(_DWORD *)(a1 + 32);
        v20 = *(_QWORD *)&v18->Option >> 8;
        Descriptor = *v18;
        if ( (unsigned __int8)v20 == v19 || (_BYTE)v20 == 7 && v19 == 3 )
        {
          v36 = *(__int64 (__fastcall **)(struct _IO_RESOURCE_DESCRIPTOR *, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *))(a1 + 120);
          if ( (char *)v36 == (char *)&PciArbiter_UnpackRequirement )
          {
            RegistryValue = 0;
            if ( (_BYTE)v20 == 6 )
            {
              TargetedProcessors = Descriptor.u.Interrupt.TargetedProcessors;
              QuadPart = Descriptor.u.Port.MinimumAddress.QuadPart;
              v37 = Descriptor.u.Port.Alignment;
              MaximumAddress = Descriptor.u.Interrupt.TargetedProcessors;
              MinimumAddress = Descriptor.u.Port.MinimumAddress.QuadPart;
            }
            else
            {
              v37 = RtlIoDecodeMemIoResource(&Descriptor, &Alignment, &MinimumAddress, &MaximumAddress);
              TargetedProcessors = MaximumAddress;
              QuadPart = MinimumAddress;
            }
            if ( !v37 )
              v37 = 1LL;
            Alignment = v37;
            if ( Descriptor.Type == 3 && (Descriptor.Flags & 0x10) != 0 && TargetedProcessors > 0xFFFFFF )
            {
              if ( QuadPart <= 0xFFFFFF )
              {
                TargetedProcessors = 0xFFFFFFLL;
                MaximumAddress = 0xFFFFFFLL;
              }
              else
              {
                RegistryValue = -1073741823;
              }
            }
          }
          else
          {
            v58 = v36(&Descriptor, &MinimumAddress, &MaximumAddress, &Alignment, &Alignment);
            TargetedProcessors = MaximumAddress;
            QuadPart = MinimumAddress;
            RegistryValue = v58;
          }
          if ( RegistryValue < 0 )
            goto LABEL_133;
          if ( TargetedProcessors < QuadPart )
          {
LABEL_106:
            RegistryValue = -1073741811;
            goto LABEL_133;
          }
          v40 = *(_WORD *)(a1 + 56);
          if ( v40 == *(_WORD *)(a1 + 58) )
          {
            v59 = ExAllocatePoolWithTag(PagedPool, 16LL * ((unsigned int)v40 + 8), 0x4C627241u);
            v60 = v59;
            if ( !v59 )
              goto LABEL_105;
            v61 = *(const void **)(a1 + 64);
            if ( v61 )
            {
              memmove(v59, v61, 16LL * *(unsigned __int16 *)(a1 + 56));
              ExFreePoolWithTag(*(PVOID *)(a1 + 64), 0);
            }
            *(_WORD *)(a1 + 58) += 8;
            v40 = *(_WORD *)(a1 + 56);
            *(_QWORD *)(a1 + 64) = v60;
          }
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL * v40) = QuadPart;
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL * (unsigned __int16)(*(_WORD *)(a1 + 56))++ + 8) = TargetedProcessors;
        }
        ++v18;
      }
      while ( v18 < (struct _IO_RESOURCE_DESCRIPTOR *)&v17[32 * *((unsigned int *)v17 + 1) + 8] );
      v4 = v69;
    }
    ExFreePoolWithTag(v4, 0);
    v79 = L"ReservedResources";
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v78;
    v78 = 2228258;
    v4 = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    RegistryValue = ZwCreateKey_0(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, 0LL);
    if ( RegistryValue < 0 )
      goto LABEL_134;
    v21 = Handle;
    RtlInitUnicodeString_0(&ValueName, a3);
    v22 = ZwQueryValueKey_0(v21, &ValueName, KeyValueFullInformationAlign64, 0LL, 0, &ResultLength);
    if ( v22 != -1073741789 && v22 != -2147483643 )
    {
      RegistryValue = -1073741823;
      goto LABEL_134;
    }
    v23 = ExAllocatePoolWithTag(PagedPool, ResultLength, 0x4D627241u);
    v24 = v23;
    if ( !v23 )
    {
      RegistryValue = -1073741670;
      goto LABEL_134;
    }
    RegistryValue = ZwQueryValueKey_0(v21, &ValueName, KeyValueFullInformationAlign64, v23, ResultLength, &ResultLength);
    if ( RegistryValue < 0 )
    {
      ExFreePoolWithTag(v24, 0);
      goto LABEL_134;
    }
    v4 = v24;
    v69 = v24;
    if ( v24[1] == 1 )
    {
      v25 = (const WCHAR *)((char *)v24 + (unsigned int)v24[2]);
      if ( v25[((unsigned __int64)(unsigned int)v24[3] >> 1) - 1] )
      {
        RegistryValue = -1073741811;
        goto LABEL_134;
      }
      v26 = Handle;
      RtlInitUnicodeString_0(&v83, v25);
      v27 = ZwQueryValueKey_0(v26, &v83, KeyValueFullInformationAlign64, 0LL, 0, &v75);
      if ( v27 != -1073741789 && v27 != -2147483643 )
      {
        RegistryValue = -1073741823;
        goto LABEL_134;
      }
      v28 = ExAllocatePoolWithTag(PagedPool, v75, 0x4D627241u);
      v29 = v28;
      if ( !v28 )
      {
        RegistryValue = -1073741670;
        goto LABEL_134;
      }
      RegistryValue = ZwQueryValueKey_0(v26, &v83, KeyValueFullInformationAlign64, v28, v75, &v75);
      if ( RegistryValue < 0 )
      {
        ExFreePoolWithTag(v29, 0);
        goto LABEL_134;
      }
      ExFreePoolWithTag(v24, 0);
      v4 = v29;
      v69 = v29;
    }
    ZwClose_0(Handle);
    Handle = 0LL;
    v30 = (char *)v4 + (unsigned int)v4[2] + 32;
    v31 = (struct _IO_RESOURCE_DESCRIPTOR *)(v30 + 8);
    if ( v30 + 8 < &v30[32 * *((unsigned int *)v30 + 1) + 8] )
    {
      do
      {
        v32 = *(_DWORD *)(a1 + 32);
        v33 = *(_QWORD *)&v31->Option >> 8;
        Descriptor = *v31;
        if ( (unsigned __int8)v33 == v32 || (_BYTE)v33 == 7 && v32 == 3 )
        {
          v41 = *(__int64 (__fastcall **)(struct _IO_RESOURCE_DESCRIPTOR *, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *))(a1 + 120);
          if ( (char *)v41 == (char *)&PciArbiter_UnpackRequirement )
          {
            RegistryValue = 0;
            if ( (_BYTE)v33 == 6 )
            {
              v43 = Descriptor.u.Interrupt.TargetedProcessors;
              v44 = Descriptor.u.Port.MinimumAddress.QuadPart;
              v42 = Descriptor.u.Port.Alignment;
              MaximumAddress = Descriptor.u.Interrupt.TargetedProcessors;
              MinimumAddress = Descriptor.u.Port.MinimumAddress.QuadPart;
            }
            else
            {
              v42 = RtlIoDecodeMemIoResource(&Descriptor, &Alignment, &MinimumAddress, &MaximumAddress);
              v43 = MaximumAddress;
              v44 = MinimumAddress;
            }
            if ( !v42 )
              v42 = 1LL;
            Alignment = v42;
            if ( Descriptor.Type == 3 && (Descriptor.Flags & 0x10) != 0 && v43 > 0xFFFFFF )
            {
              if ( v44 <= 0xFFFFFF )
              {
                v43 = 0xFFFFFFLL;
                MaximumAddress = 0xFFFFFFLL;
              }
              else
              {
                RegistryValue = -1073741823;
              }
            }
          }
          else
          {
            v62 = v41(&Descriptor, &MinimumAddress, &MaximumAddress, &Alignment, &Alignment);
            v43 = MaximumAddress;
            v44 = MinimumAddress;
            RegistryValue = v62;
          }
          if ( RegistryValue < 0 )
            goto LABEL_133;
          if ( v43 < v44 )
            goto LABEL_106;
          v45 = *(_WORD *)(a1 + 72);
          if ( v45 == *(_WORD *)(a1 + 74) )
          {
            v63 = ExAllocatePoolWithTag(PagedPool, 16LL * ((unsigned int)v45 + 8), 0x4C627241u);
            v64 = v63;
            if ( !v63 )
              goto LABEL_105;
            v65 = *(const void **)(a1 + 80);
            if ( v65 )
            {
              memmove(v63, v65, 16LL * *(unsigned __int16 *)(a1 + 72));
              ExFreePoolWithTag(*(PVOID *)(a1 + 80), 0);
            }
            *(_WORD *)(a1 + 74) += 8;
            v45 = *(_WORD *)(a1 + 72);
            *(_QWORD *)(a1 + 80) = v64;
          }
          *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL * v45) = v44;
          *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL * (unsigned __int16)(*(_WORD *)(a1 + 72))++ + 8) = v43;
          v46 = MaximumAddress;
          v47 = MinimumAddress;
          if ( MaximumAddress < MinimumAddress )
            goto LABEL_106;
          v48 = ExAllocatePoolWithTag(
                  PagedPool,
                  16LL * (2 * (unsigned int)*(unsigned __int16 *)(a1 + 56) + 1),
                  0x4C627241u);
          v49 = v48;
          if ( !v48 )
          {
LABEL_105:
            RegistryValue = -1073741670;
            goto LABEL_133;
          }
          v50 = *(_WORD *)(a1 + 56);
          v51 = v48;
          if ( v50 )
          {
            v52 = *(ULONGLONG **)(a1 + 64);
            if ( v52 < &v52[2 * v50] )
            {
              do
              {
                v53 = *v52;
                if ( v46 >= *v52 && (v54 = v52[1], v47 <= v54) )
                {
                  if ( v47 <= v53 )
                  {
                    if ( v46 >= v54 )
                      goto LABEL_66;
                    *(_QWORD *)v51 = v46 + 1;
                    *((_QWORD *)v51 + 1) = v52[1];
                  }
                  else
                  {
                    v57 = v47 - 1;
                    if ( v46 < v54 )
                    {
                      *(_QWORD *)v51 = v46 + 1;
                      *((_QWORD *)v51 + 1) = v52[1];
                      *((_QWORD *)v51 + 2) = *v52;
                      *((_QWORD *)v51 + 3) = v57;
                      v51 += 32;
                      goto LABEL_66;
                    }
                    *(_QWORD *)v51 = v53;
                    *((_QWORD *)v51 + 1) = v57;
                  }
                }
                else
                {
                  *(_OWORD *)v51 = *(_OWORD *)v52;
                }
                v51 += 16;
LABEL_66:
                v52 += 2;
              }
              while ( (unsigned __int64)v52 < *(_QWORD *)(a1 + 64)
                                            + 16 * (unsigned __int64)*(unsigned __int16 *)(a1 + 56) );
            }
          }
          v55 = (v51 - v49) >> 4;
          if ( (_WORD)v55 )
          {
            if ( (unsigned __int16)v55 > *(_WORD *)(a1 + 58) )
            {
              v56 = ExAllocatePoolWithTag(PagedPool, 16LL * (unsigned __int16)v55, 0x4C627241u);
              if ( !v56 )
              {
                RegistryValue = -1073741670;
                ExFreePoolWithTag(v49, 0);
LABEL_133:
                v4 = v69;
                goto LABEL_134;
              }
              v66 = *(void **)(a1 + 64);
              if ( v66 )
                ExFreePoolWithTag(v66, 0);
              *(_QWORD *)(a1 + 64) = v56;
              *(_WORD *)(a1 + 58) = v55;
            }
            else
            {
              v56 = *(PVOID *)(a1 + 64);
            }
            memmove(v56, v49, 16LL * (unsigned __int16)v55);
          }
          ExFreePoolWithTag(v49, 0);
          *(_WORD *)(a1 + 56) = v55;
        }
        ++v31;
      }
      while ( v31 < (struct _IO_RESOURCE_DESCRIPTOR *)&v30[32 * *((unsigned int *)v30 + 1) + 8] );
      v4 = v69;
    }
    ExFreePoolWithTag(v4, 0);
    ZwClose_0(KeyHandle);
    v34 = *(struct _KEVENT **)(a1 + 8);
    KeyHandle = 0LL;
    KeSetEvent(v34, 0, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  RegistryValue = -1073741823;
LABEL_134:
  if ( KeyHandle )
    ZwClose_0(KeyHandle);
  if ( Handle )
    ZwClose_0(Handle);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  v67 = *(void **)(a1 + 64);
  if ( v67 )
  {
    ExFreePoolWithTag(v67, 0);
    *(_DWORD *)(a1 + 56) = 0;
  }
  v68 = *(void **)(a1 + 80);
  if ( v68 )
  {
    ExFreePoolWithTag(v68, 0);
    *(_DWORD *)(a1 + 72) = 0;
  }
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)RegistryValue;
}
