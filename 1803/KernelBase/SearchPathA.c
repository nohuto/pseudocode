/*
 * XREFs of SearchPathA @ 0x1800EAA00
 * Callers:
 *     PathSearchAndQualifyA @ 0x1800C0340 (PathSearchAndQualifyA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x1800340DC (Basep8BitStringToDynamicUnicodeString.c)
 *     SearchPathW @ 0x180059D00 (SearchPathW.c)
 */

DWORD __stdcall SearchPathA(
        LPCSTR lpPath,
        LPCSTR lpFileName,
        LPCSTR lpExtension,
        DWORD nBufferLength,
        LPSTR lpBuffer,
        LPSTR *lpFilePart)
{
  LPSTR *v6; // r14
  __int64 v9; // rdi
  LPWSTR *v10; // r12
  WCHAR *Heap; // rax
  WCHAR *v13; // rbx
  unsigned int v14; // eax
  WCHAR *v15; // rax
  DWORD v16; // eax
  int v17; // eax
  DWORD nBufferLengtha; // [rsp+30h] [rbp-40h] BYREF
  ULONG BytesInMultiByteString; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v20; // [rsp+38h] [rbp-38h] BYREF
  _UNICODE_STRING v21; // [rsp+40h] [rbp-30h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-20h] BYREF
  _UNICODE_STRING v23; // [rsp+60h] [rbp-10h] BYREF

  v6 = lpFilePart;
  nBufferLengtha = 0;
  v20 = 0LL;
  *(_QWORD *)&v23.Length = 0LL;
  v23.Buffer = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&v21.Length = 0LL;
  v21.Buffer = 0LL;
  v9 = nBufferLength;
  v10 = (LPWSTR *)((unsigned __int64)&v20 & -(__int64)(lpFilePart != 0LL));
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName) )
    return 0;
  if ( lpExtension )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&v21, lpExtension) )
    {
LABEL_5:
      RtlFreeUnicodeString(&UnicodeString);
      return 0;
    }
  }
  else
  {
    v21.Buffer = 0LL;
  }
  if ( lpPath )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&v23, lpPath) )
    {
      if ( lpExtension )
        RtlFreeUnicodeString(&v21);
      goto LABEL_5;
    }
  }
  else
  {
    v23.Buffer = 0LL;
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v9);
  v13 = Heap;
  if ( Heap )
  {
    v14 = SearchPathW(v23.Buffer, UnicodeString.Buffer, v21.Buffer, v9, Heap, v10);
    nBufferLengtha = v14;
    if ( v14 <= (unsigned int)v9 )
    {
      if ( !v14 )
        goto LABEL_31;
      v17 = RtlUnicodeToMultiByteSize((PULONG)&lpFilePart, v13, 2 * v14);
      if ( v17 >= 0 )
      {
        if ( (int)lpFilePart >= (int)v9 )
        {
          nBufferLengtha = (_DWORD)lpFilePart + 1;
          goto LABEL_31;
        }
        v17 = RtlUnicodeToMultiByteN(lpBuffer, v9 - 1, (PULONG)&lpFilePart, v13, 2 * nBufferLengtha);
        if ( v17 >= 0 )
        {
          lpBuffer[(int)lpFilePart] = 0;
          nBufferLengtha = (unsigned int)lpFilePart;
          if ( !v6 )
            goto LABEL_31;
          if ( !v20 )
          {
            *v6 = 0LL;
            goto LABEL_31;
          }
          BytesInMultiByteString = (v20 - (__int64)v13) >> 1;
          v17 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, v13, 2 * BytesInMultiByteString);
          if ( v17 >= 0 )
          {
            *v6 = &lpBuffer[BytesInMultiByteString];
            goto LABEL_31;
          }
        }
      }
    }
    else
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
      v15 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * nBufferLengtha);
      v13 = v15;
      if ( !v15 )
      {
        BaseSetLastNTError(-1073741801);
        goto LABEL_32;
      }
      v16 = SearchPathW(v23.Buffer, UnicodeString.Buffer, v21.Buffer, nBufferLengtha, v15, v10);
      nBufferLengtha = v16;
      if ( !v16 )
      {
LABEL_31:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
        goto LABEL_32;
      }
      v17 = RtlUnicodeToMultiByteSize(&nBufferLengtha, v13, 2 * v16);
      if ( v17 >= 0 )
      {
        ++nBufferLengtha;
        goto LABEL_31;
      }
    }
    BaseSetLastNTError(v17);
    nBufferLengtha = 0;
    goto LABEL_31;
  }
  BaseSetLastNTError(-1073741801);
  nBufferLengtha = 0;
LABEL_32:
  if ( lpExtension )
    RtlFreeUnicodeString(&v21);
  if ( lpPath )
    RtlFreeUnicodeString(&v23);
  RtlFreeUnicodeString(&UnicodeString);
  return nBufferLengtha;
}
