/*
 * XREFs of sub_1802172C8 @ 0x1802172C8
 * Callers:
 *     sub_180217238 @ 0x180217238 (sub_180217238.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0080 @ 0x1801C0080 (sub_1801C0080.c)
 *     sub_180217238 @ 0x180217238 (sub_180217238.c)
 */

__int64 __fastcall sub_1802172C8(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v3 = 1;
  if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, &stru_18060E100, &v7) >= 0 )
  {
    v4 = 0;
    do
    {
      if ( !v3 )
        break;
      if ( (int)sub_1801C0080(v7, (__int64)&stru_1805FABD0, &v6) < 0 )
      {
        v4 = 1;
      }
      else
      {
        v3 = sub_180217238(v6, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    while ( !v4 );
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v3;
}
