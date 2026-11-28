/*
 * XREFs of sub_1C0004170 @ 0x1C0004170
 * Callers:
 *     sub_1C0004084 @ 0x1C0004084 (sub_1C0004084.c)
 *     sub_1C0004120 @ 0x1C0004120 (sub_1C0004120.c)
 *     sub_1C000C3B8 @ 0x1C000C3B8 (sub_1C000C3B8.c)
 *     sub_1C0015980 @ 0x1C0015980 (sub_1C0015980.c)
 *     sub_1C0015C14 @ 0x1C0015C14 (sub_1C0015C14.c)
 *     sub_1C0015E2C @ 0x1C0015E2C (sub_1C0015E2C.c)
 *     sub_1C00160C8 @ 0x1C00160C8 (sub_1C00160C8.c)
 *     sub_1C0016440 @ 0x1C0016440 (sub_1C0016440.c)
 *     sub_1C00164C0 @ 0x1C00164C0 (sub_1C00164C0.c)
 *     sub_1C001C7A0 @ 0x1C001C7A0 (sub_1C001C7A0.c)
 *     sub_1C001C9A0 @ 0x1C001C9A0 (sub_1C001C9A0.c)
 *     sub_1C001CC60 @ 0x1C001CC60 (sub_1C001CC60.c)
 *     sub_1C001D0EC @ 0x1C001D0EC (sub_1C001D0EC.c)
 *     sub_1C001D5D4 @ 0x1C001D5D4 (sub_1C001D5D4.c)
 *     sub_1C001F460 @ 0x1C001F460 (sub_1C001F460.c)
 *     sub_1C0022460 @ 0x1C0022460 (sub_1C0022460.c)
 *     sub_1C00224D8 @ 0x1C00224D8 (sub_1C00224D8.c)
 *     sub_1C0022584 @ 0x1C0022584 (sub_1C0022584.c)
 *     sub_1C002271C @ 0x1C002271C (sub_1C002271C.c)
 *     sub_1C0023468 @ 0x1C0023468 (sub_1C0023468.c)
 *     sub_1C0023A1C @ 0x1C0023A1C (sub_1C0023A1C.c)
 *     sub_1C003EA38 @ 0x1C003EA38 (sub_1C003EA38.c)
 *     sub_1C0042014 @ 0x1C0042014 (sub_1C0042014.c)
 *     sub_1C004C3AC @ 0x1C004C3AC (sub_1C004C3AC.c)
 *     sub_1C005E048 @ 0x1C005E048 (sub_1C005E048.c)
 *     sub_1C0060AA8 @ 0x1C0060AA8 (sub_1C0060AA8.c)
 *     sub_1C006249C @ 0x1C006249C (sub_1C006249C.c)
 *     sub_1C0068F90 @ 0x1C0068F90 (sub_1C0068F90.c)
 *     sub_1C0069150 @ 0x1C0069150 (sub_1C0069150.c)
 *     sub_1C006A61C @ 0x1C006A61C (sub_1C006A61C.c)
 * Callees:
 *     sub_1C0009270 @ 0x1C0009270 (sub_1C0009270.c)
 *     sub_1C00099A0 @ 0x1C00099A0 (sub_1C00099A0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0004170(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  ULONG_PTR v5; // r15
  ULONG_PTR v7; // rbx
  int v8; // esi
  KIRQL v10; // r13
  __int64 i; // rcx
  unsigned int v12; // edi
  int v13; // r10d
  __int64 result; // rax
  unsigned int v15; // ecx
  __int64 retaddr; // [rsp+68h] [rbp+0h]
  int v17; // [rsp+70h] [rbp+8h] BYREF
  int v18; // [rsp+74h] [rbp+Ch]

  v5 = a4;
  v7 = a2;
  v8 = ((unsigned __int8)a2 >> 5) | (8 * ((32 * *(_DWORD *)(a1 + 292)) | a2 & 0x1F));
  v10 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(&qword_1C0035878);
  for ( i = qword_1C0035880; (__int64 *)i != &qword_1C0035880; i = *(_QWORD *)i )
  {
    if ( *(_DWORD *)(i + 16) == v8 )
      break;
  }
  KeReleaseSpinLockFromDpcLevel(&qword_1C0035878);
  KeLowerIrql(v10);
  v12 = a5;
  a5 = sub_1C00099A0(a3, a5);
  v17 = -1;
  v18 = 0;
  sub_1C0009270(v13, 2, (unsigned __int16)v5, (unsigned __int16)v12, (__int64)&a5, retaddr, (__int64)&v17);
  result = (unsigned int)v5 + v12;
  v15 = 256;
  if ( (*(_BYTE *)(a1 + 728) & 0x10) != 0 )
    v15 = 4096;
  if ( (unsigned int)result <= v15 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                              + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 292),
               (unsigned int)v7,
               a3,
               v5,
               v12);
    if ( (_DWORD)result != v12 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v7, v5, 0LL);
  }
  return result;
}
