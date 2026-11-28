/*
 * XREFs of sub_18033C114 @ 0x18033C114
 * Callers:
 *     sub_18033B1D0 @ 0x18033B1D0 (sub_18033B1D0.c)
 *     sub_18033CFB8 @ 0x18033CFB8 (sub_18033CFB8.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18033D140 @ 0x18033D140 (sub_18033D140.c)
 */

__int64 __fastcall sub_18033C114(__int64 a1)
{
  _DWORD *v1; // rax
  int v3; // ebx
  __int64 i; // rdi
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // r14

  v1 = *(_DWORD **)(a1 + 160);
  if ( v1 )
    LODWORD(v1) = *v1;
  if ( (_DWORD)v1 )
  {
    v3 = 1;
    for ( i = 1LL; ; ++i )
    {
      v5 = *(_QWORD *)(a1 + 160);
      v6 = v5 ? *(_DWORD *)v5 : 0;
      if ( v3 >= v6 )
        break;
      v7 = *(_QWORD *)(v5 + 8);
      v8 = *(_QWORD *)(v7 + 8 * i);
      if ( !(unsigned int)sub_18033D140(*(_QWORD *)(v7 + 8 * i - 8), v8, a1) )
      {
        sub_1800A6310(*(_QWORD *)(a1 + 160), v3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        --v3;
        --i;
      }
      ++v3;
    }
  }
  return 0LL;
}
