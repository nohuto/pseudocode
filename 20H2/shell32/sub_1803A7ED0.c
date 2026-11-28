/*
 * XREFs of sub_1803A7ED0 @ 0x1803A7ED0
 * Callers:
 *     sub_1803A98E0 @ 0x1803A98E0 (sub_1803A98E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1803A5464 @ 0x1803A5464 (sub_1803A5464.c)
 *     sub_1803A855C @ 0x1803A855C (sub_1803A855C.c)
 *     sub_1803A8EE8 @ 0x1803A8EE8 (sub_1803A8EE8.c)
 */

__int64 __fastcall sub_1803A7ED0(__int64 a1, LPARAM a2)
{
  int v4; // edi
  _QWORD *v5; // r15
  __int64 v6; // r14
  int v7; // ebx
  int v9; // ebx
  LRESULT v10; // rax
  LRESULT v11; // rax
  HWND v12; // rcx
  LPARAM v13; // r14
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM lParam; // [rsp+38h] [rbp-C8h] BYREF
  LPARAM v16; // [rsp+40h] [rbp-C0h]
  WCHAR *v17; // [rsp+50h] [rbp-B0h]
  int v18; // [rsp+58h] [rbp-A8h]
  int v19; // [rsp+5Ch] [rbp-A4h]
  int v20; // [rsp+60h] [rbp-A0h]
  _QWORD *v21; // [rsp+68h] [rbp-98h]
  LPARAM v22[4]; // [rsp+70h] [rbp-90h] BYREF
  int v23; // [rsp+90h] [rbp-70h]
  int v24; // [rsp+94h] [rbp-6Ch]
  int v25; // [rsp+98h] [rbp-68h]
  int pvParam; // [rsp+A8h] [rbp-58h] BYREF
  WCHAR v27[264]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR String[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v29[1024]; // [rsp+4D0h] [rbp+3D0h] BYREF

  memset(v27, 0, 0x208uLL);
  v4 = 0;
  v16 = a2;
  LODWORD(lParam) = 55;
  v17 = v27;
  v18 = 260;
  if ( a2 && (unsigned int)SendMessageW(*(HWND *)(a1 + 32), 0x113Eu, 0LL, (LPARAM)&lParam) )
  {
    pvParam = 0;
    SystemParametersInfoA(0x46u, 0, &pvParam, 0);
    v5 = v21;
    v6 = *v21;
    if ( (int)sub_1803A8EE8(*v21, L"WarningIfNotDefault", v29, 512LL) >= 0 )
    {
      v7 = (v19 & 0xFFFFFFFD) == 0;
      if ( !(unsigned int)sub_1803A855C(a1, v6, &v14, 1LL)
        && v14 == v7
        && (unsigned int)ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 32), v29, 9021LL, 308) != 6 )
      {
        return 1LL;
      }
    }
    v9 = v19;
    if ( v19 == 1 )
    {
      v9 = 0;
      v20 = 0;
      v19 = 0;
    }
    else if ( v19 )
    {
      if ( (unsigned int)(v19 - 2) <= 1 )
      {
        v10 = SendMessageW(*(HWND *)(a1 + 32), 0x110Au, 3uLL, v16);
        v11 = SendMessageW(*(HWND *)(a1 + 32), 0x110Au, 4uLL, v10);
        v9 = 2;
        while ( 1 )
        {
          v13 = v11;
          if ( !v11 )
            break;
          v12 = *(HWND *)(a1 + 32);
          v22[3] = (LPARAM)String;
          LODWORD(v22[0]) = 51;
          v22[1] = v11;
          v23 = 260;
          if ( (unsigned int)SendMessageW(v12, 0x113Eu, 0LL, (LPARAM)v22) && v24 == 2 )
          {
            v24 = 3;
            v25 = 3;
            if ( pvParam )
              sub_1803A5464(String, 0x104u, 0);
            SendMessageW(*(HWND *)(a1 + 32), 0x113Fu, 0LL, (LPARAM)v22);
          }
          v11 = SendMessageW(*(HWND *)(a1 + 32), 0x110Au, 1uLL, v13);
        }
        v19 = 2;
        v20 = 2;
      }
      if ( v9 > 4 )
        return 0LL;
    }
    else
    {
      v9 = 1;
      v20 = 1;
      v19 = 1;
    }
    if ( pvParam )
    {
      LOBYTE(v4) = (v9 & 0xFFFFFFFD) == 0;
      sub_1803A5464(v27, 0x104u, v4);
    }
    SendMessageW(*(HWND *)(a1 + 32), 0x113Fu, 0LL, (LPARAM)&lParam);
    *((_DWORD *)v5 + 3) = 1;
  }
  return 0LL;
}
