/*
 * XREFs of NtfsEnumOnMountToDeleteWorker @ 0x1C0165A10
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_qqD @ 0x1C004004C (WPP_SF_qqD.c)
 *     WPP_SF_qqDZ @ 0x1C0047BC8 (WPP_SF_qqDZ.c)
 */

void __fastcall NtfsEnumOnMountToDeleteWorker(__int64 a1)
{
  const UNICODE_STRING *v1; // r15
  unsigned int v3; // eax
  SIZE_T v4; // r12
  unsigned int *v5; // rbx
  NTSTATUS v6; // edi
  __int64 v7; // r8
  BOOLEAN RestartScan; // r13
  size_t v9; // rdi
  NTSTATUS v10; // edi
  unsigned int *v11; // rdi
  __int64 v12; // rax
  NTSTATUS v13; // r10d
  __int64 v14; // r8
  NTSTATUS v15; // r14d
  NTSTATUS v16; // r8d
  ULONG FileAttributes[2]; // [rsp+28h] [rbp-D8h]
  ULONG FileAttributesa[2]; // [rsp+28h] [rbp-D8h]
  ULONG FileAttributesb[2]; // [rsp+28h] [rbp-D8h]
  _UNICODE_STRING Destination; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING String2; // [rsp+90h] [rbp-70h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES v26; // [rsp+F8h] [rbp-8h] BYREF
  HANDLE FileHandle; // [rsp+170h] [rbp+70h] BYREF
  unsigned int *PoolWithTag; // [rsp+180h] [rbp+80h]
  __int64 v29; // [rsp+188h] [rbp+88h]

  v1 = *(const UNICODE_STRING **)(a1 + 96);
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  memset(&v26, 0, sizeof(v26));
  *(_DWORD *)(a1 + 4) |= 0x200u;
  *(_QWORD *)&Destination.Length = 0LL;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  Destination.Buffer = 0LL;
  *(_QWORD *)&String2.Length = 0LL;
  String2.Buffer = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v3 = v1[486].Length + 36;
  Destination.MaximumLength = v1[486].Length + 36;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag(PagedPool, v3, 0x6646744Eu);
  if ( Destination.Buffer )
  {
    RtlAppendUnicodeStringToString(&Destination, v1 + 486);
    RtlAppendUnicodeStringToString(&Destination, &stru_1C00623E0);
    RtlAppendUnicodeToString(&Destination, L"\\");
    RtlInitUnicodeString(&DestinationString, L".");
    LODWORD(v4) = 320;
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, 0x140uLL, 0x6646744Eu);
    v5 = PoolWithTag;
    if ( PoolWithTag )
    {
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 576;
      ObjectAttributes.ObjectName = &Destination;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v6 = IoCreateFileSpecifyDeviceObjectHint(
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
             (PVOID)&v1[-21]);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      {
        FileAttributes[0] = v6;
        WPP_SF_qqDZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x34u,
          v7,
          v1,
          KeGetCurrentThread(),
          *(_QWORD *)FileAttributes,
          &Destination);
      }
      if ( v6 >= 0 )
      {
        RestartScan = 1;
        v29 = 320LL;
        v9 = 320LL;
        do
        {
          while ( 1 )
          {
            memset(v5, 0, v9);
            v10 = ZwQueryDirectoryFile(
                    FileHandle,
                    0LL,
                    0LL,
                    0LL,
                    &IoStatusBlock,
                    v5,
                    v4,
                    FileNamesInformation,
                    0,
                    0LL,
                    RestartScan);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
            {
              FileAttributesa[0] = v10;
              WPP_SF_qqD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x35u,
                (__int64)&WPP_cb108853f39a35e0ce8a5f584d244ceb_Traceguids,
                v1,
                KeGetCurrentThread(),
                *(_QWORD *)FileAttributesa);
            }
            if ( v10 == -2147483643 )
              break;
            if ( v10 < 0 )
              goto LABEL_15;
            v11 = v5;
            RestartScan = 0;
            do
            {
              String2.Buffer = (PWCH)(v11 + 3);
              String2.MaximumLength = *((_WORD *)v11 + 4);
              String2.Length = *((_WORD *)v11 + 4);
              if ( !RtlPrefixUnicodeString(&DestinationString, &String2, 1u) )
              {
                v26.RootDirectory = FileHandle;
                v26.Length = 48;
                v26.Attributes = 576;
                v26.ObjectName = &String2;
                *(_OWORD *)&v26.SecurityDescriptor = 0LL;
                v15 = IoCreateFileSpecifyDeviceObjectHint(
                        &Handle,
                        0x10000u,
                        &v26,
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
                        (PVOID)&v1[-21]);
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
                {
                  FileAttributesb[0] = v15;
                  WPP_SF_qqDZ(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0x36u,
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
                    && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
                  {
                    FileAttributesb[0] = v16;
                    WPP_SF_qqD(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      0x37u,
                      (__int64)&WPP_cb108853f39a35e0ce8a5f584d244ceb_Traceguids,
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
            v5 = PoolWithTag;
            v9 = v29;
          }
          ExFreePoolWithTag(v5, 0);
          v4 = (unsigned int)(2 * v4);
          v29 = v4;
          v9 = v4;
          PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, v4, 0x6646744Eu);
          v5 = PoolWithTag;
        }
        while ( PoolWithTag );
LABEL_15:
        v13 = ZwClose(FileHandle);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
        {
          FileAttributesa[0] = v13;
          WPP_SF_qqD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x38u,
            (__int64)&WPP_cb108853f39a35e0ce8a5f584d244ceb_Traceguids,
            v1,
            KeGetCurrentThread(),
            *(_QWORD *)FileAttributesa);
        }
      }
    }
    if ( Destination.Buffer )
      ExFreePoolWithTag(Destination.Buffer, 0);
    if ( v5 )
      ExFreePoolWithTag(v5, 0);
  }
}
