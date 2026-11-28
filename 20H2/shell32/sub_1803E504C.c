/*
 * XREFs of sub_1803E504C @ 0x1803E504C
 * Callers:
 *     sub_1803DFE30 @ 0x1803DFE30 (sub_1803DFE30.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803DA08C @ 0x1803DA08C (sub_1803DA08C.c)
 *     sub_1803DACE0 @ 0x1803DACE0 (sub_1803DACE0.c)
 *     sub_1803DB008 @ 0x1803DB008 (sub_1803DB008.c)
 *     sub_1803DDED4 @ 0x1803DDED4 (sub_1803DDED4.c)
 *     sub_1803E1BEC @ 0x1803E1BEC (sub_1803E1BEC.c)
 *     sub_1803E405C @ 0x1803E405C (sub_1803E405C.c)
 *     sub_1803E4C34 @ 0x1803E4C34 (sub_1803E4C34.c)
 *     sub_1805646AC @ 0x1805646AC (sub_1805646AC.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_1803E504C(RTL_SRWLOCK *a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  int v7; // r15d
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING *); // rdi
  PCWSTR StringRawBuffer; // rax
  __int64 v11; // rcx
  char v12; // di
  PCWSTR v13; // rax
  __int64 v14; // rcx
  __int64 v16; // [rsp+28h] [rbp-49h] BYREF
  PCWSTR v17; // [rsp+30h] [rbp-41h] BYREF
  HSTRING v18; // [rsp+38h] [rbp-39h] BYREF
  HSTRING string; // [rsp+40h] [rbp-31h] BYREF
  __int64 v20; // [rsp+48h] [rbp-29h] BYREF
  __int64 v21; // [rsp+50h] [rbp-21h] BYREF
  const WCHAR *v22; // [rsp+58h] [rbp-19h] BYREF
  __int64 v23; // [rsp+60h] [rbp-11h]
  __int64 v24; // [rsp+68h] [rbp-9h]
  __int64 v25; // [rsp+70h] [rbp-1h] BYREF
  __int64 v26; // [rsp+78h] [rbp+7h]
  __int64 v27; // [rsp+80h] [rbp+Fh]
  _BYTE v28[24]; // [rsp+88h] [rbp+17h] BYREF

  v6 = 0;
  v7 = (int)a1[32].Ptr - 1;
  do
  {
    if ( v7 < 0 )
      break;
    v16 = 0LL;
    v6 = sub_1803DDED4(&a1[31].Ptr, v7, &v16);
    if ( v6 >= 0 )
    {
      v21 = 0LL;
      if ( (int)sub_1803DB008(&v16, &v21) < 0 )
      {
        v6 = 0;
        sub_1803E1BEC(&a1[31].Ptr, v7);
      }
      else
      {
        string = 0LL;
        v8 = v21;
        v9 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 56LL);
        WindowsDeleteString(0LL);
        string = 0LL;
        v6 = v9(v8, &string);
        if ( v6 >= 0 )
        {
          v22 = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          v25 = 0LL;
          v26 = 0LL;
          v27 = 0LL;
          sub_1800B14A0((__int64)&v25);
          v26 = -1LL;
          v27 = -1LL;
          sub_1800B14A0((__int64)&v22);
          v23 = -1LL;
          v24 = -1LL;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v6 = sub_1803E4C34(v11, (__int64)StringRawBuffer, &v22, &v25);
          if ( v6 >= 0 )
          {
            if ( (unsigned int)sub_18007C2F8(a2, (__int64)&xmmword_1805F61D8)
              && (unsigned int)sub_18007C2F8(a3, (__int64)&xmmword_1805F61D8) )
            {
              goto LABEL_16;
            }
            v12 = 0;
            WindowsDeleteString(0LL);
            v18 = 0LL;
            if ( (int)sub_1803E405C((__int64)a1, v22, &v18) >= 0 )
            {
              v13 = WindowsGetStringRawBuffer(v18, 0LL);
              if ( (int)sub_1805646AC(v13, v28) >= 0 )
              {
                if ( !(unsigned int)sub_18007C2F8(a2, (__int64)v28)
                  && !(unsigned int)sub_18007C2F8(v14, (__int64)&xmmword_1805F61D8)
                  || (v12 = 1, (unsigned int)sub_18007C2F8(a3, (__int64)v28)) )
                {
                  v12 = 0;
                }
              }
            }
            WindowsDeleteString(v18);
            if ( v12 )
            {
LABEL_16:
              v18 = 0LL;
              sub_18001D3AC((__int64 *)&v18);
              v6 = (**(__int64 (__fastcall ***)(__int64, __int128 *, HSTRING *))v21)(v21, &xmmword_18063ACF8, &v18);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(HSTRING))(*(_QWORD *)v18 + 24LL))(v18);
                if ( v6 >= 0 )
                {
                  v20 = 0LL;
                  v17 = WindowsGetStringRawBuffer(string, 0LL);
                  sub_18001D3AC(&v20);
                  v6 = sub_1803DACE0(&v20, &v17);
                  if ( v6 >= 0 )
                    sub_1803DA08C(
                      a1 + 28,
                      (unsigned __int64)&a1[4] & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64),
                      v20);
                  sub_18001D3AC(&v20);
                }
              }
              sub_18001D3AC((__int64 *)&v18);
            }
          }
          sub_1800B14A0((__int64)&v25);
          sub_1800B14A0((__int64)&v22);
        }
        WindowsDeleteString(string);
      }
      sub_18001D3AC(&v21);
    }
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    --v7;
  }
  while ( v6 >= 0 );
  return (unsigned int)v6;
}
