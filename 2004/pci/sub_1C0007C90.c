/*
 * XREFs of sub_1C0007C90 @ 0x1C0007C90
 * Callers:
 *     sub_1C0042C40 @ 0x1C0042C40 (sub_1C0042C40.c)
 * Callees:
 *     sub_1C0009270 @ 0x1C0009270 (sub_1C0009270.c)
 *     sub_1C00098D0 @ 0x1C00098D0 (sub_1C00098D0.c)
 *     sub_1C00099A0 @ 0x1C00099A0 (sub_1C00099A0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_1C0007C90(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v3; // ebp
  __int64 v4; // rsi
  ULONG_PTR v6; // rbx
  ULONG_PTR v7; // r15
  __int64 v8; // rdi
  char v9; // bp
  int v10; // esi
  KIRQL v11; // r12
  __int64 v12; // rcx
  unsigned int v13; // eax
  unsigned int v14; // edi
  _DWORD v16[4]; // [rsp+40h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+88h] [rbp+0h]
  __int16 v18; // [rsp+90h] [rbp+8h] BYREF
  int v19; // [rsp+A8h] [rbp+20h] BYREF

  v3 = -1;
  v4 = 0LL;
  v6 = a3;
  v7 = a2;
  v18 = 0;
  v16[0] = -1;
  v16[1] = 0;
  if ( (dword_1C0034400 & 0x1000000) == 0 )
  {
    v8 = 0LL;
    v9 = 0;
    v10 = ((unsigned __int8)a3 >> 5) | (8 * ((32 * a2) | a3 & 0x1F));
    v11 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&qword_1C0035878);
    v12 = qword_1C0035880;
    if ( (__int64 *)qword_1C0035880 != &qword_1C0035880 )
    {
      while ( 1 )
      {
        v8 = v12 - 16;
        if ( *(_DWORD *)(v12 + 16) == v10 )
          break;
        v12 = *(_QWORD *)v12;
        if ( (__int64 *)v12 == &qword_1C0035880 )
          goto LABEL_5;
      }
      v9 = 1;
    }
LABEL_5:
    KeReleaseSpinLockFromDpcLevel(&qword_1C0035878);
    KeLowerIrql(v11);
    v4 = 0LL;
    if ( v9 )
      v4 = v8;
    sub_1C0009270(v4, 3, 0, 2, 0LL, retaddr, (__int64)v16);
    v3 = v16[0];
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, _DWORD, int))(a1 + 32))(
          *(_QWORD *)(a1 + 8),
          (unsigned int)v7,
          (unsigned int)v6,
          &v18,
          0,
          2);
  v14 = v13;
  if ( v4 && v3 != -1 )
  {
    v19 = sub_1C00099A0(&v18, v13);
    sub_1C00098D0(v4, v16, &v19);
  }
  if ( v14 != 2 )
    KeBugCheckEx(0xC0u, v7, v6, 0LL, 1uLL);
  return (unsigned __int16)(v18 - 1) <= 0xFFFDu;
}
