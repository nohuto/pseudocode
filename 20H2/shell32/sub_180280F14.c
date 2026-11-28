/*
 * XREFs of sub_180280F14 @ 0x180280F14
 * Callers:
 *     sub_180280C14 @ 0x180280C14 (sub_180280C14.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027EF94 @ 0x18027EF94 (sub_18027EF94.c)
 */

void __fastcall sub_180280F14(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  unsigned int v6; // edi
  unsigned int v7; // ebx
  unsigned int v9; // r15d
  _QWORD *v11; // rsi
  __int64 v12; // [rsp+40h] [rbp-58h] BYREF

  v6 = *(_DWORD *)(a1 + 136);
  v7 = 0;
  v9 = a3;
  if ( v6 )
  {
    v11 = (_QWORD *)(a1 + 128);
    do
    {
      if ( (int)sub_18027EF94(v11, v7, a3, &v12) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64, int))(*(_QWORD *)v12 + 24LL))(
          v12,
          a2,
          v9,
          a4,
          a5,
          a6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      ++v7;
    }
    while ( v7 < v6 );
  }
}
