/*
 * XREFs of ArbBuildAssignmentOrdering @ 0x1C003BC70
 * Callers:
 *     ArbInitializeArbiterInstance @ 0x1C003A550 (ArbInitializeArbiterInstance.c)
 *     PciApplyBrokenVideoHack @ 0x1C005C27C (PciApplyBrokenVideoHack.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     ZwClose_0 @ 0x1C000B3ED (ZwClose_0.c)
 *     ZwCreateKey_0 @ 0x1C000B3FF (ZwCreateKey_0.c)
 *     RtlInitUnicodeString_0 @ 0x1C000B411 (RtlInitUnicodeString_0.c)
 *     ZwOpenKey_0 @ 0x1C000B423 (ZwOpenKey_0.c)
 *     ZwQueryValueKey_0 @ 0x1C000B46B (ZwQueryValueKey_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000C100 (memmove.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     ArbpGetRegistryValue @ 0x1C0036C38 (ArbpGetRegistryValue.c)
 */

__int64 __fastcall ArbBuildAssignmentOrdering(__int64 a1, __int64 a2, const WCHAR *a3)
{
  _DWORD *v4; // r15
  void *v6; // rcx
  void *v7; // rcx
  PVOID PoolWithTag; // rax
  __int16 v9; // bx
  int RegistryValue; // esi
  __int16 v11; // ax
  PVOID v12; // rax
  HANDLE v13; // rsi
  NTSTATUS v14; // eax
  _DWORD *v15; // rax
  _DWORD *v16; // rbx
  bool v17; // zf
  char *v18; // r14
  char *v19; // rbx
  int v20; // edx
  __int64 v21; // rcx
  HANDLE v22; // rsi
  NTSTATUS v23; // eax
  _DWORD *v24; // rax
  const WCHAR *v25; // rdx
  HANDLE v26; // rsi
  NTSTATUS v27; // eax
  _DWORD *v28; // rax
  _DWORD *v29; // r14
  char *v30; // r13
  char *v31; // r14
  int v32; // edx
  __int64 v33; // rcx
  struct _KEVENT *v34; // rcx
  unsigned __int64 v36; // rsi
  unsigned __int64 v37; // r15
  unsigned __int16 v38; // ax
  unsigned __int64 v39; // rbx
  unsigned __int64 v40; // rsi
  unsigned __int16 v41; // ax
  unsigned __int64 v42; // rsi
  unsigned __int64 v43; // r15
  _BYTE *v44; // rax
  _BYTE *v45; // r12
  unsigned __int16 v46; // dx
  char *v47; // rbx
  unsigned __int64 *v48; // rcx
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // rdx
  __int64 v51; // rbx
  PVOID v52; // r15
  unsigned __int64 v53; // r8
  void *v54; // rcx
  const WCHAR *v55; // rdx
  PVOID v56; // rax
  PVOID v57; // r12
  const void *v58; // rdx
  PVOID v59; // rax
  PVOID v60; // r15
  const void *v61; // rdx
  void *v62; // rcx
  void *v63; // rcx
  void *v64; // rcx
  _DWORD *v65; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Length; // [rsp+50h] [rbp-B0h] BYREF
  ULONG ResultLength; // [rsp+54h] [rbp-ACh] BYREF
  ULONG v69; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A0h] BYREF
  int v71; // [rsp+68h] [rbp-98h] BYREF
  const wchar_t *v72; // [rsp+70h] [rbp-90h]
  unsigned __int64 v73; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v74; // [rsp+80h] [rbp-80h] BYREF
  char v75[8]; // [rsp+88h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING ValueName; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING v79; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v80; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v81; // [rsp+100h] [rbp+0h]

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
  v71 = 7733366;
  v72 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v71;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  RegistryValue = ZwOpenKey_0(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( RegistryValue < 0 )
    goto LABEL_106;
  v71 = 1966110;
  v72 = L"AllocationOrder";
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v71;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  RegistryValue = ZwOpenKey_0(&Handle, 0x20019u, &ObjectAttributes);
  if ( RegistryValue < 0 )
    goto LABEL_106;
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
      goto LABEL_106;
    }
    RegistryValue = ZwQueryValueKey_0(v13, &DestinationString, KeyValueFullInformationAlign64, v15, Length, &Length);
    if ( RegistryValue < 0 )
      goto LABEL_71;
    v17 = v16[1] == 1;
    v4 = v16;
    v65 = v16;
    if ( v17 )
    {
      v55 = (const WCHAR *)((char *)v16 + (unsigned int)v16[2]);
      if ( v55[((unsigned __int64)(unsigned int)v16[3] >> 1) - 1] )
      {
        RegistryValue = -1073741811;
        goto LABEL_106;
      }
      RegistryValue = ArbpGetRegistryValue(Handle, v55, &v65);
      if ( RegistryValue < 0 )
        goto LABEL_106;
      ExFreePoolWithTag(v16, 0);
      v4 = v65;
    }
    ZwClose_0(Handle);
    Handle = 0LL;
    if ( v4[1] != 10 )
    {
      RegistryValue = -1073741811;
      goto LABEL_106;
    }
    v18 = (char *)v4 + (unsigned int)v4[2] + 32;
    v19 = v18 + 8;
    if ( v18 + 8 < &v18[32 * *((unsigned int *)v18 + 1) + 8] )
    {
      do
      {
        v20 = *(_DWORD *)(a1 + 32);
        v21 = *(_QWORD *)v19 >> 8;
        v80 = *(_OWORD *)v19;
        v81 = *((_OWORD *)v19 + 1);
        if ( (unsigned __int8)v21 == v20 || (_BYTE)v21 == 7 && v20 == 3 )
        {
          RegistryValue = (*(__int64 (__fastcall **)(__int128 *, unsigned __int64 *, unsigned __int64 *, char *, char *))(a1 + 120))(
                            &v80,
                            &v74,
                            &v73,
                            v75,
                            v75);
          if ( RegistryValue < 0 )
            goto LABEL_105;
          v36 = v73;
          v37 = v74;
          if ( v73 < v74 )
            goto LABEL_86;
          v38 = *(_WORD *)(a1 + 56);
          if ( v38 == *(_WORD *)(a1 + 58) )
          {
            v56 = ExAllocatePoolWithTag(PagedPool, 16 * (v38 + 8LL), 0x4C627241u);
            v57 = v56;
            if ( !v56 )
              goto LABEL_85;
            v58 = *(const void **)(a1 + 64);
            if ( v58 )
            {
              memmove(v56, v58, 16LL * *(unsigned __int16 *)(a1 + 56));
              ExFreePoolWithTag(*(PVOID *)(a1 + 64), 0);
            }
            *(_WORD *)(a1 + 58) += 8;
            v38 = *(_WORD *)(a1 + 56);
            *(_QWORD *)(a1 + 64) = v57;
          }
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL * v38) = v37;
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL * (unsigned __int16)(*(_WORD *)(a1 + 56))++ + 8) = v36;
        }
        v19 += 32;
      }
      while ( v19 < &v18[32 * *((unsigned int *)v18 + 1) + 8] );
      v4 = v65;
    }
    ExFreePoolWithTag(v4, 0);
    v72 = L"ReservedResources";
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v71;
    v71 = 2228258;
    v4 = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    RegistryValue = ZwCreateKey_0(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, 0LL);
    if ( RegistryValue < 0 )
      goto LABEL_106;
    v22 = Handle;
    RtlInitUnicodeString_0(&ValueName, a3);
    v23 = ZwQueryValueKey_0(v22, &ValueName, KeyValueFullInformationAlign64, 0LL, 0, &ResultLength);
    if ( v23 != -1073741789 && v23 != -2147483643 )
    {
      RegistryValue = -1073741823;
      goto LABEL_106;
    }
    v24 = ExAllocatePoolWithTag(PagedPool, ResultLength, 0x4D627241u);
    v16 = v24;
    if ( !v24 )
    {
      RegistryValue = -1073741670;
      goto LABEL_106;
    }
    RegistryValue = ZwQueryValueKey_0(v22, &ValueName, KeyValueFullInformationAlign64, v24, ResultLength, &ResultLength);
    if ( RegistryValue < 0 )
    {
LABEL_71:
      v54 = v16;
    }
    else
    {
      v17 = v16[1] == 1;
      v4 = v16;
      v65 = v16;
      if ( !v17 )
        goto LABEL_33;
      v25 = (const WCHAR *)((char *)v16 + (unsigned int)v16[2]);
      if ( v25[((unsigned __int64)(unsigned int)v16[3] >> 1) - 1] )
      {
        RegistryValue = -1073741811;
        goto LABEL_106;
      }
      v26 = Handle;
      RtlInitUnicodeString_0(&v79, v25);
      v27 = ZwQueryValueKey_0(v26, &v79, KeyValueFullInformationAlign64, 0LL, 0, &v69);
      if ( v27 != -1073741789 && v27 != -2147483643 )
      {
        RegistryValue = -1073741823;
        goto LABEL_106;
      }
      v28 = ExAllocatePoolWithTag(PagedPool, v69, 0x4D627241u);
      v29 = v28;
      if ( !v28 )
      {
        RegistryValue = -1073741670;
        goto LABEL_106;
      }
      RegistryValue = ZwQueryValueKey_0(v26, &v79, KeyValueFullInformationAlign64, v28, v69, &v69);
      if ( RegistryValue >= 0 )
      {
        ExFreePoolWithTag(v16, 0);
        v4 = v29;
        v65 = v29;
LABEL_33:
        ZwClose_0(Handle);
        Handle = 0LL;
        v30 = (char *)v4 + (unsigned int)v4[2] + 32;
        v31 = v30 + 8;
        if ( v30 + 8 < &v30[32 * *((unsigned int *)v30 + 1) + 8] )
        {
          do
          {
            v32 = *(_DWORD *)(a1 + 32);
            v33 = *(_QWORD *)v31 >> 8;
            v80 = *(_OWORD *)v31;
            v81 = *((_OWORD *)v31 + 1);
            if ( (unsigned __int8)v33 == v32 || (_BYTE)v33 == 7 && v32 == 3 )
            {
              RegistryValue = (*(__int64 (__fastcall **)(__int128 *, unsigned __int64 *, unsigned __int64 *, char *, char *))(a1 + 120))(
                                &v80,
                                &v74,
                                &v73,
                                v75,
                                v75);
              if ( RegistryValue < 0 )
                goto LABEL_105;
              v39 = v73;
              v40 = v74;
              if ( v73 < v74 )
              {
LABEL_86:
                RegistryValue = -1073741811;
                goto LABEL_105;
              }
              v41 = *(_WORD *)(a1 + 72);
              if ( v41 == *(_WORD *)(a1 + 74) )
              {
                v59 = ExAllocatePoolWithTag(PagedPool, 16 * (v41 + 8LL), 0x4C627241u);
                v60 = v59;
                if ( !v59 )
                  goto LABEL_85;
                v61 = *(const void **)(a1 + 80);
                if ( v61 )
                {
                  memmove(v59, v61, 16LL * *(unsigned __int16 *)(a1 + 72));
                  ExFreePoolWithTag(*(PVOID *)(a1 + 80), 0);
                }
                *(_WORD *)(a1 + 74) += 8;
                v41 = *(_WORD *)(a1 + 72);
                *(_QWORD *)(a1 + 80) = v60;
              }
              *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL * v41) = v40;
              *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL * (unsigned __int16)(*(_WORD *)(a1 + 72))++ + 8) = v39;
              v42 = v73;
              v43 = v74;
              if ( v73 < v74 )
                goto LABEL_86;
              v44 = ExAllocatePoolWithTag(PagedPool, 32LL * *(unsigned __int16 *)(a1 + 56) + 16, 0x4C627241u);
              v45 = v44;
              if ( !v44 )
              {
LABEL_85:
                RegistryValue = -1073741670;
LABEL_105:
                v4 = v65;
                goto LABEL_106;
              }
              v46 = *(_WORD *)(a1 + 56);
              v47 = v44;
              if ( v46 )
              {
                v48 = *(unsigned __int64 **)(a1 + 64);
                if ( v48 < &v48[2 * v46] )
                {
                  do
                  {
                    v49 = *v48;
                    if ( v42 >= *v48 && (v50 = v48[1], v43 <= v50) )
                    {
                      if ( v43 <= v49 )
                      {
                        if ( v42 >= v50 )
                          goto LABEL_54;
                        *(_QWORD *)v47 = v42 + 1;
                        *((_QWORD *)v47 + 1) = v48[1];
                      }
                      else
                      {
                        v53 = v43 - 1;
                        if ( v42 < v50 )
                        {
                          *(_QWORD *)v47 = v42 + 1;
                          *((_QWORD *)v47 + 1) = v48[1];
                          *((_QWORD *)v47 + 2) = *v48;
                          *((_QWORD *)v47 + 3) = v53;
                          v47 += 32;
                          goto LABEL_54;
                        }
                        *(_QWORD *)v47 = v49;
                        *((_QWORD *)v47 + 1) = v53;
                      }
                    }
                    else
                    {
                      *(_OWORD *)v47 = *(_OWORD *)v48;
                    }
                    v47 += 16;
LABEL_54:
                    v48 += 2;
                  }
                  while ( (unsigned __int64)v48 < *(_QWORD *)(a1 + 64)
                                                + 16 * (unsigned __int64)*(unsigned __int16 *)(a1 + 56) );
                }
              }
              v51 = (v47 - v45) >> 4;
              if ( (_WORD)v51 )
              {
                if ( (unsigned __int16)v51 > *(_WORD *)(a1 + 58) )
                {
                  v52 = ExAllocatePoolWithTag(PagedPool, 16LL * (unsigned __int16)v51, 0x4C627241u);
                  if ( !v52 )
                  {
                    RegistryValue = -1073741670;
                    ExFreePoolWithTag(v45, 0);
                    goto LABEL_105;
                  }
                  v62 = *(void **)(a1 + 64);
                  if ( v62 )
                    ExFreePoolWithTag(v62, 0);
                  *(_QWORD *)(a1 + 64) = v52;
                  *(_WORD *)(a1 + 58) = v51;
                }
                else
                {
                  v52 = *(PVOID *)(a1 + 64);
                }
                memmove(v52, v45, 16LL * (unsigned __int16)v51);
              }
              ExFreePoolWithTag(v45, 0);
              *(_WORD *)(a1 + 56) = v51;
            }
            v31 += 32;
          }
          while ( v31 < &v30[32 * *((unsigned int *)v30 + 1) + 8] );
          v4 = v65;
        }
        ExFreePoolWithTag(v4, 0);
        ZwClose_0(KeyHandle);
        v34 = *(struct _KEVENT **)(a1 + 8);
        KeyHandle = 0LL;
        KeSetEvent(v34, 0, 0);
        KeLeaveCriticalRegion();
        return 0LL;
      }
      v54 = v29;
    }
    ExFreePoolWithTag(v54, 0);
    goto LABEL_106;
  }
  RegistryValue = -1073741823;
LABEL_106:
  if ( KeyHandle )
    ZwClose_0(KeyHandle);
  if ( Handle )
    ZwClose_0(Handle);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  v63 = *(void **)(a1 + 64);
  if ( v63 )
  {
    ExFreePoolWithTag(v63, 0);
    *(_DWORD *)(a1 + 56) = 0;
  }
  v64 = *(void **)(a1 + 80);
  if ( v64 )
  {
    ExFreePoolWithTag(v64, 0);
    *(_DWORD *)(a1 + 72) = 0;
  }
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)RegistryValue;
}
