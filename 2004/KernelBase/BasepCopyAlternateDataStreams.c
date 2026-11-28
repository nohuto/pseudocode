/*
 * XREFs of BasepCopyAlternateDataStreams @ 0x1800501C4
 * Callers:
 *     ReplaceFileExInternal @ 0x18004E8E0 (ReplaceFileExInternal.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     BaseCopyStream @ 0x180054738 (BaseCopyStream.c)
 */

__int64 __fastcall BasepCopyAlternateDataStreams(HANDLE FileHandle, __int64 a2, char a3)
{
  HANDLE v4; // r15
  unsigned int v6; // edi
  unsigned int *Heap; // rax
  unsigned int *v8; // rbx
  int v9; // eax
  const wchar_t *v10; // rsi
  _DWORD *v11; // r12
  unsigned int v12; // ebx
  wchar_t *v13; // rax
  const wchar_t *v14; // rdi
  int v15; // r15d
  unsigned int v16; // eax
  unsigned __int64 v17; // rcx
  __int16 v18; // di
  ULONG Length; // [rsp+90h] [rbp-D8h]
  ULONG Lengtha; // [rsp+90h] [rbp-D8h]
  HANDLE FileHandlea; // [rsp+98h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-C8h] BYREF
  PVOID v24; // [rsp+A8h] [rbp-C0h]
  unsigned int v25; // [rsp+B0h] [rbp-B8h]
  PVOID P; // [rsp+B8h] [rbp-B0h]
  _WORD v27[4]; // [rsp+C0h] [rbp-A8h] BYREF
  unsigned int *v28; // [rsp+C8h] [rbp-A0h]
  unsigned int *v29; // [rsp+D0h] [rbp-98h]
  int v30; // [rsp+D8h] [rbp-90h] BYREF
  int v31; // [rsp+DCh] [rbp-8Ch] BYREF
  int v32; // [rsp+E0h] [rbp-88h] BYREF
  __int64 v33; // [rsp+E8h] [rbp-80h] BYREF
  const wchar_t *v34; // [rsp+F0h] [rbp-78h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F8h] [rbp-70h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+108h] [rbp-60h] BYREF
  int v38; // [rsp+188h] [rbp+20h]
  int v39; // [rsp+188h] [rbp+20h]

  v4 = (HANDLE)a2;
  FileHandlea = (HANDLE)-1LL;
  Handle = (HANDLE)-1LL;
  v25 = 0;
  P = 0LL;
  v24 = 0LL;
  v32 = 1;
  v31 = 0;
  v33 = 0LL;
  v30 = 0;
  v6 = 4096;
  Length = 4096;
  while ( 1 )
  {
    Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v6);
    v8 = Heap;
    P = Heap;
    if ( !Heap )
      break;
    v6 = Length;
    v9 = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, Length, FileStreamInformation);
    v38 = v9;
    if ( v9 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v8 = 0LL;
      P = 0LL;
      v6 = 2 * Length;
      Length *= 2;
      v9 = v38;
    }
    if ( v9 != -2147483643 && v9 != -1073741789 )
      goto LABEL_7;
  }
  v9 = -1073741801;
LABEL_7:
  if ( v8 )
  {
    if ( v9 >= 0 )
    {
      v29 = v8;
      v10 = (const wchar_t *)v24;
      while ( 1 )
      {
        v11 = v8 + 1;
        if ( v8[1] <= 2 || *((_WORD *)v8 + 13) == 58 )
          goto LABEL_12;
        if ( !v10 )
        {
          v12 = 4096;
          Lengtha = 4096;
          while ( 1 )
          {
            v13 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v12);
            v10 = v13;
            v24 = v13;
            if ( !v13 )
              break;
            v12 = Lengtha;
            v9 = NtQueryInformationFile(v4, &IoStatusBlock, v13, Lengtha - 2, FileStreamInformation);
            v39 = v9;
            if ( v9 < 0 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v24);
              v10 = 0LL;
              v24 = 0LL;
              v12 = 2 * Lengtha;
              Lengtha *= 2;
              v9 = v39;
            }
            if ( v9 != -2147483643 && v9 != -1073741789 )
              goto LABEL_29;
          }
          v9 = -1073741801;
LABEL_29:
          if ( !v10 || v9 < 0 )
            break;
          v8 = v29;
        }
        v14 = v10;
        v34 = v10;
        v15 = 1;
        while ( 1 )
        {
          v16 = *((_DWORD *)v14 + 1);
          if ( *v11 == v16 && !_wcsnicmp((const wchar_t *)v8 + 12, v14 + 12, (unsigned __int64)v16 >> 1) )
            break;
          if ( !*(_DWORD *)v14 )
            goto LABEL_36;
          v14 = (const wchar_t *)((char *)v14 + *(unsigned int *)v14);
          v34 = v14;
        }
        v15 = 0;
LABEL_36:
        if ( v15 != 1 )
        {
          v4 = (HANDLE)a2;
          goto LABEL_12;
        }
        v28 = v8 + 6;
        v27[0] = *(_WORD *)v11;
        v27[1] = v27[0];
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = FileHandle;
        ObjectAttributes.Attributes = 0;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)v27;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v9 = NtOpenFile(&FileHandlea, 0x80100000, &ObjectAttributes, &IoStatusBlock, 7u, 0x24u);
        if ( v9 >= 0 )
        {
          v17 = (unsigned __int64)v27[0] >> 1;
          v18 = *((_WORD *)v28 + v17);
          *((_WORD *)v28 + v17) = 0;
          Handle = (HANDLE)-1LL;
          v4 = (HANDLE)a2;
          if ( !(unsigned int)BaseCopyStream(
                                0,
                                (unsigned int)&FileHandlea,
                                -2146435072,
                                (_DWORD)v28,
                                a2,
                                0,
                                (__int64)(v8 + 2),
                                (__int64)&v32,
                                (__int64)&Handle,
                                0LL,
                                (__int64)&v31,
                                (__int64)&v33,
                                0LL,
                                0,
                                0,
                                0,
                                (__int64)&v30) )
          {
            *((_WORD *)v28 + ((unsigned __int64)v27[0] >> 1)) = v18;
            if ( (a3 & 1) == 0 )
              goto LABEL_50;
          }
          *((_WORD *)v28 + ((unsigned __int64)v27[0] >> 1)) = v18;
          NtClose(FileHandlea);
          FileHandlea = (HANDLE)-1LL;
          if ( Handle != (HANDLE)-1LL )
          {
            NtClose(Handle);
            Handle = (HANDLE)-1LL;
          }
LABEL_12:
          if ( !*v8 )
            goto LABEL_13;
          v8 = (unsigned int *)((char *)v8 + *v8);
          v29 = v8;
        }
        else
        {
          if ( (a3 & 1) == 0 )
            goto LABEL_19;
          if ( !*v8 )
            goto LABEL_13;
          v8 = (unsigned int *)((char *)v8 + *v8);
          v29 = v8;
          v4 = (HANDLE)a2;
        }
      }
    }
  }
  else if ( v9 == -1073741811 || v9 == -1073741822 )
  {
    goto LABEL_13;
  }
  if ( (a3 & 1) == 0 )
  {
LABEL_19:
    BaseSetLastNTError(v9);
    goto LABEL_50;
  }
LABEL_13:
  v25 = 1;
LABEL_50:
  if ( FileHandlea != (HANDLE)-1LL )
    NtClose(FileHandlea);
  if ( Handle != (HANDLE)-1LL )
    NtClose(Handle);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v24);
  return v25;
}
