/*
 * XREFs of sub_1801EAFA8 @ 0x1801EAFA8
 * Callers:
 *     sub_1801E6780 @ 0x1801E6780 (sub_1801E6780.c)
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801EAFA8(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = -2147467259;
  if ( a1 )
  {
    v4 = (**a1)(a1, &unk_1805F6BD8, &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, const IID *, _QWORD *))(*(_QWORD *)v6 + 32LL))(v6, &stru_1805F6608, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}
