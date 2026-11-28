/*
 * XREFs of sub_1804436F4 @ 0x1804436F4
 * Callers:
 *     sub_180442DD0 @ 0x180442DD0 (sub_180442DD0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804436F4(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall *v5)(__int64, const IID *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v10 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 112LL);
  sub_18001DEC0(&v10);
  v6 = v5(a1, &stru_1805F46A0, &v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v10 + 48LL))(v10, 0x1000000LL, v11) < 0
      || (v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v10)(v10, &stru_1805F46A0, a3),
          v7 = v6,
          v6 >= 0) )
    {
      v7 = 0;
      goto LABEL_8;
    }
    v8 = 694;
  }
  else
  {
    v8 = 689;
  }
  sub_18006CA9C((int)retaddr, v8, (int)"onecoreuap\\internal\\shell\\inc\\private\\libraryutil.h", v6);
LABEL_8:
  sub_18001DEC0(&v10);
  return v7;
}
