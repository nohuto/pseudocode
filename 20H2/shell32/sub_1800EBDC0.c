/*
 * XREFs of sub_1800EBDC0 @ 0x1800EBDC0
 * Callers:
 *     sub_1800EC68C @ 0x1800EC68C (sub_1800EC68C.c)
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_18008A6C4 @ 0x18008A6C4 (sub_18008A6C4.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_18009CE10 @ 0x18009CE10 (sub_18009CE10.c)
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 *     sub_1800EDB18 @ 0x1800EDB18 (sub_1800EDB18.c)
 *     sub_1800EE17C @ 0x1800EE17C (sub_1800EE17C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 */

// Hidden C++ exception states: #wind=1
HWND __fastcall sub_1800EBDC0(unsigned int *hData)
{
  HWND result; // rax
  int v3; // eax
  unsigned int *v4; // [rsp+60h] [rbp-29h] BYREF
  __int64 v5; // [rsp+68h] [rbp-21h] BYREF
  int v6; // [rsp+74h] [rbp-15h]
  _QWORD v7[3]; // [rsp+78h] [rbp-11h] BYREF
  __int16 v8; // [rsp+90h] [rbp+7h]
  LPARAM lParam; // [rsp+98h] [rbp+Fh] BYREF
  int v10; // [rsp+A0h] [rbp+17h]
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+5Fh]

  result = sub_18008B230(
             0,
             L"SysListView32",
             L"Internet Explorer",
             0x54005405u,
             0,
             0,
             30000,
             30000,
             *((HWND *)hData + 160),
             0LL,
             hInstance,
             0LL);
  *((_QWORD *)hData + 161) = result;
  if ( result )
  {
    if ( *((_BYTE *)hData + 1393) )
    {
      SendMessageW(result, 0x1001u, 0LL, hData[349]);
      result = (HWND)*((_QWORD *)hData + 161);
    }
    if ( SetPropW(result, L"CAutoComplete_This", hData) )
      *((_QWORD *)hData + 146) = SetWindowLongPtrW(*((HWND *)hData + 161), -4, (LONG_PTR)sub_1800EC0C0);
    SendMessageW(*((HWND *)hData + 161), 0x1036u, 0LL, 65640LL);
    lParam = 3LL;
    v10 = 30000;
    SendMessageW(*((HWND *)hData + 161), 0x1061u, 0LL, (LPARAM)&lParam);
    *((_QWORD *)hData + 164) = 0LL;
    *((_QWORD *)hData + 162) = sub_18008B230(
                                 0,
                                 L"ScrollBar",
                                 0LL,
                                 0x40000005u,
                                 0,
                                 0,
                                 20,
                                 hData[341],
                                 *((HWND *)hData + 160),
                                 0LL,
                                 hInstance,
                                 0LL);
    result = sub_18008B230(
               0,
               L"ScrollBar",
               0LL,
               0x5000000Cu,
               0,
               0,
               20,
               hData[341],
               *((HWND *)hData + 160),
               0LL,
               hInstance,
               0LL);
    *((_QWORD *)hData + 163) = result;
    if ( result )
    {
      SetWindowTheme(*((HWND *)hData + 161), L"Explorer", 0LL);
      v4 = hData;
      v7[0] = retaddr;
      v7[1] = "shell\\shell32\\autocomp.cpp";
      v7[2] = "AutoComp_ScrollInit";
      v8 = 4008;
      sub_18009CE10(dword_1806DA808, 1u, 3);
      sub_180063BEC(&v5);
      v3 = sub_1800EC274(&v4);
      if ( v3 < 0 )
        sub_1801DF924((unsigned int)v3, &v5, 10397285LL, v7);
      if ( v5 )
        *(_DWORD *)(v5 + 16) = v6;
      sub_18008A6C4(*((_QWORD *)hData + 163), (__int64)sub_1800FF760, 0LL, (__int64)hData);
      sub_1800EE17C(hData);
      return (HWND)sub_1800EDB18(hData);
    }
  }
  return result;
}
