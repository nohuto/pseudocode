/*
 * XREFs of sub_180447E80 @ 0x180447E80
 * Callers:
 *     sub_180447A4C @ 0x180447A4C (sub_180447A4C.c)
 *     sub_18044A4CC @ 0x18044A4CC (sub_18044A4CC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18044B504 @ 0x18044B504 (sub_18044B504.c)
 */

__int64 __fastcall sub_180447E80(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 816);
  v5 = -2147467261;
  if ( v3 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, _QWORD *))(*(_QWORD *)v3 + 32LL))(
           v3,
           &unk_1806449C0,
           &stru_18060FDE0,
           a2);
    if ( v5 < 0 )
    {
      v5 = sub_18044B504(v6, &v9);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64))(**(_QWORD **)(a1 + 816) + 24LL))(
               *(_QWORD *)(a1 + 816),
               &unk_1806449C0,
               v9);
        if ( v5 >= 0 )
        {
          v7 = v9;
          *a2 = v9;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  return (unsigned int)v5;
}
