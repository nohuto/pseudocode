/*
 * XREFs of NtfsEnumOnMountToDeleteWorker @ 0x1C013BDC0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_qxD @ 0x1C003D1E4 (WPP_SF_qxD.c)
 *     WPP_SF_qqDZ @ 0x1C00437D8 (WPP_SF_qqDZ.c)
 */

void __fastcall NtfsEnumOnMountToDeleteWorker(__int64 a1)
{
  __int64 v1; // r14
  BOOLEAN v3; // r13
  unsigned int v4; // eax
  SIZE_T v5; // r12
  unsigned int *v6; // rdi
  NTSTATUS v7; // esi
  __int64 v8; // r8
  size_t v9; // rsi
  NTSTATUS v10; // esi
  unsigned int *v11; // rsi
  __int64 v12; // rax
  NTSTATUS v13; // r10d
  __int64 v14; // r8
  NTSTATUS v15; // r15d
  NTSTATUS v16; // r8d
  ULONG FileAttributes[2]; // [rsp+28h] [rbp-D8h]
  ULONG FileAttributesa[2]; // [rsp+28h] [rbp-D8h]
  ULONG FileAttributesb[2]; // [rsp+28h] [rbp-D8h]
  _UNICODE_STRING Destination; // [rsp+80h] [rbp-80h] BYREF
  __int64 v21; // [rsp+90h] [rbp-70h]
  __int64 v22; // [rsp+98h] [rbp-68h]
  UNICODE_STRING String2; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-28h] BYREF
  _OBJECT_ATTRIBUTES v28; // [rsp+108h] [rbp+8h] BYREF
  HANDLE FileHandle; // [rsp+190h] [rbp+90h] BYREF
  unsigned int *PoolWithTag; // [rsp+198h] [rbp+98h]

  v1 = *(_QWORD *)(a1 + 64);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v3 = 1;
  v4 = *(unsigned __int16 *)(v1 + 7496) + 36;
  Destination.Length = 0;
  Destination.MaximumLength = v4;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag(PagedPool, v4, 0x6646744Eu);
  if ( Destination.Buffer )
  {
    RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(v1 + 7496));
    RtlAppendUnicodeStringToString(&Destination, &stru_1C005C200);
    RtlAppendUnicodeToString(&Destination, L"\\");
    RtlInitUnicodeString(&DestinationString, L".");
    LODWORD(v5) = 320;
    v21 = 320LL;
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, 0x140uLL, 0x6646744Eu);
    v6 = PoolWithTag;
    if ( PoolWithTag )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      ObjectAttributes.ObjectName = &Destination;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v7 = IoCreateFileSpecifyDeviceObjectHint(
             &FileHandle,
             0x100001u,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             0x14u,
             7u,
             1u,
             0x21u,
             0LL,
             0,
             CreateFileTypeNone,
             0LL,
             0x101u,
             (PVOID)(v1 - 336));
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        FileAttributes[0] = v7;
        WPP_SF_qqDZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x39u,
          v8,
          v1,
          KeGetCurrentThread(),
          *(_QWORD *)FileAttributes,
          &Destination);
      }
      if ( v7 >= 0 )
      {
        v9 = 320LL;
        v22 = 320LL;
        do
        {
          while ( 1 )
          {
            memset(v6, 0, v9);
            v10 = ZwQueryDirectoryFile(
                    FileHandle,
                    0LL,
                    0LL,
                    0LL,
                    &IoStatusBlock,
                    v6,
                    v5,
                    FileNamesInformation,
                    0,
                    0LL,
                    v3);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
            {
              FileAttributesa[0] = v10;
              WPP_SF_qxD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x3Au,
                (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
                v1,
                KeGetCurrentThread(),
                *(_QWORD *)FileAttributesa);
            }
            if ( v10 == -2147483643 )
              break;
            if ( v10 < 0 )
              goto LABEL_15;
            v11 = v6;
            do
            {
              String2.Buffer = (PWCH)(v11 + 3);
              String2.MaximumLength = *((_WORD *)v11 + 4);
              String2.Length = *((_WORD *)v11 + 4);
              if ( !RtlPrefixUnicodeString(&DestinationString, &String2, 1u) )
              {
                v28.RootDirectory = FileHandle;
                v28.Length = 48;
                v28.Attributes = 576;
                v28.ObjectName = &String2;
                *(_OWORD *)&v28.SecurityDescriptor = 0LL;
                v15 = IoCreateFileSpecifyDeviceObjectHint(
                        &Handle,
                        0x10000u,
                        &v28,
                        &IoStatusBlock,
                        0LL,
                        0x80u,
                        7u,
                        1u,
                        0x1020u,
                        0LL,
                        0,
                        CreateFileTypeNone,
                        0LL,
                        0x101u,
                        (PVOID)(v1 - 336));
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
                {
                  FileAttributesb[0] = v15;
                  WPP_SF_qqDZ(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0x3Bu,
                    v14,
                    v1,
                    KeGetCurrentThread(),
                    *(_QWORD *)FileAttributesb,
                    &String2);
                }
                if ( v15 >= 0 )
                {
                  v16 = ZwClose(Handle);
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
                  {
                    FileAttributesb[0] = v16;
                    WPP_SF_qxD(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      0x3Cu,
                      (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
                      v1,
                      KeGetCurrentThread(),
                      *(_QWORD *)FileAttributesb);
                  }
                }
              }
              v12 = *v11;
              v11 = (unsigned int *)((char *)v11 + v12);
            }
            while ( (_DWORD)v12 );
            v6 = PoolWithTag;
            LODWORD(v5) = v21;
            v3 = 0;
            v9 = v22;
          }
          ExFreePoolWithTag(v6, 0);
          v5 = (unsigned int)(2 * v5);
          v21 = v5;
          v22 = v5;
          v9 = v5;
          PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, v5, 0x6646744Eu);
          v6 = PoolWithTag;
        }
        while ( PoolWithTag );
LABEL_15:
        v13 = ZwClose(FileHandle);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          FileAttributesa[0] = v13;
          WPP_SF_qxD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x3Du,
            (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
            v1,
            KeGetCurrentThread(),
            *(_QWORD *)FileAttributesa);
        }
      }
    }
    if ( Destination.Buffer )
      ExFreePoolWithTag(Destination.Buffer, 0);
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
  }
}
