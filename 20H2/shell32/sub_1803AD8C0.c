/*
 * XREFs of sub_1803AD8C0 @ 0x1803AD8C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803AC368 @ 0x1803AC368 (sub_1803AC368.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803AD8C0(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rbx
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, PVOID, __int64); // rdi
  HSTRING_HEADER *v7; // rax
  __int64 v8; // r8
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h]
  const WCHAR *v12; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v12 = a2;
  v13 = 0LL;
  v11 = 0LL;
  sub_1800B6C34(&hstringHeader, L"ContentManagement.ContentManagementService", 0x2Bu, 0x2Au);
  v2 = v11;
  sub_18001D3AC(&v13);
  v3 = sub_1803AC368(v2, &v13);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = v13;
    v6 = *(__int64 (__fastcall **)(__int64, PVOID, __int64))(*(_QWORD *)v13 + 48LL);
    v7 = sub_1800AD8A4(&hstringHeader, &v12);
    LOBYTE(v8) = 1;
    v4 = v6(v5, v7[1].Reserved.Reserved1, v8);
    if ( v4 >= 0 )
      v4 = 0;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 555, (int)"shell\\shell32\\taskbandpin.cpp", v3);
  }
  sub_18001D3AC(&v13);
  return (unsigned int)v4;
}
