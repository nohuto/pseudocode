/*
 * XREFs of sub_1804C3A8C @ 0x1804C3A8C
 * Callers:
 *     sub_1804C5CE4 @ 0x1804C5CE4 (sub_1804C5CE4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180233B44 @ 0x180233B44 (sub_180233B44.c)
 *     sub_1804C3BC4 @ 0x1804C3BC4 (sub_1804C3BC4.c)
 */

__int64 __fastcall sub_1804C3A8C(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64, __int64 *); // rdi
  int v8; // eax
  int v9; // edx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  *a2 = 0LL;
  v14 = 0LL;
  v12 = 0LL;
  sub_1800B6C34(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v4 = sub_180233B44(v12, &v14);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v13 = 0LL;
    v6 = v14;
    v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v14 + 48LL);
    sub_18001D3AC(&v13);
    v8 = v7(v6, a1, &v13);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v8 = sub_1804C3BC4(v13, a2);
      v5 = v8;
      if ( v8 >= 0 )
      {
        sub_18001D3AC(&v13);
        v5 = 0;
        goto LABEL_9;
      }
      v9 = 165;
    }
    else
    {
      v9 = 163;
    }
    sub_18006CA9C((int)retaddr, v9, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h", v8);
    sub_18001D3AC(&v13);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 160, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h", v4);
  }
LABEL_9:
  sub_18001D3AC(&v14);
  return v5;
}
