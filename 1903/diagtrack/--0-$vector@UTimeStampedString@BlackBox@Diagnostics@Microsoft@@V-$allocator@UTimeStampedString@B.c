/*
 * XREFs of ??0?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@QEAA@_KAEBV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@1@@Z @ 0x180002B70
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800025A0 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>(
        _QWORD *a1)
{
  void *v2; // rax
  _QWORD *v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v2 = operator new(0xFA0uLL);
  *a1 = v2;
  a1[1] = v2;
  a1[2] = *a1 + 4000LL;
  v3 = (_QWORD *)*a1;
  v4 = 100LL;
  v5 = (_QWORD *)(*a1 + 32LL);
  do
  {
    v3[1] = 0LL;
    v3[2] = 0LL;
    v3[3] = 0LL;
    v3[4] = 0LL;
    *v3 = -1LL;
    *(v5 - 1) = 0LL;
    *v5 = 7LL;
    *((_WORD *)v5 - 12) = 0;
    v3 += 5;
    v5 += 5;
    --v4;
  }
  while ( v4 );
  a1[1] = v3;
  return a1;
}
