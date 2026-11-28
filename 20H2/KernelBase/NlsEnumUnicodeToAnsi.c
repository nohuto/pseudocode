/*
 * XREFs of NlsEnumUnicodeToAnsi @ 0x1800F0B10
 * Callers:
 *     NlsDispatchAnsiEnumProc @ 0x1800F0980 (NlsDispatchAnsiEnumProc.c)
 * Callees:
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18001E28C (NlsStrLenW.c)
 *     WideCharToMultiByte @ 0x18004D5C0 (WideCharToMultiByte.c)
 */

__int64 __fastcall NlsEnumUnicodeToAnsi(UINT CodePage, WCHAR *lpWideCharStr, CHAR **a3)
{
  int v6; // edi
  CHAR *lpMultiByteStr; // rax
  CHAR *v8; // rbx
  DWORD v9; // ecx

  v6 = NlsStrLenW(lpWideCharStr) + 1;
  lpMultiByteStr = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)(3 * v6));
  v8 = lpMultiByteStr;
  if ( !lpMultiByteStr )
  {
    v9 = 14;
LABEL_3:
    SetLastError_0(v9);
    return 0LL;
  }
  if ( !WideCharToMultiByte(CodePage, 0, lpWideCharStr, v6, lpMultiByteStr, 3 * v6, 0LL, 0LL) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v9 = 87;
    goto LABEL_3;
  }
  *a3 = v8;
  return 1LL;
}
