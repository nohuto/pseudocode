/*
 * XREFs of K32GetProcessImageFileNameA @ 0x180101790
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x180039530 (LocalFree.c)
 *     LocalAlloc @ 0x1800396A0 (LocalAlloc.c)
 *     WideCharToMultiByte @ 0x18004D5C0 (WideCharToMultiByte.c)
 */

DWORD __stdcall K32GetProcessImageFileNameA(HANDLE hProcess, LPSTR lpImageFileName, DWORD nSize)
{
  ULONG v3; // ebx
  LPCWCH *v7; // rax
  LPCWCH *v8; // rdi
  DWORD v9; // ebx
  int InformationProcess; // eax
  ULONG v11; // eax
  DWORD v12; // eax

  v3 = 2 * nSize + 16;
  v7 = (LPCWCH *)LocalAlloc(0, v3);
  v8 = v7;
  if ( !v7 )
    return 0;
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessImageFileName, v7, v3, 0LL);
  if ( InformationProcess == -1073741820 )
    InformationProcess = -1073741789;
  if ( InformationProcess >= 0 )
  {
    v12 = WideCharToMultiByte(0, 0x400u, v8[1], *(unsigned __int16 *)v8 >> 1, lpImageFileName, nSize, 0LL, 0LL);
    v9 = v12;
    if ( v12 )
    {
      if ( lpImageFileName[v12 - 1] )
      {
        if ( v12 < nSize )
          lpImageFileName[v12] = 0;
      }
      else
      {
        v9 = v12 - 1;
      }
    }
  }
  else
  {
    v11 = RtlNtStatusToDosError(InformationProcess);
    RtlSetLastWin32Error(v11);
    v9 = 0;
  }
  LocalFree(v8);
  return v9;
}
