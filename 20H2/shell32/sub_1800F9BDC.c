/*
 * XREFs of sub_1800F9BDC @ 0x1800F9BDC
 * Callers:
 *     sub_1800F9AF4 @ 0x1800F9AF4 (sub_1800F9AF4.c)
 * Callees:
 *     sub_1800E2548 @ 0x1800E2548 (sub_1800E2548.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F9BDC(
        __int64 a1,
        IShellFolder *a2,
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *),
        _BYTE *a4)
{
  int v4; // ebx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  *a4 = 0;
  if ( !*(_BYTE *)(a1 + 132) )
  {
    v4 = (**a3)(a3, &unk_1805FEFB8, &v10);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, 576LL, 1LL);
      if ( v4 >= 0 )
      {
        v4 = sub_1800E2548(a1, a2, (__int64)a3, 1);
        if ( !v4 )
          *a4 = 1;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    *(_BYTE *)(a1 + 132) = 1;
  }
  return (unsigned int)v4;
}
