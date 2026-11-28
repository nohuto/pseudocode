/*
 * XREFs of sub_1801F39B0 @ 0x1801F39B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E2704 @ 0x1801E2704 (sub_1801E2704.c)
 *     sub_1801E2858 @ 0x1801E2858 (sub_1801E2858.c)
 */

__int64 __fastcall sub_1801F39B0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD))
{
  __int64 (__fastcall *v4)(_QWORD, void *, _QWORD); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  HSTRING_HEADER *v8; // rax
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, __int64 *, const IID *, __int64 (__fastcall ****)(_QWORD, void *, __int64)); // rdi
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-9h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, void *, __int64); // [rsp+68h] [rbp+17h] BYREF
  __int64 v14; // [rsp+70h] [rbp+1Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( *(_BYTE *)(a1 + 108) )
  {
    v13 = 0LL;
    v4 = **a2;
    sub_18001D3AC((__int64 *)&v13);
    v5 = v4(a2, &unk_1805F6CC8, &v13);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 295;
LABEL_6:
      sub_18006CA9C((int)retaddr, v7, (int)"onecoreuap\\internal\\shell\\inc\\private\\ShouldSwitchToDesktop.h", v5);
      sub_18001D3AC((__int64 *)&v13);
      return v6;
    }
    v8 = sub_1800AD8A4(&hstringHeader, (const WCHAR **)off_1805D35A0);
    v5 = sub_1801E2704(&v13, (__int64)v8[1].Reserved.Reserved1);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 296;
      goto LABEL_6;
    }
    sub_18001D3AC((__int64 *)&v13);
  }
  sub_1801E2858(a1 - 96, &v14);
  v10 = v14;
  if ( v14 )
  {
    v13 = 0LL;
    v11 = *(int (__fastcall **)(__int64, __int64 *, const IID *, __int64 (__fastcall ****)(_QWORD, void *, __int64)))(*(_QWORD *)v14 + 24LL);
    sub_18001D3AC((__int64 *)&v13);
    if ( v11(v10, &qword_180627888, &stru_18060C2C8, &v13) >= 0 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64), __int64 (__fastcall ***)(_QWORD, void *, _QWORD)))(*v13)[3])(
        v13,
        a2);
    sub_18001D3AC((__int64 *)&v13);
  }
  sub_18001D3AC(&v14);
  return 0LL;
}
