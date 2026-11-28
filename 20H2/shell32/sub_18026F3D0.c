/*
 * XREFs of sub_18026F3D0 @ 0x18026F3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_180007330 @ 0x180007330 (sub_180007330.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18022F95C @ 0x18022F95C (sub_18022F95C.c)
 *     SHELL32_702 @ 0x1802325F0 (SHELL32_702.c)
 *     sub_180270078 @ 0x180270078 (sub_180270078.c)
 *     sub_180273270 @ 0x180273270 (sub_180273270.c)
 *     sub_18050EBB8 @ 0x18050EBB8 (sub_18050EBB8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18026F3D0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        WCHAR *a6,
        __int64 a7)
{
  int v8; // ebx
  _DWORD *v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // rsi
  int v12; // edi
  __int64 v13; // r14
  char *v14; // rbx
  __int64 v15; // rax
  int v16; // edi
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-91h] BYREF
  __int64 v19; // [rsp+A0h] [rbp-21h] BYREF
  const WCHAR *v20; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-11h]
  __int64 v22; // [rsp+B8h] [rbp-9h]
  STGMEDIUM v23; // [rsp+C0h] [rbp-1h] BYREF

  if ( a5 == 1 )
  {
    v16 = *(_DWORD *)(a7 + 12);
    SHELL32_702(hInstance, 351, 0, a7);
    if ( ((unsigned __int8)a6 & 0x20) == 0 )
      SetMenuDefaultItem(*(HMENU *)a7, v16 + 25, 0);
    return 1;
  }
  else if ( a5 == 2 )
  {
    v9 = (_DWORD *)sub_18050EBB8(a4, &v23);
    v11 = v9;
    if ( v9 )
    {
      v8 = 0;
      v12 = *v9 - 1;
      if ( v12 >= 0 )
      {
        v13 = (unsigned int)*v9;
        do
        {
          if ( v8 < 0 )
            break;
          v14 = 0LL;
          if ( v12 == -1 || (unsigned int)v12 < *v11 )
            v14 = (char *)v11 + (unsigned int)v11[v13 + 1];
          v15 = sub_180273270(v14);
          v10 = v15 + 14;
          if ( (-(__int64)(v15 != 0) & (v15 + 14)) != 0 )
          {
            v19 = 0LL;
            sub_18001D3AC(&v19);
            v8 = sub_180270078(v14, &stru_1805F4710);
            if ( v8 >= 0 )
            {
              v20 = 0LL;
              v21 = 0LL;
              v22 = 0LL;
              sub_1800B14A0((__int64)&v20);
              v21 = -1LL;
              v22 = -1LL;
              v8 = sub_180007330(v19, (__int64)&qword_180610828, (PWSTR *)&v20);
              if ( v8 >= 0 )
              {
                pExecInfo.cbSize = 112;
                memset(&pExecInfo.fMask, 0, 0x6CuLL);
                pExecInfo.fMask = 134218240;
                pExecInfo.nShow = 1;
                pExecInfo.lpVerb = L"open";
                pExecInfo.lpFile = v20;
                pExecInfo.hInstApp = *(HINSTANCE *)(a1 + 48);
                if ( ShellExecuteExW(&pExecInfo) )
                  v8 = 0;
                else
                  v8 = sub_180036360();
              }
              sub_1800B14A0((__int64)&v20);
            }
            sub_18001D3AC(&v19);
          }
          else
          {
            v8 = -2147024809;
          }
          v13 = (unsigned int)(v13 - 1);
          --v12;
        }
        while ( v12 >= 0 );
      }
      sub_180005D84(v10, &v23);
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  else if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 > 0xE && a5 <= 0x10 )
  {
    return (unsigned int)sub_18022F95C(a1, a5, a6, (WCHAR *)a7, (__int64)&off_1805D46F0);
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)v8;
}
