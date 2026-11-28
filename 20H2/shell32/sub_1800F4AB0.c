/*
 * XREFs of sub_1800F4AB0 @ 0x1800F4AB0
 * Callers:
 *     sub_1800E7900 @ 0x1800E7900 (sub_1800E7900.c)
 *     sub_180279040 @ 0x180279040 (sub_180279040.c)
 *     sub_1802790D0 @ 0x1802790D0 (sub_1802790D0.c)
 *     sub_1802790F0 @ 0x1802790F0 (sub_1802790F0.c)
 *     sub_18027BF5C @ 0x18027BF5C (sub_18027BF5C.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_1800F4A70 @ 0x1800F4A70 (sub_1800F4A70.c)
 *     sub_1800F5FEC @ 0x1800F5FEC (sub_1800F5FEC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18027C480 @ 0x18027C480 (sub_18027C480.c)
 */

__int64 __fastcall sub_1800F4AB0(__int64 a1, void *a2, int a3)
{
  int v6; // ebx
  void *v7; // rbp
  bool v8; // zf
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-C8h] BYREF
  tagMSG Msg; // [rsp+A0h] [rbp-58h] BYREF

  if ( (a3 & 0x20) != 0 )
    return 2147942487LL;
  v6 = 0;
  if ( (a3 & 2) != 0 )
  {
    memset(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.hwnd = *(HWND *)(a1 + 256);
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 1048588;
    pExecInfo.nShow = 1;
    pExecInfo.lpIDList = a2;
    if ( !ShellExecuteExW(&pExecInfo) )
      return (unsigned int)-2147467259;
  }
  else
  {
    v7 = (void *)(a1 - 16);
    v6 = sub_1800F4A70(a1 - 16, a3);
    if ( v6 >= 0 )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 408));
      *(_QWORD *)(a1 + 408) = 0LL;
      v6 = a2 ? sub_1800D0680((char *)a2, (_QWORD *)(a1 + 408)) : 0;
      if ( v6 >= 0 )
      {
        v8 = *(_DWORD *)(a1 + 428) == 0;
        *(_DWORD *)(a1 + 416) = a3;
        if ( v8 )
        {
          *(_DWORD *)(a1 + 420) = 1;
          v6 = sub_1800F5FEC(v7);
          if ( v6 >= 0 )
            *(_DWORD *)(a1 + 428) = 1;
        }
        else
        {
          v6 = sub_18027C480(v7);
          if ( v6 >= 0 )
          {
            *(_DWORD *)(a1 + 420) = 1;
            while ( PeekMessageW(&Msg, *(HWND *)(a1 + 432), 0x400u, 0x400u, 1u) )
              ;
            return !PostMessageW(*(HWND *)(a1 + 432), 0x400u, 0LL, 0LL) ? 0x80004005 : 0;
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
