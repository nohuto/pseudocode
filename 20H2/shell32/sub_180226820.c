/*
 * XREFs of sub_180226820 @ 0x180226820
 * Callers:
 *     sub_180225F44 @ 0x180225F44 (sub_180225F44.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180223FC0 @ 0x180223FC0 (sub_180223FC0.c)
 *     sub_180224128 @ 0x180224128 (sub_180224128.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_180226820(HSTRING *a1, HSTRING *a2)
{
  __int64 v4; // rbx
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64, PVOID, __int64 *); // rsi
  PVOID Reserved1; // rdi
  const WCHAR *v9; // rax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64, PVOID, __int64 *); // rsi
  PVOID v12; // rdi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64 *); // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING *); // rdi
  HSTRING v17; // rax
  HSTRING v18; // rax
  HSTRING_HEADER v20; // [rsp+30h] [rbp-49h] BYREF
  __int64 v21; // [rsp+48h] [rbp-31h]
  const WCHAR *v22; // [rsp+50h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v24[8]; // [rsp+78h] [rbp-1h] BYREF
  __int64 v25; // [rsp+80h] [rbp+7h] BYREF
  HSTRING v26; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v27; // [rsp+90h] [rbp+17h] BYREF
  HSTRING string; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v29; // [rsp+A0h] [rbp+27h] BYREF

  *a1 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  v27 = 0LL;
  v21 = 0LL;
  sub_1800B6C34(&v20, L"Windows.Foundation.ExtensionCatalog", 0x24u, 0x23u);
  v4 = v21;
  sub_18001D3AC(&v27);
  v5 = sub_180223FC0(v4, &v27);
  if ( v5 >= 0 )
  {
    v24[0] = 0;
    v25 = 0LL;
    v6 = v27;
    v7 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v27 + 56LL);
    sub_18001D3AC(&v25);
    Reserved1 = sub_1800AD8A4(&hstringHeader, (const WCHAR **)&off_1805D38C8)[1].Reserved.Reserved1;
    v21 = 0LL;
    sub_1800B6C34(&v20, L"Windows.Launch", 0xFu, 0xEu);
    v5 = v7(v6, v21, Reserved1, &v25);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v25 + 56LL))(v25, v24);
      if ( v5 >= 0 )
      {
        if ( v24[0] )
        {
          v9 = L"microsoft.windowstestapps_8wekyb3d8bbwe";
LABEL_12:
          v22 = v9;
          v29 = 0LL;
          v13 = v25;
          v14 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 48LL);
          sub_18001D3AC(&v29);
          v5 = v14(v13, &v29);
          if ( v5 >= 0 )
          {
            v26 = 0LL;
            v15 = v29;
            v16 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29 + 64LL);
            WindowsDeleteString(0LL);
            v26 = 0LL;
            v5 = v16(v15, &v26);
            if ( v5 >= 0 )
            {
              string = 0LL;
              v5 = sub_180224128((__int64)&string, &v22);
              if ( v5 >= 0 )
              {
                if ( a2 )
                {
                  v17 = string;
                  string = 0LL;
                  *a2 = v17;
                }
                v18 = v26;
                v26 = 0LL;
                *a1 = v18;
              }
              WindowsDeleteString(string);
            }
            WindowsDeleteString(v26);
          }
          sub_18001D3AC(&v29);
          goto LABEL_21;
        }
        v10 = v27;
        v11 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v27 + 56LL);
        sub_18001D3AC(&v25);
        v12 = sub_1800AD8A4(&hstringHeader, (const WCHAR **)off_1805D38C0)[1].Reserved.Reserved1;
        v21 = 0LL;
        sub_1800B6C34(&v20, L"Windows.Launch", 0xFu, 0xEu);
        v5 = v11(v10, v21, v12, &v25);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v25 + 56LL))(v25, v24);
          if ( v5 >= 0 )
          {
            if ( v24[0] )
            {
              v9 = L"microsoft.windowscommunicationsapps_8wekyb3d8bbwe";
              goto LABEL_12;
            }
          }
        }
      }
    }
LABEL_21:
    sub_18001D3AC(&v25);
  }
  sub_18001D3AC(&v27);
  return (unsigned int)v5;
}
