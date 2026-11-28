/*
 * XREFs of sub_1801C671C @ 0x1801C671C
 * Callers:
 *     sub_180123CEC @ 0x180123CEC (sub_180123CEC.c)
 *     sub_1801C61FC @ 0x1801C61FC (sub_1801C61FC.c)
 *     sub_1801C6810 @ 0x1801C6810 (sub_1801C6810.c)
 *     sub_1801C72DC @ 0x1801C72DC (sub_1801C72DC.c)
 *     sub_1801C7AF8 @ 0x1801C7AF8 (sub_1801C7AF8.c)
 *     sub_1801C7B80 @ 0x1801C7B80 (sub_1801C7B80.c)
 *     sub_1801C9980 @ 0x1801C9980 (sub_1801C9980.c)
 *     sub_1801CB140 @ 0x1801CB140 (sub_1801CB140.c)
 *     sub_1801CC4A4 @ 0x1801CC4A4 (sub_1801CC4A4.c)
 *     sub_1801CC5BC @ 0x1801CC5BC (sub_1801CC5BC.c)
 *     sub_1801E645C @ 0x1801E645C (sub_1801E645C.c)
 *     sub_1801EC990 @ 0x1801EC990 (sub_1801EC990.c)
 *     sub_1801F2318 @ 0x1801F2318 (sub_1801F2318.c)
 *     sub_180201604 @ 0x180201604 (sub_180201604.c)
 *     sub_18021E2E0 @ 0x18021E2E0 (sub_18021E2E0.c)
 *     sub_180220500 @ 0x180220500 (sub_180220500.c)
 *     sub_180221324 @ 0x180221324 (sub_180221324.c)
 *     sub_1802237FC @ 0x1802237FC (sub_1802237FC.c)
 *     sub_18025CBB0 @ 0x18025CBB0 (sub_18025CBB0.c)
 *     sub_1802601D0 @ 0x1802601D0 (sub_1802601D0.c)
 *     sub_1802614AC @ 0x1802614AC (sub_1802614AC.c)
 *     sub_1802669FC @ 0x1802669FC (sub_1802669FC.c)
 *     sub_18026A54C @ 0x18026A54C (sub_18026A54C.c)
 *     sub_18026ACA0 @ 0x18026ACA0 (sub_18026ACA0.c)
 *     sub_18026BA20 @ 0x18026BA20 (sub_18026BA20.c)
 *     sub_18026BC54 @ 0x18026BC54 (sub_18026BC54.c)
 *     sub_18028E0F8 @ 0x18028E0F8 (sub_18028E0F8.c)
 *     sub_18028F150 @ 0x18028F150 (sub_18028F150.c)
 *     sub_18028F7E0 @ 0x18028F7E0 (sub_18028F7E0.c)
 *     sub_18028F8DC @ 0x18028F8DC (sub_18028F8DC.c)
 *     sub_18032629C @ 0x18032629C (sub_18032629C.c)
 *     sub_180327350 @ 0x180327350 (sub_180327350.c)
 *     sub_180328610 @ 0x180328610 (sub_180328610.c)
 *     sub_180358348 @ 0x180358348 (sub_180358348.c)
 *     sub_180358770 @ 0x180358770 (sub_180358770.c)
 *     sub_1803599C4 @ 0x1803599C4 (sub_1803599C4.c)
 *     sub_18039A9F0 @ 0x18039A9F0 (sub_18039A9F0.c)
 *     sub_18039AED0 @ 0x18039AED0 (sub_18039AED0.c)
 *     sub_18039B9D8 @ 0x18039B9D8 (sub_18039B9D8.c)
 *     sub_18040098C @ 0x18040098C (sub_18040098C.c)
 *     sub_180400A40 @ 0x180400A40 (sub_180400A40.c)
 *     sub_18040154C @ 0x18040154C (sub_18040154C.c)
 *     sub_1804022C8 @ 0x1804022C8 (sub_1804022C8.c)
 *     sub_180445750 @ 0x180445750 (sub_180445750.c)
 *     sub_180473038 @ 0x180473038 (sub_180473038.c)
 *     sub_180476790 @ 0x180476790 (sub_180476790.c)
 *     sub_1804781F8 @ 0x1804781F8 (sub_1804781F8.c)
 *     sub_1804783C8 @ 0x1804783C8 (sub_1804783C8.c)
 *     sub_1804B87F0 @ 0x1804B87F0 (sub_1804B87F0.c)
 *     sub_1804F09C4 @ 0x1804F09C4 (sub_1804F09C4.c)
 *     sub_1804F0E10 @ 0x1804F0E10 (sub_1804F0E10.c)
 *     sub_1804F16E0 @ 0x1804F16E0 (sub_1804F16E0.c)
 *     sub_1804F2244 @ 0x1804F2244 (sub_1804F2244.c)
 *     sub_1804FF964 @ 0x1804FF964 (sub_1804FF964.c)
 *     sub_18057AF18 @ 0x18057AF18 (sub_18057AF18.c)
 *     sub_18057B010 @ 0x18057B010 (sub_18057B010.c)
 *     sub_18057B910 @ 0x18057B910 (sub_18057B910.c)
 *     sub_18057BA88 @ 0x18057BA88 (sub_18057BA88.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_1801C671C(__int64 a1, RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v3; // rdi
  RTL_SRWLOCK *v4; // rdi
  PSRWLOCK *p_SRWLock; // rax
  char v6; // bl
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF
  PSRWLOCK v9; // [rsp+28h] [rbp-10h] BYREF

  LODWORD(SRWLock) = 0;
  v3 = *(RTL_SRWLOCK **)(a1 + 304);
  if ( v3 )
  {
    v4 = v3 + 31;
    AcquireSRWLockExclusive(v4);
    p_SRWLock = &v9;
    v6 = 1;
  }
  else
  {
    p_SRWLock = &SRWLock;
    v6 = 2;
    v4 = 0LL;
  }
  *p_SRWLock = 0LL;
  *a2 = v4;
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v6 & 1) != 0 && v9 )
    ReleaseSRWLockExclusive(v9);
  return a2;
}
