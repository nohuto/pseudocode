/*
 * XREFs of ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x18041ED50
 * Callers:
 *     ?DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18041EA90 (-DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     Win32RemoveDirectory @ 0x180194F00 (Win32RemoveDirectory.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1802588C0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z @ 0x18041E318 (-CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z.c)
 *     ?DeleteFileByHandle@@YAJPEAX@Z @ 0x18041E894 (-DeleteFileByHandle@@YAJPEAX@Z.c)
 *     ?SafeCloseFileHandle@@YAXPEAPEAX@Z @ 0x180421920 (-SafeCloseFileHandle@@YAXPEAPEAX@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1804FA8E8 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804FA918 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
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
  DWORD v10; // r12d
  CFSTransfer *v11; // rax
  signed int v12; // ebx
  char v13; // di
  DWORD v14; // r15d
  WCHAR *v15; // rsi
  __int64 v16; // rcx
  int v17; // r13d
  signed int v18; // edi
  int v19; // r14d
  int v20; // eax
  signed int v21; // esi
  DWORD LastError; // eax
  int v24; // eax
  int v25; // edx
  CFSTransfer *v26; // rax
  HANDLE v27; // r14
  NTSTATUS v28; // eax
  signed int v29; // eax
  bool v30; // sf
  NTSTATUS v31; // eax
  signed int v32; // eax
  __int64 v33; // rcx
  unsigned int v34; // [rsp+50h] [rbp-B0h]
  char v37; // [rsp+68h] [rbp-98h]
  HANDLE hObject; // [rsp+70h] [rbp-90h] BYREF
  int v39; // [rsp+78h] [rbp-88h]
  unsigned __int64 v40; // [rsp+80h] [rbp-80h]
  unsigned int v41; // [rsp+88h] [rbp-78h]
  void **v42; // [rsp+90h] [rbp-70h]
  _IO_STATUS_BLOCK v43; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v44[32]; // [rsp+A8h] [rbp-58h] BYREF
  int v45; // [rsp+C8h] [rbp-38h]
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
      if ( (LastError != 183 || (v13 & 2) == 0) && LastError )
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 2279LL,
                 (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
                 (const char *)LastError);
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
      v26 = this;
      if ( (*((_BYTE *)this + 192) & 0x10) != 0 && v14 == 4 )
      {
        v27 = hObject;
        v28 = NtQueryInformationFile(hObject, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        v29 = RtlNtStatusToDosError(v28);
        v30 = v29 < 0;
        if ( v29 > 0 )
          v30 = 1;
        if ( v30 )
        {
          DeleteFileByHandle(v27);
          SafeCloseFileHandle(&hObject);
          goto LABEL_65;
        }
        if ( (FileInformation[32] & 0x10) == 0 )
        {
          DeleteFileByHandle(v27);
          SafeCloseFileHandle(&hObject);
          v12 &= ~2u;
          a6 = FileDirectoryInformation;
          v18 = 2555908;
LABEL_65:
          v27 = hObject;
        }
        v26 = this;
      }
      else
      {
        v27 = hObject;
      }
      if ( (v10 & 0x1A31A7) != 0 && (*((_BYTE *)v26 + 192) & 0x10) != 0 )
      {
        memset_0(v44, 0, 0x28uLL);
        v45 = v10 & 0x1A31A7;
        v43.Pointer = 0LL;
        v43.Information = 0LL;
        v31 = NtSetInformationFile(v27, &v43, v44, 0x28u, FileBasicInformation);
        v32 = RtlNtStatusToDosError(v31);
        v18 = v32;
        if ( v32 > 0 )
          v18 = (unsigned __int16)v32 | 0x80070000;
      }
      if ( v18 >= 0 )
      {
        v18 = v21;
        *v42 = v27;
      }
      v14 = a6;
      goto LABEL_73;
    }
    if ( v20 != -2147024891 )
    {
      switch ( v20 )
      {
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
            goto LABEL_76;
          }
          break;
        case -805306315:
          if ( (v39 & 2) == 0 )
          {
            v18 = -2147024816;
            goto LABEL_73;
          }
          if ( v14 != 4 )
          {
LABEL_73:
            v15 = a2;
            goto LABEL_74;
          }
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
            goto LABEL_76;
          }
LABEL_26:
          v16 = 3LL;
LABEL_27:
          v34 = v16;
          goto LABEL_28;
        case -805306182:
          v18 = -2144927732;
          goto LABEL_73;
        case -805306109:
          v15 = a2;
          if ( (v39 & 2) != 0 )
          {
            v24 = CreateFileWithSize(a2, 1114112, 0, a4, 3u, 0x4000080u, 0LL, 0LL, &hObject);
            if ( v24 < 0 )
              v18 = v24;
            else
              CloseHandle(hObject);
          }
          else
          {
            v18 = -2144927733;
          }
LABEL_74:
          v16 = v34;
          goto LABEL_75;
        default:
          v18 = v20;
          goto LABEL_73;
      }
      v12 = a5;
      v10 = a9 | 0x2000000;
      v16 = 0LL;
      v14 = 3;
      a6 = FileBothDirectoryInformation;
      goto LABEL_27;
    }
    v16 = v34;
    --v17;
    if ( !v34 )
      goto LABEL_26;
    if ( (v12 & 0x10000) != 0 )
    {
      v12 &= ~0x10000u;
      goto LABEL_28;
    }
    if ( (v12 & 0x40000) != 0 )
    {
      v12 &= ~0x40000u;
      goto LABEL_28;
    }
    if ( v12 < 0 )
    {
      v12 &= ~0x80000000;
      goto LABEL_28;
    }
    if ( (v12 & 0x80000) != 0 )
    {
      v12 = a5 & 0x40000 | v12 & 0xFFF7FFFF;
      goto LABEL_28;
    }
    if ( (v10 & 0x4000) != 0 )
    {
      v12 = a5;
      v10 &= ~0x4000u;
LABEL_28:
      v15 = a2;
LABEL_75:
      v11 = this;
      goto LABEL_76;
    }
    v11 = this;
    if ( (v12 & 2) == 0 || (*((_BYTE *)this + 192) & 0x10) == 0 )
    {
      v25 = *((_DWORD *)this + 48);
      if ( (v25 & 0x10) == 0 || (v12 & 0x100) == 0 )
      {
        v16 = v34;
        v15 = a2;
        v11 = this;
        if ( ((unsigned __int8)v12 & (unsigned __int8)v25 & 0x10) != 0 )
        {
          v12 &= ~0x10u;
        }
        else
        {
          v17 = v19;
          v18 = -2147024891;
        }
        goto LABEL_76;
      }
      v12 &= ~0x100u;
      goto LABEL_73;
    }
    v14 = v41;
    v12 = a5 & 0xFFFFFFFD;
    v15 = a2;
    v16 = 0LL;
    v34 = 0;
    a6 = v41;
LABEL_76:
    a3 = v40;
    ++v17;
    if ( v18 != 2555908 )
    {
      if ( v17 < 2 )
        goto LABEL_80;
      break;
    }
  }
  if ( v18 == 2555908 )
    MicrosoftTelemetryAssertTriggeredNoArgs(v16);
LABEL_80:
  if ( v37 && v18 < 0 && !(unsigned int)Win32RemoveDirectory(v15) )
    MicrosoftTelemetryAssertTriggeredArgs(v33, (unsigned int)v18, (unsigned int)v12);
  return (unsigned int)v18;
}
