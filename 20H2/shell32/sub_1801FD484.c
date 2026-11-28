/*
 * XREFs of sub_1801FD484 @ 0x1801FD484
 * Callers:
 *     sub_1801E94B4 @ 0x1801E94B4 (sub_1801E94B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EBFF8 @ 0x1801EBFF8 (sub_1801EBFF8.c)
 */

__int64 __fastcall sub_1801FD484(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-30h] BYREF
  __int64 v4; // [rsp+38h] [rbp-28h] BYREF
  __int64 v5; // [rsp+40h] [rbp-20h] BYREF
  int v6; // [rsp+48h] [rbp-18h] BYREF

  v1 = 0;
  if ( a1
    && (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 64LL))(
         a1,
         0LL,
         &stru_1805F5510,
         &v3) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 24LL))(v3, &v6) >= 0
      && v6 == 1
      && (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v3 + 32LL))(
           v3,
           0LL,
           &unk_180627A40,
           &v5) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v5 + 120LL))(v5, &stru_1805F46A0, &v4) >= 0 )
      {
        v1 = sub_1801EBFF8(v4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
