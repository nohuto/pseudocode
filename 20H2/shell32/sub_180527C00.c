/*
 * XREFs of sub_180527C00 @ 0x180527C00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180528250 @ 0x180528250 (sub_180528250.c)
 */

__int64 __fastcall sub_180527C00(__int64 a1, OLECHAR *a2)
{
  int v5; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( !SysStringLen(a2) )
    return 2147942487LL;
  v5 = sub_180528250(a1);
  if ( v5 >= 0 )
  {
    v5 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 120))(
           *(_QWORD *)(a1 + 120),
           &unk_1805FEEB0,
           &v6);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, OLECHAR *, OLECHAR *))(*(_QWORD *)v6 + 32LL))(v6, a2, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v5;
}
