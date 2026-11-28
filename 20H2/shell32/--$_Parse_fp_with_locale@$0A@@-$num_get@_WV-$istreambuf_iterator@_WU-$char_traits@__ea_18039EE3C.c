/*
 * XREFs of ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z_0 @ 0x18039EE3C
 * Callers:
 *     sub_18039E930 @ 0x18039E930 (sub_18039E930.c)
 *     sub_18039F160 @ 0x18039F160 (sub_18039F160.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHELL32_99 @ 0x180045740 (SHELL32_99.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     ShellExecuteW @ 0x180109400 (ShellExecuteW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18039E200 @ 0x18039E200 (sub_18039E200.c)
 *     sub_18039E9C4 @ 0x18039E9C4 (sub_18039E9C4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Parse_fp_with_locale<0>(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        int a2,
        unsigned int *a3,
        HWND a4)
{
  int v5; // r12d
  int v6; // esi
  int v7; // ebx
  char *v8; // rdi
  char v9; // r13
  unsigned int v10; // r15d
  __int64 (__fastcall ***v11)(_QWORD, const IID *, __int64 *); // r14
  char *v12; // rax
  HWND v13; // r14
  unsigned int v14; // eax
  __int64 v15; // r8
  char v17; // [rsp+30h] [rbp-D0h]
  char v18[3]; // [rsp+31h] [rbp-CFh] BYREF
  int v19; // [rsp+34h] [rbp-CCh]
  unsigned int *v20; // [rsp+38h] [rbp-C8h]
  char *v21; // [rsp+40h] [rbp-C0h]
  HWND hwnd; // [rsp+48h] [rbp-B8h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v24; // [rsp+C0h] [rbp-40h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, const IID *, __int64 *); // [rsp+C8h] [rbp-38h] BYREF
  char *v26; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-28h]
  __int64 v28; // [rsp+E0h] [rbp-20h]
  char *v29; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-10h]
  __int64 v31; // [rsp+F8h] [rbp-8h]

  hwnd = a4;
  v20 = a3;
  v19 = a2;
  v25 = a1;
  v5 = 0;
  v6 = 0;
  v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *), unsigned int *))(*a1)[7])(
         a1,
         &v24);
  if ( v7 >= 0 )
  {
    v8 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v9 = 1;
    v17 = 1;
    SHELL32_99(a4, 1);
    v10 = 0;
    v11 = v25;
    do
    {
      if ( v10 >= v24 )
        break;
      v25 = 0LL;
      v7 = (*v11)[8](v11, (const IID *)v10, (__int64 *)&v25);
      if ( v7 >= 0 )
      {
        v6 = sub_18039E9C4(v25, v19, v20);
        if ( v6 < 0 )
        {
          if ( v6 == -2147023446 )
            v7 = -2147023446;
        }
        else
        {
          v26 = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          sub_1800B14A0((__int64)&v26);
          v27 = -1LL;
          v28 = -1LL;
          v7 = sub_18039E200((__int64)v25, &v26, v18);
          if ( v7 >= 0 )
          {
            v9 = v18[0];
            v12 = v26;
            v21 = v26;
            if ( v26 && !v18[0] )
              ++v5;
            if ( v10 )
            {
              v9 = v17;
            }
            else
            {
              v26 = 0LL;
              v28 = 0LL;
              v27 = 0LL;
              if ( v8 )
              {
                CoTaskMemFree(v8);
                v12 = v21;
              }
              v8 = v12;
              v29 = v12;
              v31 = -1LL;
              v30 = -1LL;
              v17 = v9;
            }
          }
          sub_1800B14A0((__int64)&v26);
        }
      }
      sub_180005630((__int64 *)&v25);
      ++v10;
    }
    while ( v7 >= 0 );
    v13 = hwnd;
    SHELL32_99(hwnd, 0);
    v14 = v24;
    if ( v5 != v24 )
    {
      if ( v5 )
      {
        v7 = 1;
        goto LABEL_34;
      }
      if ( v24 > 1 )
      {
        v7 = -2147467259;
        goto LABEL_41;
      }
      if ( v6 < 0 )
      {
        v7 = v6;
        goto LABEL_33;
      }
      if ( v7 < 0 )
        goto LABEL_41;
      if ( v9 )
      {
        if ( v6 != 1 )
          goto LABEL_33;
        v15 = 32059LL;
      }
      else
      {
        if ( v8 )
          goto LABEL_33;
        v15 = 32058LL;
      }
      ShellMessageBoxWrapW(hInstance, v13, v15, 32048LL, 16);
      v14 = v24;
    }
LABEL_33:
    if ( v7 >= 0 )
    {
LABEL_34:
      if ( !v19 )
      {
        if ( v14 == 1 )
        {
          if ( v8 && !v9 )
          {
            pExecInfo.cbSize = 112;
            pExecInfo.fMask = 0;
            pExecInfo.hwnd = v13;
            pExecInfo.lpVerb = L"open";
            pExecInfo.lpFile = (LPCWSTR)v8;
            *(_OWORD *)&pExecInfo.lpParameters = 0LL;
            pExecInfo.nShow = 5;
            memset(&pExecInfo.hInstApp, 0, 56);
            ShellExecuteExW(&pExecInfo);
          }
        }
        else if ( v14 )
        {
          ShellExecuteW(v13, 0LL, L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}", 0LL, 0LL, 5);
        }
      }
    }
LABEL_41:
    sub_1800B14A0((__int64)&v29);
  }
  return (unsigned int)v7;
}
