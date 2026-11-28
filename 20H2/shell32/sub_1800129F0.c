/*
 * XREFs of sub_1800129F0 @ 0x1800129F0
 * Callers:
 *     sub_180012930 @ 0x180012930 (sub_180012930.c)
 *     sub_180296550 @ 0x180296550 (sub_180296550.c)
 * Callees:
 *     sub_180012ADC @ 0x180012ADC (sub_180012ADC.c)
 *     sub_180012B48 @ 0x180012B48 (sub_180012B48.c)
 *     sub_180077F88 @ 0x180077F88 (sub_180077F88.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800129F0(__int64 a1, void *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rax
  void *v8; // rdi

  *(_QWORD *)(a1 + 48) = 0LL;
  *(_WORD *)(a1 + 64) = 0;
  *(_QWORD *)a1 = off_1805957D8;
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 8) = off_180595798;
  *(_DWORD *)(a1 + 36) = 1;
  *(_QWORD *)(a1 + 16) = off_180595768;
  *(_BYTE *)(a1 + 66) = 1;
  *(_QWORD *)(a1 + 24) = off_180595748;
  memset((void *)(a1 + 72), 0, 0x7E0uLL);
  *(_QWORD *)(a1 + 40) = a5;
  if ( a5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
  SHGetThreadRef((IUnknown **)(a1 + 56));
  sub_180077F88();
  v7 = sub_180012B48(a2);
  v8 = (void *)v7;
  if ( v7 && (int)sub_180012ADC(a1, (unsigned __int16)word_1806D54BE, v7) < 0 )
    GlobalFree(v8);
  return a1;
}
