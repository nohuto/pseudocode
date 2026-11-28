/*
 * XREFs of sub_180225720 @ 0x180225720
 * Callers:
 *     sub_180226E98 @ 0x180226E98 (sub_180226E98.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180225594 @ 0x180225594 (sub_180225594.c)
 *     sub_180226310 @ 0x180226310 (sub_180226310.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180225720(const WCHAR *a1, _QWORD *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, _QWORD, __int64 **); // rdi
  HSTRING_HEADER *v9; // rax
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v12; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v13; // [rsp+58h] [rbp-18h] BYREF
  __int64 v14; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  v12 = a1;
  v14 = 0LL;
  v13 = 0LL;
  sub_18001D3AC(&v14);
  v4 = sub_180226310(v3, &v14);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = v14;
    v8 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD, __int64 **))(*(_QWORD *)v14 + 112LL);
    sub_18001D3AC((__int64 *)&v13);
    v9 = sub_1800AD8A4(&hstringHeader, &v12);
    v4 = v8(v7, v9[1].Reserved.Reserved1, 0LL, &v13);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v4 = sub_180225594(v13, a2);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v6 = 158;
    }
    else
    {
      v6 = 157;
    }
  }
  else
  {
    v6 = 153;
  }
  sub_18006CA9C(
    (int)retaddr,
    v6,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
    v4);
LABEL_9:
  sub_18001D3AC((__int64 *)&v13);
  sub_18001D3AC(&v14);
  return v5;
}
