/*
 * XREFs of sub_1800C8D10 @ 0x1800C8D10
 * Callers:
 *     sub_18003B214 @ 0x18003B214 (sub_18003B214.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_5 @ 0x1800C8C68 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_5.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_45 @ 0x18052642C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_45.c)
 * Callees:
 *     sub_1800472F4 @ 0x1800472F4 (sub_1800472F4.c)
 *     sub_180047360 @ 0x180047360 (sub_180047360.c)
 *     sub_1800C4F70 @ 0x1800C4F70 (sub_1800C4F70.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800C8D10(volatile signed __int32 **a1)
{
  volatile signed __int32 **v1; // rdi
  char v3; // si
  volatile signed __int32 *v4; // rcx
  int v5; // edx
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 + 38;
  if ( !a1[38] )
    goto LABEL_11;
  sub_180047360((__int64)a1, SRWLock);
  if ( *v1 && **v1 == 1 )
  {
    v3 = 1;
  }
  else
  {
    v3 = 0;
    sub_1800C4F70(v1);
  }
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  if ( v3 )
  {
LABEL_11:
    v4 = a1[6];
    if ( *v4 == 1 )
    {
      LODWORD(SRWLock[0]) = *((_DWORD *)v4 + 21);
      v5 = -2147024322;
      if ( SLODWORD(SRWLock[0]) < 0 )
        v5 = (int)SRWLock[0];
      sub_1800472F4((__int64)v4, v5, (int *)SRWLock);
      (*((void (__fastcall **)(volatile signed __int32 **))*a1 + 1))(a1);
    }
  }
}
