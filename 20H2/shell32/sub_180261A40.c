/*
 * XREFs of sub_180261A40 @ 0x180261A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002E620 @ 0x18002E620 (sub_18002E620.c)
 *     sub_18002E7A4 @ 0x18002E7A4 (sub_18002E7A4.c)
 *     sub_18002E848 @ 0x18002E848 (sub_18002E848.c)
 *     sub_18002EB0C @ 0x18002EB0C (sub_18002EB0C.c)
 *     sub_1800D53EC @ 0x1800D53EC (sub_1800D53EC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 *     sub_18025C2FC @ 0x18025C2FC (sub_18025C2FC.c)
 *     sub_18025FD94 @ 0x18025FD94 (sub_18025FD94.c)
 */

__int64 __fastcall sub_180261A40(IUnknown *a1, __int64 a2, int a3, int *a4)
{
  int v4; // ebx
  int v8; // edi
  int v9; // eax
  int v10; // eax
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  int v14; // [rsp+28h] [rbp-18h] BYREF

  v4 = 0;
  *a4 = 2;
  v13 = 0LL;
  if ( a2 )
  {
    v8 = sub_1801EAE10(a2, (__int64)&v14);
    if ( v8 < 0 )
      return (unsigned int)v8;
    if ( v14 != 1 )
      return (unsigned int)-2147467259;
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, 0LL, &v13);
  }
  else
  {
    v9 = sub_1800D53EC(a1, 0LL, &v13);
  }
  v8 = v9;
  if ( v9 >= 0 )
  {
    if ( !(unsigned int)sub_18002EB0C(v13)
      || (unsigned int)sub_18002E848(v13)
      || (unsigned int)sub_18002E7A4(v13)
      || (!a3 ? (v10 = sub_18002E620(v13, 0LL)) : (v10 = sub_18025C2FC(v13, 0LL)),
          !v10 && !(unsigned int)sub_18025FD94(v13, a3 == 0)) )
    {
      v4 = 2;
    }
    v11 = v13;
    *a4 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
