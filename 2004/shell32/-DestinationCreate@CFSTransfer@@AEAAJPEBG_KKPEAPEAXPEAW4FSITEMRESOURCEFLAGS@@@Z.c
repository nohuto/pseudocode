/*
 * XREFs of ?DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x180441578
 * Callers:
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1804464E4 (-_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?IsLegacyEfsFile@EdpHelpers@@YA_NPEBG@Z @ 0x180375ED0 (-IsLegacyEfsFile@EdpHelpers@@YA_NPEBG@Z.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x180441464 (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x180441858 (-DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z.c)
 *     ?_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1804478E0 (-_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 */

__int64 __fastcall CFSTransfer::DestinationCreate(
        CFSTransfer *this,
        const unsigned __int16 *a2,
        void *a3,
        unsigned int a4,
        void **a5,
        enum FSITEMRESOURCEFLAGS *a6)
{
  PVOID Pointer; // r15
  int v10; // edx
  int RetryLoop; // ebx
  __int64 v12; // r8
  DWORD v13; // r14d
  __int64 nLength; // rcx
  unsigned int v15; // r12d
  unsigned int v16; // r9d
  WCHAR *v17; // r15
  signed int v18; // eax
  const unsigned __int16 *v19; // rdx
  bool v20; // sf
  unsigned int v21; // eax
  void *v22; // rdi
  unsigned int v24; // [rsp+30h] [rbp-79h]
  int v25; // [rsp+50h] [rbp-59h] BYREF
  enum FSITEMRESOURCEFLAGS *v26; // [rsp+58h] [rbp-51h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-49h] BYREF
  _BYTE FileInformation[32]; // [rsp+70h] [rbp-39h] BYREF
  int v29; // [rsp+90h] [rbp-19h]
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+98h] [rbp-11h] BYREF

  Pointer = a3;
  *(_QWORD *)&SecurityAttributes.bInheritHandle = a5;
  v26 = a6;
  IoStatusBlock.Pointer = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_CopyEngine_FileCreate_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&SecurityAttributes);
  v10 = *((_DWORD *)this + 48);
  RetryLoop = 2555908;
  v12 = *((unsigned int *)this + 198);
  v13 = v10 & 0x5AEFB7;
  if ( (v12 & 1) != 0 || (a4 & 0x8000) != 0 || *((_QWORD *)this + 27) && (v10 & 0x10) == 0 )
    v13 = *((_DWORD *)this + 48) & 0x5AAFB7;
  nLength = 2LL;
  v15 = v13 | 0x8000000;
  v16 = -1072430976;
  if ( (v10 & 0x10) != 0 )
  {
    SecurityAttributes.nLength = 4;
    v15 = v13 | 0x2000000;
    v16 = -2146106989;
    v25 = -2146106989;
    if ( (v10 & 0x4000) != 0 && (v12 & 1) == 0 && (a4 & 0x8000) == 0 )
    {
      v17 = (WCHAR *)*((_QWORD *)this + 23);
      if ( v17 )
      {
        v18 = DuplicateEncryptionInfoFile(v17, a2, 1u, v13, 0LL);
        v20 = v18 < 0;
        if ( v18 > 0 )
        {
          v18 = (unsigned __int16)v18 | 0x80070000;
          v20 = v18 < 0;
        }
        if ( v20 )
        {
          if ( v18 != -2147024816 && (a4 & 4) == 0 )
            RetryLoop = EdpHelpers::IsLegacyEfsFile((EdpHelpers *)v17, v19) ? -2147018896 : -2147024540;
        }
        else
        {
          a4 |= 2u;
        }
        CZeroInitNew::operator delete(0LL, (const struct std::nothrow_t *)1);
        v16 = v25;
      }
      Pointer = IoStatusBlock.Pointer;
    }
    nLength = SecurityAttributes.nLength;
  }
  v21 = 1;
  if ( (a4 & 2) != 0 )
    v21 = nLength;
  if ( RetryLoop == 2555908 )
  {
    RetryLoop = CFSTransfer::DestinationCreateRetryLoop(
                  this,
                  a2,
                  (unsigned __int64)Pointer,
                  a4,
                  v16,
                  v21,
                  v24,
                  v15,
                  v13,
                  (void **)&SecurityAttributes);
    if ( RetryLoop >= 0 )
    {
      if ( (*((_DWORD *)this + 48) & 0x4000) != 0
        && !*((_QWORD *)this + 27)
        && ((a4 & 4) == 0 || (*((_BYTE *)this + 792) & 1) != 0)
        && (a4 & 0x8000) == 0 )
      {
        v22 = *(void **)&SecurityAttributes.nLength;
        if ( NtQueryInformationFile(
               *(HANDLE *)&SecurityAttributes.nLength,
               &IoStatusBlock,
               FileInformation,
               0x28u,
               FileBasicInformation) >= 0
          && (v29 & 0x4000) != 0 )
        {
LABEL_35:
          if ( RetryLoop >= 0 )
          {
            RetryLoop = CFSTransfer::_GetResourceFlagsFromHandle(this, v22, (enum FSITEMRESOURCEFLAGS *)&v25);
            if ( RetryLoop >= 0 )
            {
              if ( v22 != (void *)-1LL )
              {
                RetryLoop = 0;
                nLength = (__int64)v26;
                *(_DWORD *)v26 = v25;
                **(_QWORD **)&SecurityAttributes.bInheritHandle = v22;
              }
            }
            else
            {
              DeleteFileOrFolderAndCloseHandle((void **)&SecurityAttributes, a2, *((_DWORD *)this + 48));
            }
          }
          goto LABEL_40;
        }
        RetryLoop = -2147018896;
        DeleteFileOrFolderAndCloseHandle((void **)&SecurityAttributes, a2, *((_DWORD *)this + 48));
      }
      v22 = *(void **)&SecurityAttributes.nLength;
      goto LABEL_35;
    }
  }
LABEL_40:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      nLength,
      &Shell32_CopyEngine_FileCreate_Stop,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&SecurityAttributes.bInheritHandle);
  return (unsigned int)RetryLoop;
}
