/*
 * XREFs of sub_180241FC0 @ 0x180241FC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180241FC0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF
  int v12; // [rsp+40h] [rbp-28h] BYREF

  *(_DWORD *)(a4 + 8) = -10;
  *(_WORD *)a4 = 19;
  v6 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &stru_1805FB728, &v10);
  if ( v6 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
    v8 = *(_QWORD *)(a1 + 152);
    v11 = v7;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v8 + 32LL))(v8, 1LL, &v11, &v12);
    if ( v6 >= 0 )
      *(_DWORD *)(a4 + 8) = v12;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
