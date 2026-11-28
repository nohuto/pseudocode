/*
 * XREFs of sub_180256CC0 @ 0x180256CC0
 * Callers:
 *     sub_180258EF0 @ 0x180258EF0 (sub_180258EF0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180256CC0(__int64 a1, __int64 a2)
{
  int v3; // ebx
  int v4; // edx
  unsigned int i; // edi
  int (__fastcall *v7)(__int64, _QWORD, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 88LL))(a2, 12LL, 12LL);
  if ( v3 < 0 )
  {
    v4 = 1660;
LABEL_3:
    sub_18006CA9C((int)retaddr, v4, (int)"onecoreuap\\internal\\shell\\inc\\private\\libraryutil.h", v3);
    return (unsigned int)v3;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 104LL))(a2, &v9);
  if ( v3 < 0 )
  {
    v4 = 1662;
    goto LABEL_3;
  }
  for ( i = 0; i < v9; ++i )
  {
    v10 = 0LL;
    v7 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 112LL);
    sub_18001D3AC(&v10);
    if ( v7(a2, i, &v10) >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 216LL))(v10);
      if ( v8 < 0 )
        sub_1801E13B8((int)retaddr, 1669, (int)"onecoreuap\\internal\\shell\\inc\\private\\libraryutil.h", v8);
    }
    sub_18001D3AC(&v10);
  }
  return 0LL;
}
