/*
 * XREFs of ??$_Uninitialized_value_construct_n1@PEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@_KV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180004370
 * Callers:
 *     ??0?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@QEAA@_KAEBV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@1@@Z @ 0x180004190 (--0-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeStampedString@B.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninitialized_value_construct_n1<Microsoft::Diagnostics::BlackBox::TimeStampedString *,unsigned __int64,std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(
        _QWORD *a1)
{
  __int64 v1; // rdx
  _QWORD *v2; // rax
  _QWORD *v4; // [rsp+40h] [rbp+8h]
  _QWORD *v5; // [rsp+50h] [rbp+18h]

  v1 = 100LL;
  v5 = a1;
  try
  {
    v2 = a1 + 4;
    do
    {
      a1[1] = 0LL;
      a1[2] = 0LL;
      a1[3] = 0LL;
      a1[4] = 0LL;
      *a1 = -1LL;
      *(v2 - 1) = 0LL;
      *v2 = 7LL;
      *((_WORD *)v2 - 12) = 0;
      a1 += 5;
      v4 = a1;
      v2 += 5;
      --v1;
    }
    while ( v1 );
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(v5, v4);
    throw;
  }
  return a1;
}
