/*
 * XREFs of NtfsEnumOnMountToDeleteWorker @ 0x1C018D740
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0033A80 (memset.c)
 *     WPP_SF_qqD @ 0x1C00426B4 (WPP_SF_qqD.c)
 *     WPP_SF_qqDZ @ 0x1C004A838 (WPP_SF_qqDZ.c)
 */

void __fastcall NtfsEnumOnMountToDeleteWorker(__int64 a1)
{
  __int64 v1; // r15
  unsigned int v3; // eax
  SIZE_T v4; // r12
  unsigned int *v5; // rdi
  NTSTATUS v6; // esi
  __int64 v7; // r8
  BOOLEAN v8; // r13
  size_t v9; // rsi
  NTSTATUS v10; // esi
  unsigned int *v11; // rsi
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
  __int64 v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A8h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-30h] BYREF
  _OBJECT_ATTRIBUTES v27; // [rsp+100h] [rbp+0h] BYREF
  HANDLE FileHandle; // [rsp+170h] [rbp+70h] BYREF
  HANDLE Handle; // [rsp+180h] [rbp+80h] BYREF
  unsigned int *PoolWithTag; // [rsp+188h] [rbp+88h]

  v1 = *(_QWORD *)(a1 + 96);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  Destination = 0LL;
  FileHandle = 0LL;
  Handle = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  memset(&v27, 0, sizeof(v27));
  IoStatusBlock = 0LL;
  String2 = 0LL;
  DestinationString = 0LL;
  v3 = *(unsigned __int16 *)(v1 + 7896) + 36;
  Destination.MaximumLength = *(_WORD *)(v1 + 7896) + 36;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag(PoolType, v3, 0x6646744Eu);
  if ( Destination.Buffer )
  {
    RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(v1 + 7896));
    RtlAppendUnicodeStringToString(&Destination, &stru_1C0068340);
    RtlAppendUnicodeToString(&Destination, L"\\");
    RtlInitUnicodeString(&DestinationString, L".");
    LODWORD(v4) = 320;
    v22 = 320LL;
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PoolType, 0x140uLL, 0x6646744Eu);
    v5 = PoolWithTag;
    if ( PoolWithTag )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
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
             (PVOID)(v1 - 336));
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
        v8 = 1;
        v23 = 320LL;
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
                    v8);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
            {
              FileAttributesa[0] = v10;
              WPP_SF_qqD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x35u,
                (__int64)&WPP_7858f502c90a3eeb3e2a4cf7ce9d3252_Traceguids,
                v1,
                KeGetCurrentThread(),
                *(_QWORD *)FileAttributesa);
            }
            if ( v10 == -2147483643 )
              break;
            if ( v10 < 0 )
              goto LABEL_15;
            v11 = v5;
            v8 = 0;
            do
            {
              String2.Buffer = (PWCH)(v11 + 3);
              String2.MaximumLength = *((_WORD *)v11 + 4);
              String2.Length = *((_WORD *)v11 + 4);
              if ( !RtlPrefixUnicodeString(&DestinationString, &String2, 1u) )
              {
                v27.RootDirectory = FileHandle;
                v27.Length = 48;
                v27.Attributes = 576;
                v27.ObjectName = &String2;
                *(_OWORD *)&v27.SecurityDescriptor = 0LL;
                v15 = IoCreateFileSpecifyDeviceObjectHint(
                        &Handle,
                        0x10000u,
                        &v27,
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
                      (__int64)&WPP_7858f502c90a3eeb3e2a4cf7ce9d3252_Traceguids,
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
            LODWORD(v4) = v22;
            v9 = v23;
          }
          ExFreePoolWithTag(v5, 0);
          v4 = (unsigned int)(2 * v4);
          v22 = v4;
          v23 = v4;
          v9 = v4;
          PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PoolType, v4, 0x6646744Eu);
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
            (__int64)&WPP_7858f502c90a3eeb3e2a4cf7ce9d3252_Traceguids,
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
