/*
 * XREFs of sub_18029A91C @ 0x18029A91C
 * Callers:
 *     sub_1802EC1CC @ 0x1802EC1CC (sub_1802EC1CC.c)
 *     sub_1802ED5B0 @ 0x1802ED5B0 (sub_1802ED5B0.c)
 *     sub_1802ED770 @ 0x1802ED770 (sub_1802ED770.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029B708 @ 0x18029B708 (sub_18029B708.c)
 *     sub_18029BA7C @ 0x18029BA7C (sub_18029BA7C.c)
 */

__int64 __fastcall sub_18029A91C(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        char a5,
        void (__fastcall ***a6)(_QWORD, void *, __int64))
{
  __int64 v7; // r12
  int v10; // esi
  __int64 v11; // rax
  __int64 v12; // rdi
  unsigned int v13; // eax
  int v14; // ebx
  unsigned int v15; // eax

  v7 = a3;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  v10 = -2147024809;
  v11 = sub_1800A0920(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), a2);
  v12 = v11;
  if ( v11 )
  {
    *(_BYTE *)(v7 + v11 + 96) = a5;
    if ( a6 )
    {
      sub_1800444F8((__int64 *)(v11 + 104));
      (**a6)(a6, &unk_1805F3AB8, v12 + 104);
    }
    v13 = *(_DWORD *)(v12 + 4) & 0xFFFFFEFF;
    *(_DWORD *)(v12 + 4) = v13;
    if ( a4 || (v14 = *(_DWORD *)(v12 + 8), v14 == -1) )
    {
      a4 = 1;
      v14 = a2;
      v15 = v13 | 0x40;
    }
    else
    {
      v15 = v13 & 0xFFFFFFBF;
    }
    *(_DWORD *)(v12 + 4) = v15;
    v10 = sub_18029B708(a1, v7, a2, a4, v14);
    if ( v10 >= 0 )
      v10 = sub_18029BA7C(a1, a2, v7, a4, v14);
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return (unsigned int)v10;
}
