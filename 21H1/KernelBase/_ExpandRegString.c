/*
 * XREFs of _ExpandRegString @ 0x180061AC0
 * Callers:
 *     NullTerminateRegExpandSzString @ 0x180061874 (NullTerminateRegExpandSzString.c)
 * Callees:
 *     GetLastError @ 0x180034AD0 (GetLastError.c)
 *     ExpandEnvironmentStringsW @ 0x180061B70 (ExpandEnvironmentStringsW.c)
 *     RegStrDup @ 0x180061BF4 (RegStrDup.c)
 *     ExpandEnvironmentStringsA @ 0x1800678C0 (ExpandEnvironmentStringsA.c)
 */

__int64 __fastcall ExpandRegString(LPSTR lpDst, DWORD nSize, DWORD *a3, char a4)
{
  DWORD LastError; // ebx
  const CHAR *v9; // rax
  CHAR *v10; // rdi
  DWORD v11; // eax

  LastError = 14;
  v9 = (const CHAR *)RegStrDup(lpDst);
  v10 = (CHAR *)v9;
  if ( v9 )
  {
    if ( a4 )
      v11 = ExpandEnvironmentStringsA(v9, lpDst, nSize);
    else
      v11 = ExpandEnvironmentStringsW((LPCWSTR)v9, (LPWSTR)lpDst, nSize);
    *a3 = v11;
    if ( v11 )
      LastError = nSize < v11 ? 0xEA : 0;
    else
      LastError = GetLastError();
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  }
  return LastError;
}
