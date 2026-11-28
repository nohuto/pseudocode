/*
 * XREFs of sub_1801EDF50 @ 0x1801EDF50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F6208 @ 0x1801F6208 (sub_1801F6208.c)
 *     sub_1801F6494 @ 0x1801F6494 (sub_1801F6494.c)
 *     sub_1801FD898 @ 0x1801FD898 (sub_1801FD898.c)
 */

__int64 __fastcall sub_1801EDF50(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v12[24]; // [rsp+38h] [rbp-40h] BYREF

  v7 = 0;
  if ( (*(int (__fastcall **)(_QWORD, _BYTE *, __int64 *))(**(_QWORD **)(a1 + 712) + 56LL))(
         *(_QWORD *)(a1 + 712),
         v12,
         &v11) < 0 )
  {
    if ( a4 )
    {
      v8 = sub_1801F6494(a4);
      sub_1801F6208(a1 - 248, v9, a3, v8);
    }
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, const int *, _QWORD))(**(_QWORD **)(a1 + 712) + 96LL))(
           *(_QWORD *)(a1 + 712),
           &xmmword_1805F61D8,
           0LL);
    if ( v7 >= 0 )
      v7 = sub_1801FD898(a1 - 248, a3, v11, a4);
    sub_180071A98(&v11);
  }
  return (unsigned int)v7;
}
