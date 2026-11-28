/*
 * XREFs of GetFinalPathNameByHandleA @ 0x1800E4170
 * Callers:
 *     <none>
 * Callees:
 *     GetFinalPathNameByHandleW @ 0x180035030 (GetFinalPathNameByHandleW.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

DWORD __stdcall GetFinalPathNameByHandleA(HANDLE hFile, LPSTR lpszFilePath, DWORD cchFilePath, DWORD dwFlags)
{
  DWORD v4; // edi
  WCHAR *v6; // rsi
  DWORD FinalPathNameByHandleW; // r10d
  unsigned int v11; // ebp
  WCHAR *Heap; // rax
  __int64 v13; // r8
  __int64 v14; // rax
  USHORT Length; // cx
  __int64 v16; // rbx
  _STRING AnsiString; // [rsp+20h] [rbp-48h] BYREF
  _WORD v19[4]; // [rsp+30h] [rbp-38h] BYREF
  WCHAR *v20; // [rsp+38h] [rbp-30h]

  v4 = 0;
  v6 = 0LL;
  AnsiString.Buffer = 0LL;
  FinalPathNameByHandleW = 1040;
  do
  {
    v11 = 2 * FinalPathNameByHandleW;
    if ( v6 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v11);
    v6 = Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(8u);
      return 0;
    }
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile, Heap, v11 >> 1, dwFlags);
    if ( !FinalPathNameByHandleW )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
      return 0;
    }
  }
  while ( 2 * (unsigned __int64)FinalPathNameByHandleW > v11 );
  v20 = v6;
  v14 = -1LL;
  do
    ++v14;
  while ( v6[v14] );
  v19[1] = v11;
  v19[0] = 2 * v14;
  LOBYTE(v13) = 1;
  if ( (int)((__int64 (__fastcall *)(_STRING *, _WORD *, __int64))pfnUnicodeStringToEightBitString)(
              &AnsiString,
              v19,
              v13) >= 0 )
  {
    Length = AnsiString.Length;
    if ( (unsigned int)AnsiString.Length + 1 <= cchFilePath )
    {
      v16 = AnsiString.Length;
      memcpy_0(lpszFilePath, AnsiString.Buffer, AnsiString.Length);
      lpszFilePath[v16] = 0;
      Length = AnsiString.Length;
    }
    v4 = Length;
    RtlFreeAnsiString(&AnsiString);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  return v4;
}
