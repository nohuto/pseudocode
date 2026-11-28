/*
 * XREFs of sub_1803E70A0 @ 0x1803E70A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803E6868 @ 0x1803E6868 (sub_1803E6868.c)
 *     sub_1805577F8 @ 0x1805577F8 (sub_1805577F8.c)
 */

__int64 __fastcall sub_1803E70A0(__int64 a1, HSTRING a2, __int64 *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rcx
  HSTRING v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v9 = a2;
  v4 = sub_1805577F8(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    sub_18001D3AC(&v10);
    v6 = sub_1803E6868(&v10, &v9);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v7 = v10;
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
        v7 = v10;
      }
      *a3 = v7;
      v5 = 0;
    }
    else
    {
      sub_18006CA9C((int)retaddr, 108, (int)"shell\\shell32\\applicationusage.cpp", v6);
    }
    sub_18001D3AC(&v10);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 105, (int)"shell\\shell32\\applicationusage.cpp", v4);
  }
  return v5;
}
