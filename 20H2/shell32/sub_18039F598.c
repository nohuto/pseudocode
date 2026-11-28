/*
 * XREFs of sub_18039F598 @ 0x18039F598
 * Callers:
 *     sub_18039E200 @ 0x18039E200 (sub_18039E200.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18039E03C @ 0x18039E03C (sub_18039E03C.c)
 *     sub_18039E46C @ 0x18039E46C (sub_18039E46C.c)
 *     sub_18039F6D4 @ 0x18039F6D4 (sub_18039F6D4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18039F598(__int64 a1, __int64 a2, _BYTE *a3, _BYTE *a4)
{
  int v6; // edi
  char *v7; // rbx
  HANDLE hObject; // [rsp+20h] [rbp-39h] BYREF
  _BY_HANDLE_FILE_INFORMATION v10; // [rsp+28h] [rbp-31h] BYREF
  _BYTE v11[8]; // [rsp+60h] [rbp+7h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+Fh]

  *a3 = 0;
  *a4 = 0;
  hObject = 0LL;
  v6 = sub_18039F6D4(a1, &hObject, a4);
  v7 = (char *)hObject;
  if ( v6 >= 0 )
  {
    pv = 0LL;
    v6 = sub_18039E03C(hObject, (__int64)v11);
    if ( v6 >= 0 )
    {
      if ( v11[0] )
      {
        memset(&v10, 0, sizeof(v10));
        v6 = sub_18039E46C((const WCHAR *)pv, &v10);
        if ( v6 >= 0
          && v10.dwVolumeSerialNumber == *(_DWORD *)(a2 + 28)
          && *(_QWORD *)&v10.nFileIndexHigh == *(_QWORD *)(a2 + 44) )
        {
          *a3 = 1;
        }
      }
    }
    CoTaskMemFree(pv);
  }
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  return (unsigned int)v6;
}
