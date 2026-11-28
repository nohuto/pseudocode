/*
 * XREFs of NtfsWalkDownTreeOnDisk @ 0x1C01EA8D8
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C00202B0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCommonSetInformation @ 0x1C00F43A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsInheritStorageReserveId @ 0x1C02290D8 (NtfsInheritStorageReserveId.c)
 */

__int64 __fastcall NtfsWalkDownTreeOnDisk(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        PLARGE_INTEGER AllocationSize)
{
  unsigned int v9; // r14d
  int v10; // r13d
  int v11; // eax
  NTSTATUS v12; // ebx
  __int64 v13; // r8
  _QWORD *PoolWithTag; // rax
  _QWORD *v15; // rsi
  __int64 v16; // r12
  HANDLE *v17; // rdi
  unsigned int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  char v21; // r12
  __int64 v22; // rdi
  unsigned int v23; // eax
  NTSTATUS v24; // eax
  __int64 v25; // rsi
  unsigned int v26; // eax
  int v27; // eax
  int v28; // eax
  __int64 v29; // r8
  __int64 v30; // rdi
  HANDLE *v31; // rsi
  unsigned __int32 v33; // [rsp+80h] [rbp-B8h]
  unsigned int v34; // [rsp+88h] [rbp-B0h]
  void *Src; // [rsp+90h] [rbp-A8h]
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-98h] BYREF
  PHANDLE v37; // [rsp+B0h] [rbp-88h]
  HANDLE Handle; // [rsp+B8h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp-78h] BYREF
  unsigned int v40; // [rsp+D0h] [rbp-68h]
  __int64 v41; // [rsp+D8h] [rbp-60h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-58h] BYREF
  unsigned int NumberOfBytes; // [rsp+158h] [rbp+20h]

  v41 = *(_QWORD *)(a1 + 96);
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  Handle = 0LL;
  Src = 0LL;
  v34 = 0;
  NumberOfBytes = 0x10000;
  v9 = 0;
  v10 = 0;
  v11 = *(_DWORD *)(a1 + 4);
  if ( (v11 & 0x200) == 0 )
  {
    v10 = 512;
    *(_DWORD *)(a1 + 4) = v11 | 0x200;
  }
  if ( !a3 || !*(_BYTE *)(a3 + 68) )
  {
    v12 = ObOpenObjectByPointer(a2, 0x200u, 0LL, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Handle);
    v33 = v12;
    if ( v12 < 0 )
      goto LABEL_78;
LABEL_10:
    if ( a3 && *(_BYTE *)(a3 + 68) )
    {
      v12 = -1073741536;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_78;
      v13 = 1003314LL;
      goto LABEL_7;
    }
    if ( v34 == v9 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 8LL * (v34 + 3), 0x4646744Eu);
      v15 = PoolWithTag;
      if ( !PoolWithTag )
      {
        v12 = -1073741670;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_78;
        v13 = 1003333LL;
        goto LABEL_7;
      }
      if ( v34 )
      {
        memmove(PoolWithTag, Src, 8LL * v34);
        ExFreePoolWithTag(Src, 0);
      }
      v15[v34] = 0LL;
      v15[v34 + 1] = 0LL;
      v15[v34 + 2] = 0LL;
      Src = v15;
      v34 += 3;
    }
    v16 = v9;
    v17 = (HANDLE *)*((_QWORD *)Src + v9);
    v37 = v17;
    if ( !v17 )
    {
      v18 = NumberOfBytes;
      do
      {
        v17 = (HANDLE *)ExAllocatePoolWithTag(PagedPool, v18, 0x4646744Eu);
        v37 = v17;
        v18 = NumberOfBytes;
        if ( v17 )
          break;
        v18 = NumberOfBytes >> 1;
        NumberOfBytes = v18;
        v40 = v18;
      }
      while ( v18 > 0x1000 );
      if ( !v17 )
      {
        v12 = -1073741670;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_78;
        v13 = 1003371LL;
        goto LABEL_7;
      }
      memset(v17, 0, v18);
      *((_DWORD *)v17 + 2) = NumberOfBytes - 20;
      *((_QWORD *)Src + v9) = v17;
    }
    if ( ++v9 == 1 )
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
      v17 = (HANDLE *)*((_QWORD *)Src + v9 - 2);
      v37 = v17;
      v19 = *((unsigned int *)v17 + 4);
      DestinationString.Buffer = (PWCH)((char *)v17 + v19 + 88);
      DestinationString.MaximumLength = *(_WORD *)((char *)v17 + v19 + 80);
      DestinationString.Length = DestinationString.MaximumLength;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = *v17;
      ObjectAttributes.Attributes = 512;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v20 = *(_DWORD *)((char *)v17 + v19 + 20);
      if ( v20 )
        *((_DWORD *)v17 + 4) += v20;
      else
        *((_DWORD *)v17 + 4) = *((_DWORD *)v17 + 3);
    }
    if ( v9 != 1 )
    {
      v12 = NtfsInheritStorageReserveId(a1, (int)*v17, (int)&DestinationString, 4, AllocationSize);
      v33 = v12;
    }
    if ( v12 < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v29 = 1003458LL;
        goto LABEL_74;
      }
    }
    else
    {
      v37 = (PHANDLE)*((_QWORD *)Src + v16);
      v12 = IoCreateFileSpecifyDeviceObjectHint(
              v37,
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
              *(PVOID *)(*(_QWORD *)(v41 + 248) + 8LL));
      v33 = v12;
      if ( v12 >= 0 )
      {
        v21 = 0;
        while ( !a3 || !*(_BYTE *)(a3 + 68) )
        {
          v22 = *((_QWORD *)Src + v9 - 1);
          v37 = (PHANDLE)v22;
          v23 = *(_DWORD *)(v22 + 16);
          if ( v23 != *(_DWORD *)(v22 + 12) )
          {
            while ( 1 )
            {
LABEL_50:
              if ( a3 && *(_BYTE *)(a3 + 68) )
              {
                v12 = -1073741536;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_78;
                v13 = 1003604LL;
                goto LABEL_7;
              }
              v25 = v23;
              v26 = *(_DWORD *)(v23 + v22 + 80);
              if ( v26 > 4 || *(_WORD *)(v25 + v22 + 88) != 46 || v26 == 4 && *(_WORD *)(v25 + v22 + 90) != 46 )
              {
                v27 = *(_DWORD *)(v25 + v22 + 76);
                if ( (v27 & 0x10) != 0
                  && ((v27 & 0x400) == 0
                   || (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v25 + v22 + 84))) )
                {
                  v21 = 1;
                  goto LABEL_67;
                }
                DestinationString.Buffer = (PWCH)(v25 + v22 + 88);
                DestinationString.MaximumLength = *(_WORD *)(v25 + v22 + 80);
                DestinationString.Length = DestinationString.MaximumLength;
                v12 = NtfsInheritStorageReserveId(a1, *(_QWORD *)v22, (int)&DestinationString, 16, AllocationSize);
                v33 = v12;
                if ( v12 < 0 )
                  break;
              }
              v28 = *(_DWORD *)(v25 + v22 + 20);
              if ( v28 )
              {
                *(_DWORD *)(v22 + 16) += v28;
                v23 = *(_DWORD *)(v22 + 16);
              }
              else
              {
                v23 = *(_DWORD *)(v22 + 12);
                *(_DWORD *)(v22 + 16) = v23;
              }
              if ( !*(_DWORD *)(v25 + v22 + 20) )
                goto LABEL_67;
            }
            if ( !NtfsStatusDebugFlags )
              goto LABEL_77;
            v29 = 1003645LL;
            goto LABEL_74;
          }
          v24 = ZwQueryDirectoryFile(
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
          v12 = v24;
          v33 = v24;
          if ( v24 == -1073741809 || v24 == -2147483642 )
          {
            v12 = 0;
            v33 = 0;
          }
          if ( v12 < 0 )
            goto LABEL_78;
          *(_DWORD *)(v22 + 12) = IoStatusBlock.Information;
          *(_DWORD *)(v22 + 16) = 0;
          v23 = 0;
          if ( *(_DWORD *)(v22 + 12) )
            goto LABEL_50;
          ZwClose(*(HANDLE *)v22);
          *(_QWORD *)v22 = 0LL;
          --v9;
LABEL_67:
          if ( !v9 )
            goto LABEL_78;
          if ( v21 )
            goto LABEL_10;
        }
        v12 = -1073741536;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_78;
        v13 = 1003505LL;
        goto LABEL_7;
      }
      if ( NtfsStatusDebugFlags )
      {
        v29 = 1003491LL;
LABEL_74:
        v12 = v33;
        NtfsStatusTraceAndDebugInternal(0LL, v33, v29);
        goto LABEL_78;
      }
    }
LABEL_77:
    v12 = v33;
    goto LABEL_78;
  }
  v12 = -1073741536;
  if ( NtfsStatusDebugFlags )
  {
    v13 = 1003289LL;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v12, v13);
  }
LABEL_78:
  LODWORD(v30) = v34;
  while ( (_DWORD)v30 )
  {
    v30 = (unsigned int)(v30 - 1);
    v31 = (HANDLE *)*((_QWORD *)Src + v30);
    if ( v31 )
    {
      if ( *v31 )
        ZwClose(*v31);
      ExFreePoolWithTag(v31, 0);
    }
  }
  if ( Src )
    ExFreePoolWithTag(Src, 0);
  if ( Handle )
    ZwClose(Handle);
  if ( v10 )
    *(_DWORD *)(a1 + 4) &= ~v10;
  return (unsigned int)v12;
}
