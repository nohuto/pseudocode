/*
 * XREFs of sub_1804CF2B0 @ 0x1804CF2B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804CF2B0(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // ebx
  __int64 (__fastcall ***v8)(_QWORD, __int64, __int64 *); // rcx
  int v9; // r14d
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  if ( !a3 || !a4 )
    return 2147500035LL;
  v8 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))((a1 - 16) & -(__int64)(a1 != 0));
  v9 = (**v8)(v8, a2, &v11);
  if ( v9 < 0 )
  {
    *a3 = 0;
  }
  else
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    *a3 = 1;
    v4 = *(_DWORD *)(a1 + 8);
  }
  *a4 = v4;
  return (unsigned int)v9;
}
