/*
 * XREFs of sub_1C0005620 @ 0x1C0005620
 * Callers:
 *     sub_1C0042640 @ 0x1C0042640 (sub_1C0042640.c)
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

char *__fastcall sub_1C0005620(int a1, unsigned __int8 a2, char a3, char a4)
{
  int v4; // edi
  unsigned int v5; // ebx
  char *PoolWithTag; // rax
  char *v7; // rsi
  char v8; // bp
  KIRQL v9; // r14
  __int64 v10; // rcx
  char *v11; // rbx
  _QWORD *v12; // rcx
  _QWORD *v13; // rax

  v4 = a4 & 7 | (8 * (a3 & 0x1F | (32 * ((a1 << 8) | a2))));
  v5 = 48 * (dword_1C0034420 + 1);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v5, 0x42696350u);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C000FAC0(PoolWithTag, 0LL, v5);
    *((_DWORD *)v7 + 8) = v4;
    *((_QWORD *)v7 + 5) = v7 + 48;
    *((_DWORD *)v7 + 9) = 0;
    *(_DWORD *)v7 = v5;
    KeInitializeSpinLock((PKSPIN_LOCK)v7 + 1);
  }
  v8 = 0;
  v9 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(&qword_1C0035878);
  v10 = qword_1C0035880;
  if ( (__int64 *)qword_1C0035880 == &qword_1C0035880 )
  {
LABEL_6:
    v11 = v7;
    if ( v7 )
    {
      v12 = (_QWORD *)qword_1C0035888;
      v13 = v7 + 16;
      if ( *(__int64 **)qword_1C0035888 != &qword_1C0035880 )
        __fastfail(3u);
      *v13 = &qword_1C0035880;
      *((_QWORD *)v7 + 3) = v12;
      *v12 = v13;
      qword_1C0035888 = (__int64)(v7 + 16);
    }
  }
  else
  {
    while ( 1 )
    {
      v11 = (char *)(v10 - 16);
      if ( *(_DWORD *)(v10 + 16) == v4 )
        break;
      v10 = *(_QWORD *)v10;
      if ( (__int64 *)v10 == &qword_1C0035880 )
        goto LABEL_6;
    }
    v8 = 1;
  }
  KeReleaseSpinLockFromDpcLevel(&qword_1C0035878);
  KeLowerIrql(v9);
  if ( v8 && v7 )
    ExFreePoolWithTag(v7, 0x42696350u);
  return v11;
}
