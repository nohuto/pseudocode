/*
 * XREFs of ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x180441858
 * Callers:
 *     ?DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x180441578 (-DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     Win32RemoveDirectory @ 0x1801B45D0 (Win32RemoveDirectory.c)
 *     ?CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z @ 0x180440D6C (-CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z.c)
 *     ?DeleteFileByHandle@@YAJPEAX@Z @ 0x180441374 (-DeleteFileByHandle@@YAJPEAX@Z.c)
 *     ?SafeCloseFileHandle@@YAXPEAPEAX@Z @ 0x180444888 (-SafeCloseFileHandle@@YAXPEAPEAX@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x180523EA4 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180523ED4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CFSTransfer::DestinationCreateRetryLoop(
        CFSTransfer *this,
        WCHAR *a2,
        unsigned __int64 a3,
        struct _SECURITY_ATTRIBUTES *a4,
        unsigned int a5,
        FILE_INFORMATION_CLASS a6,
        unsigned int a7,
        DWORD a8,
        unsigned int a9,
        void **a10)
{
  DWORD v10; // r15d
  CFSTransfer *v11; // rax
  signed int v12; // ebx
  char v13; // r14
  DWORD v14; // r13d
  WCHAR *v15; // rsi
  __int64 v16; // rcx
  int v17; // r12d
  signed int v18; // edi
  int v19; // r14d
  int v20; // eax
  signed int v21; // esi
  __int64 v22; // rcx
  signed int LastError; // eax
  int v25; // eax
  int v26; // edx
  CFSTransfer *v27; // rax
  HANDLE v28; // r14
  NTSTATUS v29; // eax
  signed int v30; // eax
  bool v31; // sf
  NTSTATUS v32; // eax
  signed int v33; // eax
  unsigned int v34; // [rsp+50h] [rbp-B0h]
  char v37; // [rsp+68h] [rbp-98h]
  HANDLE hObject; // [rsp+70h] [rbp-90h] BYREF
  int v39; // [rsp+78h] [rbp-88h]
  unsigned __int64 v40; // [rsp+80h] [rbp-80h]
  unsigned int v41; // [rsp+88h] [rbp-78h]
  void **v42; // [rsp+90h] [rbp-70h]
  _IO_STATUS_BLOCK v43; // [rsp+98h] [rbp-68h] BYREF
  _OWORD v44[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v45; // [rsp+C8h] [rbp-38h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE FileInformation[40]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v10 = a8;
  v11 = this;
  v12 = a5;
  v13 = (char)a4;
  v14 = a6;
  v15 = a2;
  v42 = a10;
  v16 = 0LL;
  v39 = (int)a4;
  v40 = a3;
  v34 = 0;
  v41 = a6;
  v37 = 0;
  if ( (a8 & 0x10) != 0 )
  {
    if ( CreateDirectoryW(a2, 0LL) )
    {
      v37 = 1;
    }
    else
    {
      LastError = GetLastError();
      v18 = LastError;
      if ( LastError > 0 )
        v18 = (unsigned __int16)LastError | 0x80070000;
      if ( (v18 != -2147024713 || (v13 & 2) == 0) && v18 < 0 )
      {
        if ( v18 != -2147024713 && v18 != -2147024891 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x8E9,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
            (const char *)(unsigned int)v18);
        return (unsigned int)v18;
      }
    }
    v16 = 0LL;
    v11 = this;
    a3 = v40;
  }
  v17 = 0;
  v18 = 2555908;
  while ( 1 )
  {
    v19 = v17;
    if ( v17 >= 2 )
      break;
    v20 = CreateFileWithSize(v15, v12, v16, a4, v14, v10, a3, *((const unsigned __int16 **)v11 + 27), &hObject);
    v21 = v20;
    if ( v20 >= 0 )
    {
      v27 = this;
      if ( (*((_BYTE *)this + 192) & 0x10) != 0 && v14 == 4 )
      {
        v28 = hObject;
        v29 = NtQueryInformationFile(hObject, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        v30 = RtlNtStatusToDosError(v29);
        v31 = v30 < 0;
        if ( v30 > 0 )
          v31 = 1;
        if ( v31 )
        {
          DeleteFileByHandle(v28);
          SafeCloseFileHandle(&hObject);
          goto LABEL_82;
        }
        if ( (FileInformation[32] & 0x10) == 0 )
        {
          DeleteFileByHandle(v28);
          SafeCloseFileHandle(&hObject);
          v12 &= ~2u;
          v14 = 1;
          v18 = 2555908;
LABEL_82:
          v28 = hObject;
        }
        v27 = this;
      }
      else
      {
        v28 = hObject;
      }
      if ( (v10 & 0x1A31A7) != 0 && (*((_BYTE *)v27 + 192) & 0x10) != 0 )
      {
        v45 = v10 & 0x1A31A7;
        memset(v44, 0, sizeof(v44));
        v43 = 0LL;
        v32 = NtSetInformationFile(v28, &v43, v44, 0x28u, FileBasicInformation);
        v33 = RtlNtStatusToDosError(v32);
        v18 = v33;
        if ( v33 > 0 )
          v18 = (unsigned __int16)v33 | 0x80070000;
      }
      if ( v18 >= 0 )
      {
        v18 = v21;
        *v42 = v28;
      }
      goto LABEL_15;
    }
    switch ( v20 )
    {
      case -2147024891:
        v16 = v34;
        --v17;
        if ( !v34 )
          goto LABEL_42;
        if ( (v12 & 0x10000) != 0 )
        {
          v12 &= ~0x10000u;
          goto LABEL_44;
        }
        if ( (v12 & 0x40000) != 0 )
        {
          v12 &= ~0x40000u;
          goto LABEL_44;
        }
        if ( v12 < 0 )
        {
          v12 &= ~0x80000000;
          goto LABEL_44;
        }
        if ( (v12 & 0x80000) != 0 )
        {
          v12 = a5 & 0x40000 | v12 & 0xFFF7FFFF;
          goto LABEL_44;
        }
        if ( (v10 & 0x4000) != 0 )
        {
          v12 = a5;
          v10 &= ~0x4000u;
          goto LABEL_44;
        }
        v11 = this;
        if ( (v12 & 2) != 0 && (*((_BYTE *)this + 192) & 0x10) != 0 )
        {
          v14 = v41;
          v12 = a5 & 0xFFFFFFFD;
          v15 = a2;
          v16 = 0LL;
          v34 = 0;
          goto LABEL_18;
        }
        v26 = *((_DWORD *)this + 48);
        if ( (v26 & 0x10) == 0 || (v12 & 0x100) == 0 )
        {
          v16 = v34;
          v15 = a2;
          v11 = this;
          if ( ((unsigned __int8)v12 & (unsigned __int8)v26 & 0x10) != 0 )
          {
            v12 &= ~0x10u;
          }
          else
          {
            v17 = v19;
            v18 = -2147024891;
          }
          goto LABEL_18;
        }
        v12 &= ~0x100u;
        break;
      case -2147024809:
        if ( v14 != 4 )
        {
          v16 = v34;
          v15 = a2;
          v11 = this;
          if ( (v12 & 2) != 0 )
            v12 &= ~2u;
          else
            v18 = -2147024809;
          goto LABEL_18;
        }
        v12 = a5;
        v10 = a9 | 0x2000000;
        v16 = 0LL;
        v14 = 3;
LABEL_43:
        v34 = v16;
LABEL_44:
        v15 = a2;
        goto LABEL_17;
      case -805306315:
        if ( (v39 & 2) != 0 )
        {
          v15 = a2;
          v11 = this;
          if ( v14 == 4 )
          {
            v12 = a5;
            v10 = a9 | 0x2000000;
            v16 = 0LL;
            v34 = 0;
            v14 = 3;
          }
          else
          {
            v16 = v34;
          }
          goto LABEL_18;
        }
        v18 = -2147024816;
        break;
      case -805306301:
        v16 = v34;
        if ( v34 )
        {
          v15 = a2;
          v11 = this;
          if ( (v12 & 0x10000) != 0 )
            v12 &= ~0x10000u;
          else
            v18 = -2147024864;
          goto LABEL_18;
        }
LABEL_42:
        v16 = 3LL;
        goto LABEL_43;
      case -805306182:
        v18 = -2144927732;
        break;
      case -805306109:
        v15 = a2;
        if ( (v39 & 2) != 0 )
        {
          v25 = CreateFileWithSize(a2, 1114112, 0, a4, 3u, 0x4000080u, 0LL, 0LL, &hObject);
          if ( v25 < 0 )
            v18 = v25;
          else
            CloseHandle(hObject);
        }
        else
        {
          v18 = -2144927733;
        }
        goto LABEL_16;
      default:
        v18 = v20;
        break;
    }
LABEL_15:
    v15 = a2;
LABEL_16:
    v16 = v34;
LABEL_17:
    v11 = this;
LABEL_18:
    a3 = v40;
    ++v17;
    if ( v18 != 2555908 )
    {
      if ( v17 < 2 )
        goto LABEL_22;
      break;
    }
  }
  if ( v18 == 2555908 )
    MicrosoftTelemetryAssertTriggeredNoArgs(v16);
LABEL_22:
  if ( v37 && v18 < 0 && !(unsigned int)Win32RemoveDirectory(v15) )
    MicrosoftTelemetryAssertTriggeredArgs(v22, (unsigned int)v18, (unsigned int)v12);
  return (unsigned int)v18;
}
