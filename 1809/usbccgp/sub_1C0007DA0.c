/*
 * XREFs of sub_1C0007DA0 @ 0x1C0007DA0
 * Callers:
 *     sub_1C000FA74 @ 0x1C000FA74 (sub_1C000FA74.c)
 *     sub_1C0010EB0 @ 0x1C0010EB0 (sub_1C0010EB0.c)
 *     sub_1C00117E4 @ 0x1C00117E4 (sub_1C00117E4.c)
 *     sub_1C002314C @ 0x1C002314C (sub_1C002314C.c)
 *     sub_1C0023270 @ 0x1C0023270 (sub_1C0023270.c)
 *     sub_1C0023640 @ 0x1C0023640 (sub_1C0023640.c)
 *     sub_1C00240A0 @ 0x1C00240A0 (sub_1C00240A0.c)
 * Callees:
 *     sub_1C0023FC0 @ 0x1C0023FC0 (sub_1C0023FC0.c)
 */

__int64 __fastcall sub_1C0007DA0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, char a6)
{
  PIRP Irp; // rax
  _IRP *v9; // rdi
  __int64 v10; // r8
  unsigned int v11; // ebx

  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v9 = Irp;
  if ( !Irp )
    return 3221225626LL;
  v10 = *((_QWORD *)Irp + 23);
  *(_BYTE *)(v10 - 72) = 15;
  *(_DWORD *)(v10 - 48) = 2228227;
  if ( a6 )
  {
    if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 1344) + 216LL) - 1538) <= 0xFFFFF9FC )
      *(_QWORD *)(v10 - 24) = a2;
  }
  *(_QWORD *)(v10 - 64) = a2;
  LOBYTE(v10) = 1;
  v11 = sub_1C0023FC0(a1, Irp, v10);
  IoFreeIrp(v9);
  return v11;
}
