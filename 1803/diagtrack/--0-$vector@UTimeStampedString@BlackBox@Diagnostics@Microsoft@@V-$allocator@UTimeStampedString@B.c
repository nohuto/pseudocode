/*
 * XREFs of ??0?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@QEAA@_KAEBV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@1@@Z @ 0x180004190
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003020 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Uninitialized_value_construct_n1@PEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@_KV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180004370 (--$_Uninitialized_value_construct_n1@PEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@_KV-$.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>(
        _QWORD *a1)
{
  void *v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v2 = operator new(0xFA0uLL);
  *a1 = v2;
  a1[1] = v2;
  a1[2] = *a1 + 4000LL;
  try
  {
    a1[1] = std::_Uninitialized_value_construct_n1<Microsoft::Diagnostics::BlackBox::TimeStampedString *,unsigned __int64,std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(*a1);
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Tidy((__int64)a1);
    throw;
  }
  return a1;
}
