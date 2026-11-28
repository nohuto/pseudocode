/*
 * XREFs of sub_1803E423C @ 0x1803E423C
 * Callers:
 *     sub_1803DE820 @ 0x1803DE820 (sub_1803DE820.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803E405C @ 0x1803E405C (sub_1803E405C.c)
 *     sub_1803E4C34 @ 0x1803E4C34 (sub_1803E4C34.c)
 *     sub_1803E5A90 @ 0x1803E5A90 (sub_1803E5A90.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_1803E423C(__int64 a1, HSTRING a2, __int64 *a3)
{
  PCWSTR StringRawBuffer; // rax
  __int64 v7; // rcx
  int v8; // esi
  HSTRING v9; // rax
  HSTRING v10; // r12
  HSTRING v11; // rbx
  __int64 v12; // rsi
  int (__fastcall *v13)(__int64, __int64, HSTRING, __int64, _DWORD, _QWORD, char *, __int64 *); // rdi
  __int64 v14; // rax
  PCWSTR v15; // rax
  __int64 v16; // r12
  int (__fastcall *v17)(__int64, __int64, HSTRING, __int64, int, __int64, char *, __int64 *); // rdi
  __int64 v18; // rax
  __int64 v19; // rax
  char v21[8]; // [rsp+50h] [rbp-59h] BYREF
  __int64 v22; // [rsp+58h] [rbp-51h] BYREF
  __int64 v23; // [rsp+60h] [rbp-49h] BYREF
  HSTRING string; // [rsp+68h] [rbp-41h] BYREF
  HSTRING v25; // [rsp+70h] [rbp-39h] BYREF
  __int64 v26; // [rsp+78h] [rbp-31h]
  __int64 v27; // [rsp+80h] [rbp-29h]
  const WCHAR *v28; // [rsp+88h] [rbp-21h] BYREF
  __int64 v29; // [rsp+90h] [rbp-19h]
  __int64 v30; // [rsp+98h] [rbp-11h]
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v32; // [rsp+B8h] [rbp+Fh]

  *a3 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  sub_1800B14A0((__int64)&v25);
  v26 = -1LL;
  v27 = -1LL;
  sub_1800B14A0((__int64)&v28);
  v29 = -1LL;
  v30 = -1LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v8 = sub_1803E4C34(v7, StringRawBuffer, &v28, &v25);
  if ( v8 >= 0 )
  {
    v9 = (HSTRING)&pszStart;
    v10 = v25;
    if ( v25 )
      v9 = v25;
    string = v9;
    sub_1800AD8A4(&hstringHeader, (const WCHAR **)&string);
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = sub_1803E405C(a1, v28, &string);
    v11 = string;
    if ( v8 >= 0 )
    {
      v21[0] = 0;
      v22 = 0LL;
      v12 = *(_QWORD *)(a1 + 200);
      if ( v12
        && (v13 = *(int (__fastcall **)(__int64, __int64, HSTRING, __int64, _DWORD, _QWORD, char *, __int64 *))(*(_QWORD *)v12 + 56LL),
            sub_18001D3AC(&v22),
            v13(v12, a1, v11, v32, 0, 0LL, v21, &v22) >= 0)
        && v21[0] )
      {
        v14 = v22;
        v22 = 0LL;
        *a3 = v14;
        v8 = 0;
      }
      else
      {
        sub_18001D3AC(&v22);
        v23 = 0LL;
        sub_18001D3AC(&v23);
        v15 = WindowsGetStringRawBuffer(v11, 0LL);
        v8 = sub_1803E5A90(a1, v15, v10, &v23);
        v16 = *(_QWORD *)(a1 + 200);
        if ( v16
          && (v17 = *(int (__fastcall **)(__int64, __int64, HSTRING, __int64, int, __int64, char *, __int64 *))(*(_QWORD *)v16 + 56LL),
              sub_18001D3AC(&v22),
              v17(v16, a1, v11, v32, (v8 >= 0) + 1, v23, v21, &v22) >= 0)
          && v21[0] )
        {
          v18 = v22;
          v22 = 0LL;
          *a3 = v18;
          v8 = 0;
        }
        else if ( v8 < 0 )
        {
          if ( v8 == -2147319765 )
            v8 = 0;
        }
        else
        {
          v19 = v23;
          v23 = 0LL;
          *a3 = v19;
        }
        sub_18001D3AC(&v23);
      }
      sub_18001D3AC(&v22);
    }
    WindowsDeleteString(v11);
  }
  sub_1800B14A0((__int64)&v25);
  sub_1800B14A0((__int64)&v28);
  return (unsigned int)v8;
}
