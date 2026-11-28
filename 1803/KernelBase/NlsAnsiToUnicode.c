/*
 * XREFs of NlsAnsiToUnicode @ 0x1800AD558
 * Callers:
 *     GetStringTypeA @ 0x1800AD710 (GetStringTypeA.c)
 *     LCMapStringA @ 0x1800AD800 (LCMapStringA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x1800129C0 (MultiByteToWideChar.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 */

__int64 __fastcall NlsAnsiToUnicode(UINT CodePage, LPCCH lpMultiByteStr, int cbMultiByte, WCHAR **a4, int *a5)
{
  int v6; // edi
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  WCHAR *lpWideCharStr; // rbx
  int cchWideChar; // ebp
  DWORD v14; // ecx
  int v15; // eax

  v6 = cbMultiByte;
  if ( !lpMultiByteStr )
  {
    *a4 = 0LL;
LABEL_3:
    *a5 = 0;
    return 1LL;
  }
  if ( cbMultiByte < 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( lpMultiByteStr[v10] );
    v11 = v10 + 1;
    if ( v11 > 0x7FFFFFFF )
    {
LABEL_22:
      v14 = 87;
      goto LABEL_23;
    }
    v6 = v11;
  }
  lpWideCharStr = *a4;
  if ( *a4 && (cchWideChar = 127, v6 <= 127)
    || (cchWideChar = v6,
        (lpWideCharStr = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v6 + 1))) != 0LL) )
  {
    if ( !v6 )
    {
      *lpWideCharStr = 0;
      *a4 = lpWideCharStr;
      goto LABEL_3;
    }
    v15 = MultiByteToWideChar(CodePage, 0, lpMultiByteStr, v6, lpWideCharStr, cchWideChar);
    if ( v15 && v15 <= cchWideChar )
    {
      *a4 = lpWideCharStr;
      lpWideCharStr[v15] = 0;
      *a5 = v15;
      return 1LL;
    }
    if ( lpWideCharStr != *a4 )
    {
      if ( lpWideCharStr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
    }
    goto LABEL_22;
  }
  v14 = 14;
LABEL_23:
  SetLastError_0(v14);
  return 0LL;
}
