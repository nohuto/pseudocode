/*
 * XREFs of ?DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1804204C0
 * Callers:
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x180424F50 (-_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?IsLegacyEfsFile@EdpHelpers@@YA_NPEBG@Z @ 0x18033D194 (-IsLegacyEfsFile@EdpHelpers@@YA_NPEBG@Z.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x1804203B0 (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x18042077C (-DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z.c)
 *     ?_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x180426250 (-_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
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
  int ResourceFlagsFromHandle; // ebx
  __int64 v12; // r8
  DWORD v13; // r14d
  __int64 v14; // rcx
  unsigned int v15; // r12d
  unsigned int v16; // r9d
  WCHAR *v17; // r15
  signed int v18; // eax
  const unsigned __int16 *v19; // rdx
  bool v20; // sf
  unsigned int v21; // eax
  HANDLE v22; // rdi
  unsigned int v24; // [rsp+30h] [rbp-69h]
  HANDLE FileHandle; // [rsp+50h] [rbp-49h] BYREF
  int v26; // [rsp+58h] [rbp-41h] BYREF
  enum FSITEMRESOURCEFLAGS *v27; // [rsp+60h] [rbp-39h]
  void **v28; // [rsp+68h] [rbp-31h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-29h] BYREF
  _BYTE FileInformation[32]; // [rsp+80h] [rbp-19h] BYREF
  int v31; // [rsp+A0h] [rbp+7h]

  Pointer = a3;
  v28 = a5;
  v27 = a6;
  IoStatusBlock.Pointer = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_CopyEngine_FileCreate_Start, (__int64)a3);
  v10 = *((_DWORD *)this + 56);
  ResourceFlagsFromHandle = 2555908;
  v12 = *((unsigned int *)this + 206);
  v13 = v10 & 0x5AEFB7;
  if ( (v12 & 1) != 0 || (a4 & 0x8000) != 0 || *((_QWORD *)this + 31) && (v10 & 0x10) == 0 )
    v13 = *((_DWORD *)this + 56) & 0x5AAFB7;
  v14 = 2LL;
  v15 = v13 | 0x8000000;
  v16 = -1072430976;
  if ( (v10 & 0x10) != 0 )
  {
    LODWORD(FileHandle) = 4;
    v15 = v13 | 0x2000000;
    v16 = -2146106989;
    v26 = -2146106989;
    if ( (v10 & 0x4000) != 0 && (v12 & 1) == 0 && (a4 & 0x8000) == 0 )
    {
      v17 = (WCHAR *)*((_QWORD *)this + 27);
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
            ResourceFlagsFromHandle = EdpHelpers::IsLegacyEfsFile((EdpHelpers *)v17, v19) ? -2147018896 : -2147024540;
        }
        else
        {
          a4 |= 2u;
        }
        CZeroInitNew::operator delete(0LL);
        v16 = v26;
      }
      Pointer = IoStatusBlock.Pointer;
    }
    v14 = (unsigned int)FileHandle;
  }
  v21 = 1;
  if ( (a4 & 2) != 0 )
    v21 = v14;
  if ( ResourceFlagsFromHandle == 2555908 )
  {
    ResourceFlagsFromHandle = CFSTransfer::DestinationCreateRetryLoop(
                                this,
                                a2,
                                (unsigned __int64)Pointer,
                                a4,
                                v16,
                                v21,
                                v24,
                                v15,
                                v13,
                                &FileHandle);
    if ( ResourceFlagsFromHandle >= 0 )
    {
      if ( (*((_DWORD *)this + 56) & 0x4000) != 0
        && !*((_QWORD *)this + 31)
        && ((a4 & 4) == 0 || (*((_BYTE *)this + 824) & 1) != 0)
        && (a4 & 0x8000) == 0 )
      {
        v22 = FileHandle;
        if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation) >= 0
          && (v31 & 0x4000) != 0 )
        {
LABEL_35:
          if ( ResourceFlagsFromHandle >= 0 )
          {
            ResourceFlagsFromHandle = CFSTransfer::_GetResourceFlagsFromHandle(
                                        this,
                                        v22,
                                        (enum FSITEMRESOURCEFLAGS *)&v26);
            if ( ResourceFlagsFromHandle >= 0 )
            {
              if ( v22 != (HANDLE)-1LL )
              {
                ResourceFlagsFromHandle = 0;
                v14 = (__int64)v27;
                *(_DWORD *)v27 = v26;
                *v28 = v22;
              }
            }
            else
            {
              DeleteFileOrFolderAndCloseHandle(&FileHandle, a2, *((_DWORD *)this + 56));
            }
          }
          goto LABEL_40;
        }
        ResourceFlagsFromHandle = -2147018896;
        DeleteFileOrFolderAndCloseHandle(&FileHandle, a2, *((_DWORD *)this + 56));
      }
      v22 = FileHandle;
      goto LABEL_35;
    }
  }
LABEL_40:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0(v14, (__int64)&Shell32_CopyEngine_FileCreate_Stop, v12);
  return (unsigned int)ResourceFlagsFromHandle;
}
