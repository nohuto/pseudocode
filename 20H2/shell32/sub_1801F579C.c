/*
 * XREFs of sub_1801F579C @ 0x1801F579C
 * Callers:
 *     sub_1800757C0 @ 0x1800757C0 (sub_1800757C0.c)
 * Callees:
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801F579C(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int i; // edi
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v10[2]; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0;
  if ( (int)sub_180063AE0(
              *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 840),
              (__int64)&qword_18064FA10,
              (__int64)&stru_1805F5510,
              &v8) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v9);
    if ( v3 >= 0 && v9 )
    {
      for ( i = 0; i < v9; ++i )
      {
        if ( v3 < 0 )
          break;
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *))(*(_QWORD *)v8 + 32LL))(
               v8,
               i,
               &unk_1806279D0,
               v10);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 40LL))(a2, v10[0]);
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10[0] + 16LL))(v10[0]);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( (qword_1806DA480 & 0x80u) != 0LL )
    sub_1800C9170(v4, &stru_1806228D0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  return (unsigned int)v3;
}
