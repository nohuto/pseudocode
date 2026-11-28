/*
 * XREFs of ArbBuildAssignmentOrdering @ 0x1C003F140
 * Callers:
 *     ArbInitializeArbiterInstance @ 0x1C00429D0 (ArbInitializeArbiterInstance.c)
 *     PciApplyBrokenVideoHack @ 0x1C005E13C (PciApplyBrokenVideoHack.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     ZwClose_0 @ 0x1C000D71B (ZwClose_0.c)
 *     ZwCreateKey_0 @ 0x1C000D72D (ZwCreateKey_0.c)
 *     RtlInitUnicodeString_0 @ 0x1C000D73F (RtlInitUnicodeString_0.c)
 *     ZwOpenKey_0 @ 0x1C000D751 (ZwOpenKey_0.c)
 *     ZwQueryValueKey_0 @ 0x1C000D799 (ZwQueryValueKey_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     ArbpGetRegistryValue @ 0x1C0047E08 (ArbpGetRegistryValue.c)
 */

__int64 __fastcall ArbBuildAssignmentOrdering(__int64 a1, __int64 a2, const WCHAR *a3)
{
  _DWORD *v5; // r15
  void *v6; // rcx
  void *v7; // rcx
  PVOID PoolWithTag; // rax
  __int16 v9; // bx
  NTSTATUS RegistryValue; // r14d
  __int16 v11; // ax
  PVOID v12; // rax
  HANDLE v13; // rsi
  NTSTATUS v14; // eax
  _DWORD *v15; // rax
  _DWORD *v16; // rbx
  char *v17; // rsi
  char *v18; // rbx
  int v19; // edx
  __int64 v20; // rcx
  HANDLE v21; // rsi
  NTSTATUS v22; // eax
  _DWORD *v23; // rax
  const WCHAR *v24; // rdx
  HANDLE v25; // r14
  NTSTATUS v26; // eax
  _DWORD *v27; // rax
  _DWORD *v28; // rsi
  char *v29; // r13
  char *v30; // rsi
  int v31; // edx
  __int64 v32; // rcx
  struct _KEVENT *v33; // rcx
  unsigned __int64 v35; // r14
  unsigned __int64 v36; // r15
  unsigned __int16 v37; // ax
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // r14
  unsigned __int16 v40; // ax
  unsigned __int64 v41; // r14
  unsigned __int64 v42; // r15
  _BYTE *v43; // rax
  _BYTE *v44; // r12
  unsigned __int16 v45; // dx
  char *v46; // rbx
  unsigned __int64 *v47; // rcx
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // rdx
  __int64 v50; // rbx
  PVOID v51; // r15
  unsigned __int64 v52; // r8
  void *v53; // rcx
  PVOID v54; // rax
  PVOID v55; // r12
  const void *v56; // rdx
  PVOID v57; // rax
  PVOID v58; // r15
  const void *v59; // rdx
  void *v60; // rcx
  void *v61; // rcx
  void *v62; // rcx
  _DWORD *v63; // [rsp+40h] [rbp-C0h]
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Length; // [rsp+50h] [rbp-B0h] BYREF
  ULONG ResultLength; // [rsp+54h] [rbp-ACh] BYREF
  ULONG v67; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v69; // [rsp+68h] [rbp-98h] BYREF
  const wchar_t *v70; // [rsp+70h] [rbp-90h]
  unsigned __int64 v71; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v72; // [rsp+80h] [rbp-80h] BYREF
  char v73[8]; // [rsp+88h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING ValueName; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING v77; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD v78[2]; // [rsp+F0h] [rbp-10h] BYREF

  KeyHandle = 0LL;
  Handle = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v5 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  memset(v78, 0, sizeof(v78));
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
  memset(PoolWithTag, 0, 0x100uLL);
  v9 = 16;
  if ( *(_QWORD *)(a1 + 64) )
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
    goto LABEL_106;
  v12 = ExAllocatePoolWithTag(PagedPool, 0x100uLL, 0x4C627241u);
  *(_QWORD *)(a1 + 80) = v12;
  memset(v12, 0, 0x100uLL);
  if ( *(_QWORD *)(a1 + 80) )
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
    goto LABEL_106;
  LODWORD(v69) = 7733366;
  v70 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v69;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  RegistryValue = ZwOpenKey_0(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( RegistryValue < 0 )
    goto LABEL_106;
  LODWORD(v69) = 1966110;
  v70 = L"AllocationOrder";
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v69;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  RegistryValue = ZwOpenKey_0(&Handle, 0x20019u, &ObjectAttributes);
  if ( RegistryValue < 0 )
    goto LABEL_106;
  v13 = Handle;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  RtlInitUnicodeString_0(&DestinationString, L"Pci");
  v14 = ZwQueryValueKey_0(v13, &DestinationString, KeyValueFullInformationAlign64, 0LL, 0, &Length);
  if ( v14 == -1073741789 || v14 == -2147483643 )
  {
    v15 = ExAllocatePoolWithTag(PagedPool, Length, 0x4D627241u);
    v16 = v15;
    if ( !v15 )
    {
      RegistryValue = -1073741670;
      goto LABEL_106;
    }
    RegistryValue = ZwQueryValueKey_0(v13, &DestinationString, KeyValueFullInformationAlign64, v15, Length, &Length);
    if ( RegistryValue < 0 )
      goto LABEL_71;
    v5 = v16;
    v63 = v16;
    if ( v16[1] == 1 )
    {
      if ( *(_WORD *)((char *)v16 + 2 * ((unsigned __int64)(unsigned int)v16[3] >> 1) + (unsigned int)v16[2] - 2) )
      {
        RegistryValue = -1073741811;
        goto LABEL_106;
      }
      RegistryValue = ArbpGetRegistryValue(Handle);
      if ( RegistryValue < 0 )
        goto LABEL_106;
      ExFreePoolWithTag(v16, 0);
      v5 = v16;
    }
    ZwClose_0(Handle);
    Handle = 0LL;
    if ( v5[1] != 10 )
    {
      RegistryValue = -1073741811;
      goto LABEL_106;
    }
    v17 = (char *)v5 + (unsigned int)v5[2] + 32;
    v18 = v17 + 8;
    if ( v17 + 8 < &v17[32 * *((unsigned int *)v17 + 1) + 8] )
    {
      do
      {
        v19 = *(_DWORD *)(a1 + 32);
        v20 = *(_QWORD *)v18 >> 8;
        v78[0] = *(_OWORD *)v18;
        v78[1] = *((_OWORD *)v18 + 1);
        if ( (unsigned __int8)v20 == v19 || (_BYTE)v20 == 7 && v19 == 3 )
        {
          RegistryValue = (*(__int64 (__fastcall **)(_OWORD *, unsigned __int64 *, unsigned __int64 *, char *, char *))(a1 + 120))(
                            v78,
                            &v72,
                            &v71,
                            v73,
                            v73);
          if ( RegistryValue < 0 )
            goto LABEL_105;
          v35 = v71;
          v36 = v72;
          if ( v71 < v72 )
            goto LABEL_86;
          v37 = *(_WORD *)(a1 + 56);
          if ( v37 == *(_WORD *)(a1 + 58) )
          {
            v54 = ExAllocatePoolWithTag(PagedPool, 16 * (v37 + 8LL), 0x4C627241u);
            v55 = v54;
            if ( !v54 )
              goto LABEL_85;
            v56 = *(const void **)(a1 + 64);
            if ( v56 )
            {
              memmove(v54, v56, 16LL * *(unsigned __int16 *)(a1 + 56));
              ExFreePoolWithTag(*(PVOID *)(a1 + 64), 0);
            }
            *(_WORD *)(a1 + 58) += 8;
            v37 = *(_WORD *)(a1 + 56);
            *(_QWORD *)(a1 + 64) = v55;
          }
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL * v37) = v36;
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL * (unsigned __int16)(*(_WORD *)(a1 + 56))++ + 8) = v35;
        }
        v18 += 32;
      }
      while ( v18 < &v17[32 * *((unsigned int *)v17 + 1) + 8] );
      v5 = v63;
    }
    ExFreePoolWithTag(v5, 0);
    v70 = L"ReservedResources";
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v69;
    LODWORD(v69) = 2228258;
    v5 = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    RegistryValue = ZwCreateKey_0(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, 0LL);
    if ( RegistryValue < 0 )
      goto LABEL_106;
    v21 = Handle;
    *(_QWORD *)&ValueName.Length = 0LL;
    ValueName.Buffer = 0LL;
    RtlInitUnicodeString_0(&ValueName, a3);
    v22 = ZwQueryValueKey_0(v21, &ValueName, KeyValueFullInformationAlign64, 0LL, 0, &ResultLength);
    if ( v22 != -1073741789 && v22 != -2147483643 )
    {
      RegistryValue = -1073741823;
      goto LABEL_106;
    }
    v23 = ExAllocatePoolWithTag(PagedPool, ResultLength, 0x4D627241u);
    v16 = v23;
    if ( !v23 )
    {
      RegistryValue = -1073741670;
      goto LABEL_106;
    }
    RegistryValue = ZwQueryValueKey_0(v21, &ValueName, KeyValueFullInformationAlign64, v23, ResultLength, &ResultLength);
    if ( RegistryValue < 0 )
    {
LABEL_71:
      v53 = v16;
    }
    else
    {
      v5 = v16;
      v63 = v16;
      if ( v16[1] != 1 )
        goto LABEL_33;
      v24 = (const WCHAR *)((char *)v16 + (unsigned int)v16[2]);
      if ( v24[((unsigned __int64)(unsigned int)v16[3] >> 1) - 1] )
      {
        RegistryValue = -1073741811;
        goto LABEL_106;
      }
      v25 = Handle;
      *(_QWORD *)&v77.Length = 0LL;
      v77.Buffer = 0LL;
      RtlInitUnicodeString_0(&v77, v24);
      v26 = ZwQueryValueKey_0(v25, &v77, KeyValueFullInformationAlign64, 0LL, 0, &v67);
      if ( v26 != -1073741789 && v26 != -2147483643 )
      {
        RegistryValue = -1073741823;
        goto LABEL_106;
      }
      v27 = ExAllocatePoolWithTag(PagedPool, v67, 0x4D627241u);
      v28 = v27;
      if ( !v27 )
      {
        RegistryValue = -1073741670;
        goto LABEL_106;
      }
      RegistryValue = ZwQueryValueKey_0(v25, &v77, KeyValueFullInformationAlign64, v27, v67, &v67);
      if ( RegistryValue >= 0 )
      {
        ExFreePoolWithTag(v16, 0);
        v5 = v28;
        v63 = v28;
LABEL_33:
        ZwClose_0(Handle);
        Handle = 0LL;
        v29 = (char *)v5 + (unsigned int)v5[2] + 32;
        v30 = v29 + 8;
        if ( v29 + 8 < &v29[32 * *((unsigned int *)v29 + 1) + 8] )
        {
          do
          {
            v31 = *(_DWORD *)(a1 + 32);
            v32 = *(_QWORD *)v30 >> 8;
            v78[0] = *(_OWORD *)v30;
            v78[1] = *((_OWORD *)v30 + 1);
            if ( (unsigned __int8)v32 == v31 || (_BYTE)v32 == 7 && v31 == 3 )
            {
              RegistryValue = (*(__int64 (__fastcall **)(_OWORD *, unsigned __int64 *, unsigned __int64 *, char *, char *))(a1 + 120))(
                                v78,
                                &v72,
                                &v71,
                                v73,
                                v73);
              if ( RegistryValue < 0 )
                goto LABEL_105;
              v38 = v71;
              v39 = v72;
              if ( v71 < v72 )
              {
LABEL_86:
                RegistryValue = -1073741811;
                goto LABEL_105;
              }
              v40 = *(_WORD *)(a1 + 72);
              if ( v40 == *(_WORD *)(a1 + 74) )
              {
                v57 = ExAllocatePoolWithTag(PagedPool, 16 * (v40 + 8LL), 0x4C627241u);
                v58 = v57;
                if ( !v57 )
                  goto LABEL_85;
                v59 = *(const void **)(a1 + 80);
                if ( v59 )
                {
                  memmove(v57, v59, 16LL * *(unsigned __int16 *)(a1 + 72));
                  ExFreePoolWithTag(*(PVOID *)(a1 + 80), 0);
                }
                *(_WORD *)(a1 + 74) += 8;
                v40 = *(_WORD *)(a1 + 72);
                *(_QWORD *)(a1 + 80) = v58;
              }
              *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL * v40) = v39;
              *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL * (unsigned __int16)(*(_WORD *)(a1 + 72))++ + 8) = v38;
              v41 = v71;
              v42 = v72;
              if ( v71 < v72 )
                goto LABEL_86;
              v43 = ExAllocatePoolWithTag(PagedPool, 32LL * *(unsigned __int16 *)(a1 + 56) + 16, 0x4C627241u);
              v44 = v43;
              if ( !v43 )
              {
LABEL_85:
                RegistryValue = -1073741670;
LABEL_105:
                v5 = v63;
                goto LABEL_106;
              }
              v45 = *(_WORD *)(a1 + 56);
              v46 = v43;
              if ( v45 )
              {
                v47 = *(unsigned __int64 **)(a1 + 64);
                if ( v47 < &v47[2 * v45] )
                {
                  do
                  {
                    v48 = *v47;
                    if ( v41 >= *v47 && (v49 = v47[1], v42 <= v49) )
                    {
                      if ( v42 <= v48 )
                      {
                        if ( v41 >= v49 )
                          goto LABEL_54;
                        *(_QWORD *)v46 = v41 + 1;
                        *((_QWORD *)v46 + 1) = v47[1];
                      }
                      else
                      {
                        v52 = v42 - 1;
                        if ( v41 < v49 )
                        {
                          *(_QWORD *)v46 = v41 + 1;
                          *((_QWORD *)v46 + 1) = v47[1];
                          *((_QWORD *)v46 + 2) = *v47;
                          *((_QWORD *)v46 + 3) = v52;
                          v46 += 32;
                          goto LABEL_54;
                        }
                        *(_QWORD *)v46 = v48;
                        *((_QWORD *)v46 + 1) = v52;
                      }
                    }
                    else
                    {
                      *(_OWORD *)v46 = *(_OWORD *)v47;
                    }
                    v46 += 16;
LABEL_54:
                    v47 += 2;
                  }
                  while ( (unsigned __int64)v47 < *(_QWORD *)(a1 + 64)
                                                + 16 * (unsigned __int64)*(unsigned __int16 *)(a1 + 56) );
                }
              }
              v50 = (v46 - v44) >> 4;
              if ( (_WORD)v50 )
              {
                if ( (unsigned __int16)v50 > *(_WORD *)(a1 + 58) )
                {
                  v51 = ExAllocatePoolWithTag(PagedPool, 16LL * (unsigned __int16)v50, 0x4C627241u);
                  if ( !v51 )
                  {
                    RegistryValue = -1073741670;
                    ExFreePoolWithTag(v44, 0);
                    goto LABEL_105;
                  }
                  v60 = *(void **)(a1 + 64);
                  if ( v60 )
                    ExFreePoolWithTag(v60, 0);
                  *(_QWORD *)(a1 + 64) = v51;
                  *(_WORD *)(a1 + 58) = v50;
                }
                else
                {
                  v51 = *(PVOID *)(a1 + 64);
                }
                memmove(v51, v44, 16LL * (unsigned __int16)v50);
              }
              ExFreePoolWithTag(v44, 0);
              *(_WORD *)(a1 + 56) = v50;
            }
            v30 += 32;
          }
          while ( v30 < &v29[32 * *((unsigned int *)v29 + 1) + 8] );
          v5 = v63;
        }
        ExFreePoolWithTag(v5, 0);
        ZwClose_0(KeyHandle);
        v33 = *(struct _KEVENT **)(a1 + 8);
        KeyHandle = 0LL;
        KeSetEvent(v33, 0, 0);
        KeLeaveCriticalRegion();
        return 0LL;
      }
      v53 = v28;
    }
    ExFreePoolWithTag(v53, 0);
    goto LABEL_106;
  }
  RegistryValue = -1073741823;
LABEL_106:
  if ( KeyHandle )
    ZwClose_0(KeyHandle);
  if ( Handle )
    ZwClose_0(Handle);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  v61 = *(void **)(a1 + 64);
  if ( v61 )
  {
    ExFreePoolWithTag(v61, 0);
    *(_DWORD *)(a1 + 56) = 0;
  }
  v62 = *(void **)(a1 + 80);
  if ( v62 )
  {
    ExFreePoolWithTag(v62, 0);
    *(_DWORD *)(a1 + 72) = 0;
  }
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)RegistryValue;
}
