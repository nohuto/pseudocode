/*
 * XREFs of sub_1C0018EF8 @ 0x1C0018EF8
 * Callers:
 *     sub_1C0002314 @ 0x1C0002314 (sub_1C0002314.c)
 *     HandleInformation @ 0x1C000DF10 (HandleInformation.c)
 *     sub_1C0017DE0 @ 0x1C0017DE0 (sub_1C0017DE0.c)
 *     sub_1C0017E50 @ 0x1C0017E50 (sub_1C0017E50.c)
 *     sub_1C00180B0 @ 0x1C00180B0 (sub_1C00180B0.c)
 *     CompletionFunction @ 0x1C0018DF0 (CompletionFunction.c)
 * Callees:
 *     sub_1C00024AC @ 0x1C00024AC (sub_1C00024AC.c)
 *     sub_1C0002550 @ 0x1C0002550 (sub_1C0002550.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0018EF8(__int64 a1, int a2, int a3)
{
  __int64 v3; // rsi
  __int64 (__fastcall *v5)(__int64); // rdi
  KIRQL v6; // al
  __int64 v7; // r8
  KIRQL v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rsi
  int v11; // eax
  int v12; // edx
  int v13; // r8d
  __int64 v14; // rsi

  v3 = a2;
  v5 = 0LL;
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C0002550(*(_QWORD *)(a1 + 872), a2, a3, 29);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 560));
  v7 = *(int *)(a1 + 624);
  v8 = v6;
  v9 = v3 + 10 * v7;
  v10 = *((int *)&unk_1C00291D0 + v9);
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C00024AC(*(_QWORD *)(a1 + 872), v9, v7, 30);
  if ( (_DWORD)v10 == 20 )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      sub_1C0002550(*(_QWORD *)(a1 + 872), v9, v7, 31);
  }
  else
  {
    *(_DWORD *)(a1 + 624) = v10;
    v5 = (__int64 (__fastcall *)(__int64))*((_QWORD *)&unk_1C00291D0 + 5 * v10 + 3);
    if ( (*((_DWORD *)&unk_1C00291D0 + 10 * v10 + 8) & 1) != 0 )
    {
      do
      {
        v11 = v5(a1);
        v14 = v11;
        v5 = 0LL;
        if ( v11 == 20 )
          break;
        if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
          sub_1C00024AC(*(_QWORD *)(a1 + 872), v12, v13, 32);
        *(_DWORD *)(a1 + 624) = v14;
        v5 = (__int64 (__fastcall *)(__int64))*((_QWORD *)&unk_1C00291D0 + 5 * v14 + 3);
      }
      while ( (*((_DWORD *)&unk_1C00291D0 + 10 * v14 + 8) & 1) != 0 );
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 560), v8);
  if ( v5 )
    v5(a1);
}
