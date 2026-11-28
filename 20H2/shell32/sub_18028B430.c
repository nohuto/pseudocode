/*
 * XREFs of sub_18028B430 @ 0x18028B430
 * Callers:
 *     sub_180287B90 @ 0x180287B90 (sub_180287B90.c)
 *     sub_180289DF8 @ 0x180289DF8 (sub_180289DF8.c)
 *     sub_18028A1D8 @ 0x18028A1D8 (sub_18028A1D8.c)
 *     sub_18028ABBC @ 0x18028ABBC (sub_18028ABBC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18028AC8C @ 0x18028AC8C (sub_18028AC8C.c)
 */

__int64 __fastcall sub_18028B430(__int64 a1, char a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  IUnknown *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 104LL))(v4, &v8);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v8 + 64LL))(v8, 0LL, &v7);
      if ( v3 >= 0 )
      {
        v3 = sub_18028AC8C(a1, v7, a2 | 1u);
        ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v3;
}
