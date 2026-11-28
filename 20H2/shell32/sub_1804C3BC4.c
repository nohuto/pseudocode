/*
 * XREFs of sub_1804C3BC4 @ 0x1804C3BC4
 * Callers:
 *     sub_1804C3A8C @ 0x1804C3A8C (sub_1804C3A8C.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_18010CFD4 @ 0x18010CFD4 (sub_18010CFD4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804C3BC4(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v4)(__int64, HSTRING *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  PCWSTR StringRawBuffer; // r14
  __int64 (__fastcall *v8)(__int64, HSTRING *); // rbx
  int v9; // eax
  PCWSTR v10; // r15
  __int64 (__fastcall *v11)(__int64, HSTRING *); // rbx
  int v12; // eax
  PCWSTR v13; // rdi
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  __int64 v22; // rax
  HSTRING v24; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v25; // [rsp+28h] [rbp-48h] BYREF
  int v26; // [rsp+30h] [rbp-40h] BYREF
  __int64 v27; // [rsp+38h] [rbp-38h] BYREF
  __int64 v28; // [rsp+40h] [rbp-30h]
  __int64 v29; // [rsp+48h] [rbp-28h]
  UINT32 v30; // [rsp+50h] [rbp-20h] BYREF
  UINT32 length; // [rsp+54h] [rbp-1Ch] BYREF
  UINT32 v32; // [rsp+58h] [rbp-18h] BYREF
  HSTRING string; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+38h]

  *a2 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a1 + 104LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v5 = v4(a1, &string);
  v6 = v5;
  if ( v5 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
    v8 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a1 + 112LL);
    WindowsDeleteString(0LL);
    v24 = 0LL;
    v9 = v8(a1, &v24);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v10 = WindowsGetStringRawBuffer(v24, &v32);
      v11 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a1 + 88LL);
      WindowsDeleteString(0LL);
      v25 = 0LL;
      v12 = v11(a1, &v25);
      v6 = v12;
      if ( v12 >= 0 )
      {
        v13 = WindowsGetStringRawBuffer(v25, &v30);
        v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        v14 = sub_180064BA0((__int64)&v27, (__int64)L"ms-resource:", length + 20 + v32 + v30);
        v6 = v14;
        if ( v14 >= 0 )
        {
          v26 = 47;
          v15 = sub_18010CFD4(&v27, (__int64)&v26, 1uLL);
          v6 = v15;
          if ( v15 >= 0 )
          {
            v26 = 47;
            v16 = sub_18010CFD4(&v27, (__int64)&v26, 1uLL);
            v6 = v16;
            if ( v16 >= 0 )
            {
              if ( v30 && (v17 = sub_18010CFD4(&v27, (__int64)v13, v30), v6 = v17, v17 < 0) )
              {
                sub_18006CA9C(
                  (int)retaddr,
                  131,
                  (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
                  v17);
                sub_1800B14A0((__int64)&v27);
              }
              else
              {
                v26 = 47;
                v18 = sub_18010CFD4(&v27, (__int64)&v26, 1uLL);
                v6 = v18;
                if ( v18 >= 0 )
                {
                  v19 = sub_18010CFD4(&v27, (__int64)L"files", 5uLL);
                  v6 = v19;
                  if ( v19 >= 0 )
                  {
                    v20 = sub_18010CFD4(&v27, (__int64)StringRawBuffer, length);
                    v6 = v20;
                    if ( v20 >= 0 )
                    {
                      if ( !v32 || (v21 = sub_18010CFD4(&v27, (__int64)v10, v32), v6 = v21, v21 >= 0) )
                      {
                        v22 = v27;
                        v27 = 0LL;
                        v29 = 0LL;
                        v28 = 0LL;
                        *a2 = v22;
                        sub_1800B14A0((__int64)&v27);
                        WindowsDeleteString(v25);
                        v25 = 0LL;
                        WindowsDeleteString(v24);
                        v6 = 0;
                        goto LABEL_28;
                      }
                      sub_18006CA9C(
                        (int)retaddr,
                        143,
                        (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
                        v21);
                      sub_1800B14A0((__int64)&v27);
                    }
                    else
                    {
                      sub_18006CA9C(
                        (int)retaddr,
                        138,
                        (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
                        v20);
                      sub_1800B14A0((__int64)&v27);
                    }
                  }
                  else
                  {
                    sub_18006CA9C(
                      (int)retaddr,
                      135,
                      (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
                      v19);
                    sub_1800B14A0((__int64)&v27);
                  }
                }
                else
                {
                  sub_18006CA9C(
                    (int)retaddr,
                    134,
                    (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
                    v18);
                  sub_1800B14A0((__int64)&v27);
                }
              }
            }
            else
            {
              sub_18006CA9C(
                (int)retaddr,
                127,
                (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
                v16);
              sub_1800B14A0((__int64)&v27);
            }
          }
          else
          {
            sub_18006CA9C(
              (int)retaddr,
              126,
              (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
              v15);
            sub_1800B14A0((__int64)&v27);
          }
        }
        else
        {
          sub_18006CA9C(
            (int)retaddr,
            125,
            (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
            v14);
          sub_1800B14A0((__int64)&v27);
        }
      }
      else
      {
        sub_18006CA9C(
          (int)retaddr,
          116,
          (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
          v12);
      }
      WindowsDeleteString(v25);
      v25 = 0LL;
    }
    else
    {
      sub_18006CA9C((int)retaddr, 110, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h", v9);
    }
    WindowsDeleteString(v24);
LABEL_28:
    v24 = 0LL;
    goto LABEL_29;
  }
  sub_18006CA9C((int)retaddr, 104, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h", v5);
LABEL_29:
  WindowsDeleteString(string);
  return v6;
}
