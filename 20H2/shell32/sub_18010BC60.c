/*
 * XREFs of sub_18010BC60 @ 0x18010BC60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005C350 @ 0x18005C350 (sub_18005C350.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010BC60(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  int v9; // ebx
  void *v11; // [rsp+30h] [rbp-48h] BYREF
  void *v12; // [rsp+38h] [rbp-40h] BYREF

  v6 = *(_QWORD *)(a1 + 216);
  v9 = -2147467259;
  if ( !v6 || (v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6), v9 < 0) )
  {
    if ( sub_18005C350(a1 - 8, (const GUID *)&qword_1805F5150, &stru_1805F4118, &v11) >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, a2, a3, a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v9 < 0 && sub_18005C350(a1 - 8, &stru_1805F5140, &stru_1805F4118, &v12) >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, a2, a3, a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)v9;
}
