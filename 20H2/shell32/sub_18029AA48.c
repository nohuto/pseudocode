/*
 * XREFs of sub_18029AA48 @ 0x18029AA48
 * Callers:
 *     sub_1802EC1CC @ 0x1802EC1CC (sub_1802EC1CC.c)
 *     sub_1802ED770 @ 0x1802ED770 (sub_1802ED770.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029A05C @ 0x18029A05C (sub_18029A05C.c)
 *     sub_18029B708 @ 0x18029B708 (sub_18029B708.c)
 */

__int64 __fastcall sub_18029AA48(__int64 a1, unsigned int a2, char a3, unsigned int a4)
{
  int v8; // esi
  __int64 v9; // rax
  int v10; // ecx
  unsigned int v11; // ebp
  BOOL v12; // r15d
  unsigned int v13; // ebx

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  v8 = -2147024809;
  v9 = sub_1800A0920(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), a2);
  if ( v9 )
  {
    v10 = *(_DWORD *)(v9 + 4);
    *(_DWORD *)(v9 + 8) = a4;
    if ( a3 )
      v10 |= 4u;
    v11 = a2;
    *(_DWORD *)(v9 + 4) = v10 & 0xFFFFFEFF;
    if ( a4 != -1 )
      v11 = a4;
    v12 = a4 == -1;
    v8 = 0;
    v13 = 0;
    do
    {
      if ( v13 >= *(_DWORD *)(a1 + 32) )
        break;
      if ( sub_18029A05C(a1, a2, v13) )
        v8 = sub_18029B708(a1, v13, a2, v12, v11);
      ++v13;
    }
    while ( v8 >= 0 );
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return (unsigned int)v8;
}
