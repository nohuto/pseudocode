/*
 * XREFs of SHELL32_CDBurn_GetTaskInfo_0 @ 0x1801C8CB4
 * Callers:
 *     SHELL32_CDBurn_GetTaskInfo @ 0x1802A9970 (SHELL32_CDBurn_GetTaskInfo.c)
 *     sub_18035B8B0 @ 0x18035B8B0 (sub_18035B8B0.c)
 *     sub_18035B900 @ 0x18035B900 (sub_18035B900.c)
 *     sub_18035B950 @ 0x18035B950 (sub_18035B950.c)
 *     sub_180456FEC @ 0x180456FEC (sub_180456FEC.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800D6EF4 @ 0x1800D6EF4 (sub_1800D6EF4.c)
 *     sub_1800D6FC0 @ 0x1800D6FC0 (sub_1800D6FC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D3198 @ 0x1801D3198 (sub_1801D3198.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SHELL32_CDBurn_GetTaskInfo_0(unsigned int a1, int a2, int a3, __int64 a4, __int64 a5)
{
  LPVOID v9; // rax
  __int64 v10; // rdi
  LPVOID v11; // rcx
  int v12; // ebx
  LPVOID v14; // [rsp+30h] [rbp-48h] BYREF

  v9 = sub_180040F50(0x420uLL);
  v14 = v9;
  if ( v9 )
    v10 = sub_1800D6EF4((__int64)v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v11 = 0LL;
    v14 = 0LL;
    if ( v10 != -16 )
    {
      (**(void (__fastcall ***)(__int64, void *, LPVOID *))(v10 + 16))(v10 + 16, &unk_18060C288, &v14);
      v11 = v14;
    }
    if ( v11 )
    {
      v12 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, a1);
      if ( v12 >= 0 )
      {
        sub_1801D3198(v10, 0, a2, a3, a4, a5);
        v12 = 0;
      }
    }
    else
    {
      v12 = -2147467262;
    }
    sub_1800D6FC0((volatile signed __int32 *)v10);
    if ( v14 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
