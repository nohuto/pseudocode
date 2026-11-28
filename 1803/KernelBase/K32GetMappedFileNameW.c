/*
 * XREFs of K32GetMappedFileNameW @ 0x1800C3E00
 * Callers:
 *     K32GetMappedFileNameA @ 0x1800C3D40 (K32GetMappedFileNameA.c)
 * Callees:
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

DWORD __stdcall K32GetMappedFileNameW(HANDLE hProcess, LPVOID lpv, LPWSTR lpFilename, DWORD nSize)
{
  ULONG v6; // ecx
  DWORD result; // eax
  int v8; // eax
  unsigned int v9; // ebx
  ULONG v10; // ecx
  __int64 v11; // rcx
  DWORD v12; // edi
  __int64 v13; // rbx
  ULONG_PTR ResultLength[2]; // [rsp+30h] [rbp-278h] BYREF
  unsigned __int16 VirtualMemoryInformation; // [rsp+40h] [rbp-268h] BYREF
  void *Src; // [rsp+48h] [rbp-260h]

  if ( !nSize )
  {
    v6 = 122;
LABEL_3:
    RtlSetLastWin32Error(v6);
    return 0;
  }
  v8 = NtQueryVirtualMemory(
         hProcess,
         lpv,
         MemoryMappedFilenameInformation,
         &VirtualMemoryInformation,
         0x218uLL,
         ResultLength);
  if ( v8 < 0 )
  {
    v6 = RtlNtStatusToDosError(v8);
    goto LABEL_3;
  }
  v9 = VirtualMemoryInformation >> 1;
  if ( nSize >= v9 + 1 )
    v10 = 0;
  else
    v10 = 122;
  RtlSetLastWin32Error(v10);
  v11 = nSize - 1;
  v12 = nSize;
  if ( nSize >= v9 + 1 )
  {
    v11 = v9;
    v12 = v9;
  }
  v13 = v11;
  memcpy_0(lpFilename, Src, 2 * v11);
  result = v12;
  lpFilename[v13] = 0;
  return result;
}
