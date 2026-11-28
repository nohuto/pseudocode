/*
 * XREFs of Win32Rename @ 0x1800752C8
 * Callers:
 *     SetFileInformationByHandle @ 0x180075220 (SetFileInformationByHandle.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 */

__int64 __fastcall Win32Rename(HANDLE FileHandle, int a2, __int64 a3, unsigned int a4)
{
  FILE_INFORMATION_CLASS FileInformationClass; // r15d
  unsigned int v7; // eax
  const WCHAR *v8; // rbx
  NTSTATUS v9; // eax
  ULONG v10; // r14d
  char *Heap; // rax
  _QWORD *v12; // rdi
  NTSTATUS v13; // esi
  NTSTATUS v15; // ecx
  _UNICODE_STRING NtFileName; // [rsp+30h] [rbp-20h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-10h] BYREF

  *(_QWORD *)&NtFileName.Length = 0LL;
  NtFileName.Buffer = 0LL;
  FileInformationClass = FileRenameInformation;
  if ( a2 != 3 )
    FileInformationClass = FileRenameInformationEx;
  if ( a4 < 0x18 )
  {
    RtlSetLastWin32Error(0x18u);
  }
  else
  {
    v7 = *(_DWORD *)(a3 + 16);
    v8 = (const WCHAR *)(a3 + 20);
    if ( v7 >= 2 && *v8 == 58 )
    {
      NtFileName.MaximumLength = *(_DWORD *)(a3 + 16);
      NtFileName.Length = v7;
      NtFileName.Buffer = (PWCH)(a3 + 20);
    }
    else
    {
      v9 = RtlDosPathNameToNtPathName_U_WithStatus(v8, &NtFileName, 0LL, 0LL);
      if ( v9 < 0 )
      {
        v15 = v9;
LABEL_19:
        BaseSetLastNTError(v15);
        return 0LL;
      }
      LOWORD(v7) = NtFileName.Length;
    }
    v10 = (unsigned __int16)v7 + 24;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    v12 = Heap;
    if ( Heap )
    {
      memcpy_0(Heap + 20, NtFileName.Buffer, NtFileName.Length);
      *(_DWORD *)v12 = *(_DWORD *)a3;
      v12[1] = *(_QWORD *)(a3 + 8);
      *((_DWORD *)v12 + 4) = NtFileName.Length;
      v13 = NtSetInformationFile(FileHandle, &IoStatusBlock, v12, v10, FileInformationClass);
      if ( NtFileName.Buffer != v8 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtFileName.Buffer);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
      if ( v13 >= 0 )
        return 1LL;
      v15 = v13;
      goto LABEL_19;
    }
    BaseSetLastNTError(-1073741801);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtFileName.Buffer);
  }
  return 0LL;
}
