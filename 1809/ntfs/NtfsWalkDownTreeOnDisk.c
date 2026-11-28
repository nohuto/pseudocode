/*
 * XREFs of NtfsWalkDownTreeOnDisk @ 0x1C01D8110
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCommonSetInformation @ 0x1C00DB750 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsInheritStorageReserveId @ 0x1C021DD48 (NtfsInheritStorageReserveId.c)
 */

__int64 __fastcall NtfsWalkDownTreeOnDisk(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        PLARGE_INTEGER AllocationSize)
{
  __int64 v7; // r14
  unsigned int v8; // esi
  int v9; // r12d
  int v10; // eax
  NTSTATUS v11; // ebx
  __int64 v12; // r8
  _QWORD *PoolWithTag; // rax
  _QWORD *v14; // r14
  __int64 v15; // r13
  HANDLE *v16; // rdi
  unsigned int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // edx
  char v21; // r13
  __int64 v22; // rdi
  unsigned int v23; // eax
  unsigned int v24; // ecx
  NTSTATUS v25; // eax
  __int64 v26; // r14
  unsigned int v27; // eax
  int v28; // eax
  int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // rdi
  HANDLE *v32; // rsi
  unsigned __int32 v34; // [rsp+80h] [rbp-B8h]
  unsigned int v35; // [rsp+88h] [rbp-B0h]
  void *Src; // [rsp+90h] [rbp-A8h]
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp-80h] BYREF
  unsigned int v39; // [rsp+C0h] [rbp-78h]
  __int64 v40; // [rsp+C8h] [rbp-70h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+100h] [rbp-38h] BYREF
  unsigned int NumberOfBytes; // [rsp+158h] [rbp+20h]

  v7 = a1;
  v40 = *(_QWORD *)(a1 + 64);
  Handle = 0LL;
  Src = 0LL;
  v35 = 0;
  NumberOfBytes = 0x10000;
  v8 = 0;
  v9 = 0;
  v10 = *(_DWORD *)(a1 + 4);
  if ( (v10 & 0x200) == 0 )
  {
    v9 = 512;
    *(_DWORD *)(a1 + 4) = v10 | 0x200;
  }
  if ( !a3 || !*(_BYTE *)(a3 + 68) )
  {
    v11 = ObOpenObjectByPointer(a2, 0x200u, 0LL, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Handle);
    v34 = v11;
    if ( v11 < 0 )
      goto LABEL_82;
LABEL_10:
    if ( a3 && *(_BYTE *)(a3 + 68) )
    {
      v11 = -1073741536;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_82;
      v12 = 1002921LL;
      goto LABEL_7;
    }
    if ( v35 == v8 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 8LL * (v35 + 3), 0x4646744Eu);
      v14 = PoolWithTag;
      if ( !PoolWithTag )
      {
        v11 = -1073741670;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_81;
        v18 = 1002940LL;
        goto LABEL_29;
      }
      if ( v35 )
      {
        memmove(PoolWithTag, Src, 8LL * v35);
        ExFreePoolWithTag(Src, 0);
      }
      v14[v35] = 0LL;
      v14[v35 + 1] = 0LL;
      v14[v35 + 2] = 0LL;
      Src = v14;
      v35 += 3;
    }
    v15 = v8;
    v16 = (HANDLE *)*((_QWORD *)Src + v8);
    if ( v16 )
    {
LABEL_25:
      if ( ++v8 == 1 )
      {
        RtlInitUnicodeString(&DestinationString, 0LL);
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = Handle;
        ObjectAttributes.Attributes = 512;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      }
      else
      {
        v16 = (HANDLE *)*((_QWORD *)Src + v8 - 2);
        v19 = *((unsigned int *)v16 + 4);
        DestinationString.Buffer = (PWCH)((char *)v16 + v19 + 88);
        DestinationString.MaximumLength = *(_WORD *)((char *)v16 + v19 + 80);
        DestinationString.Length = DestinationString.MaximumLength;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = *v16;
        ObjectAttributes.Attributes = 512;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v20 = *(_DWORD *)((char *)v16 + v19 + 20);
        if ( v20 )
          *((_DWORD *)v16 + 4) += v20;
        else
          *((_DWORD *)v16 + 4) = *((_DWORD *)v16 + 3);
      }
      v7 = a1;
      if ( v8 != 1 )
      {
        v11 = NtfsInheritStorageReserveId(a1, (int)*v16, (int)&DestinationString, 4, AllocationSize);
        v34 = v11;
      }
      if ( v11 < 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v30 = 1003065LL;
          goto LABEL_77;
        }
      }
      else
      {
        v11 = IoCreateFileSpecifyDeviceObjectHint(
                *((PHANDLE *)Src + v15),
                0x100001u,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                0,
                7u,
                1u,
                0x200021u,
                0LL,
                0,
                CreateFileTypeNone,
                0LL,
                0x900u,
                *(PVOID *)(*(_QWORD *)(v40 + 240) + 8LL));
        v34 = v11;
        if ( v11 >= 0 )
        {
          v21 = 0;
          while ( !a3 || !*(_BYTE *)(a3 + 68) )
          {
            v22 = *((_QWORD *)Src + v8 - 1);
            v23 = *(_DWORD *)(v22 + 16);
            v24 = v23;
            if ( v23 != *(_DWORD *)(v22 + 12) )
            {
              while ( 1 )
              {
LABEL_55:
                if ( a3 )
                {
                  v23 = v24;
                  if ( *(_BYTE *)(a3 + 68) )
                  {
                    v11 = -1073741536;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_81;
                    v18 = 1003211LL;
                    goto LABEL_29;
                  }
                }
                v26 = v23;
                v27 = *(_DWORD *)(v23 + v22 + 80);
                if ( v27 > 4 || *(_WORD *)(v26 + v22 + 88) != 46 || v27 == 4 && *(_WORD *)(v26 + v22 + 90) != 46 )
                {
                  v28 = *(_DWORD *)(v26 + v22 + 76);
                  if ( (v28 & 0x10) != 0
                    && ((v28 & 0x400) == 0
                     || (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v26 + v22 + 84))) )
                  {
                    v21 = 1;
                    goto LABEL_52;
                  }
                  DestinationString.Buffer = (PWCH)(v26 + v22 + 88);
                  DestinationString.MaximumLength = *(_WORD *)(v26 + v22 + 80);
                  DestinationString.Length = DestinationString.MaximumLength;
                  v11 = NtfsInheritStorageReserveId(a1, *(_QWORD *)v22, (int)&DestinationString, 16, AllocationSize);
                  v34 = v11;
                  if ( v11 < 0 )
                    break;
                }
                v29 = *(_DWORD *)(v26 + v22 + 20);
                if ( v29 )
                  v23 = v29 + *(_DWORD *)(v22 + 16);
                else
                  v23 = *(_DWORD *)(v22 + 12);
                *(_DWORD *)(v22 + 16) = v23;
                if ( !*(_DWORD *)(v26 + v22 + 20) )
                  goto LABEL_52;
                v24 = v23;
              }
              if ( !NtfsStatusDebugFlags )
                goto LABEL_80;
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, 1003252LL);
              goto LABEL_81;
            }
            v25 = ZwQueryDirectoryFile(
                    *(HANDLE *)v22,
                    0LL,
                    0LL,
                    0LL,
                    &IoStatusBlock,
                    (PVOID)(v22 + 20),
                    *(_DWORD *)(v22 + 8),
                    FileFullDirectoryInformation,
                    0,
                    0LL,
                    0);
            v11 = v25;
            v34 = v25;
            if ( v25 == -1073741809 || v25 == -2147483642 )
            {
              v11 = 0;
              v34 = 0;
            }
            if ( v11 < 0 )
              goto LABEL_81;
            *(_DWORD *)(v22 + 12) = IoStatusBlock.Information;
            *(_DWORD *)(v22 + 16) = 0;
            v23 = 0;
            v24 = 0;
            if ( *(_DWORD *)(v22 + 12) )
              goto LABEL_55;
            ZwClose(*(HANDLE *)v22);
            *(_QWORD *)v22 = 0LL;
            --v8;
LABEL_52:
            if ( !v8 )
              goto LABEL_81;
            v7 = a1;
            if ( v21 )
              goto LABEL_10;
          }
          v11 = -1073741536;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_82;
          v12 = 1003112LL;
          goto LABEL_7;
        }
        if ( NtfsStatusDebugFlags )
        {
          v30 = 1003098LL;
LABEL_77:
          v11 = v34;
          NtfsStatusTraceAndDebugInternal(0LL, v34, v30);
          goto LABEL_82;
        }
      }
LABEL_80:
      v11 = v34;
LABEL_81:
      v7 = a1;
      goto LABEL_82;
    }
    v17 = NumberOfBytes;
    do
    {
      v16 = (HANDLE *)ExAllocatePoolWithTag(PagedPool, v17, 0x4646744Eu);
      v17 = NumberOfBytes;
      if ( v16 )
        break;
      v17 = NumberOfBytes >> 1;
      NumberOfBytes = v17;
      v39 = v17;
    }
    while ( v17 > 0x1000 );
    if ( v16 )
    {
      memset(v16, 0, v17);
      *((_DWORD *)v16 + 2) = NumberOfBytes - 20;
      *((_QWORD *)Src + v8) = v16;
      goto LABEL_25;
    }
    v11 = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_81;
    v18 = 1002978LL;
LABEL_29:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, v18);
    goto LABEL_81;
  }
  v11 = -1073741536;
  if ( NtfsStatusDebugFlags )
  {
    v12 = 1002896LL;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, v12);
  }
LABEL_82:
  LODWORD(v31) = v35;
  while ( (_DWORD)v31 )
  {
    v31 = (unsigned int)(v31 - 1);
    v32 = (HANDLE *)*((_QWORD *)Src + v31);
    if ( v32 )
    {
      if ( *v32 )
        ZwClose(*v32);
      ExFreePoolWithTag(v32, 0);
    }
  }
  if ( Src )
    ExFreePoolWithTag(Src, 0);
  if ( Handle )
    ZwClose(Handle);
  if ( v9 )
    *(_DWORD *)(v7 + 4) &= ~v9;
  return (unsigned int)v11;
}
