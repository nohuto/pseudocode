/*
 * XREFs of sub_18036A484 @ 0x18036A484
 * Callers:
 *     sub_1802FF580 @ 0x1802FF580 (sub_1802FF580.c)
 * Callees:
 *     sub_1803855C0 @ 0x1803855C0 (sub_1803855C0.c)
 */

int __fastcall sub_18036A484(char *pData, __int64 a2, HWND a3)
{
  DWORD (__cdecl *v5)(LPVOID); // rdx
  int result; // eax
  HWND v7; // rcx

  *((_QWORD *)pData + 171) = a3;
  if ( a3 )
    EnableWindow(a3, 0);
  v5 = (DWORD (__cdecl *)(LPVOID))sub_180386820;
  *(_OWORD *)(pData + 1332) = *(_OWORD *)a2;
  *(_QWORD *)(pData + 1348) = *(_QWORD *)(a2 + 16);
  *((_DWORD *)pData + 339) = *(_DWORD *)(a2 + 24);
  if ( !*(_DWORD *)(*((_QWORD *)pData + 161) + 656LL) )
    v5 = (DWORD (__cdecl *)(LPVOID))sub_1803868B0;
  result = sub_1803855C0(pData, v5);
  v7 = (HWND)*((_QWORD *)pData + 171);
  if ( v7 )
  {
    result = EnableWindow(v7, 1);
    *((_QWORD *)pData + 171) = 0LL;
  }
  return result;
}
