/*
 * XREFs of sub_1804E043C @ 0x1804E043C
 * Callers:
 *     sub_180034DC0 @ 0x180034DC0 (sub_180034DC0.c)
 *     sub_1804EBE30 @ 0x1804EBE30 (sub_1804EBE30.c)
 * Callees:
 *     sub_180034F40 @ 0x180034F40 (sub_180034F40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804E043C(__int64 *a1, __int64 a2, __int64 *a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v12 = 0;
  v7 = sub_180034F40(a3, &v12);
  if ( v7 >= 0 )
  {
    if ( !v12 )
    {
      *a4 = a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      return (unsigned int)v7;
    }
    v8 = *a1;
    v13 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v8 + 104))(a1, &v13);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( (v12 & 0x11) != 0 || v12 == 2 )
    {
      v9 = *a1;
      v14 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64 *))(v9 + 144))(a1, a2, 2LL, &v14);
      if ( v7 < 0 )
      {
LABEL_12:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        return (unsigned int)v7;
      }
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v13 + 64LL))(v13, v14, v12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v13 + 64LL))(v13, a2, v12);
    }
    if ( v7 >= 0 )
    {
      v10 = v13;
      *a4 = v13;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    }
    goto LABEL_12;
  }
  return (unsigned int)v7;
}
