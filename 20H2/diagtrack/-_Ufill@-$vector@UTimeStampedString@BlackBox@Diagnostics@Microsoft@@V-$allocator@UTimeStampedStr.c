/*
 * XREFs of ?_Ufill@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@PEAU3456@_KU_Value_init_tag@2@@Z @ 0x18014ADA8
 * Callers:
 *     ??0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014AD4C (--0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0AEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18001A178 (--$_Destroy_range@V-$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUU.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Ufill(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  __int64 v4; // rcx

  v2 = a2;
  v3 = a2 + 4;
  v4 = 100LL;
  do
  {
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[4] = 0LL;
    *v2 = -1LL;
    v2 += 5;
    *(v3 - 1) = 0LL;
    *v3 = 7LL;
    *((_WORD *)v3 - 12) = 0;
    v3 += 5;
    --v4;
  }
  while ( v4 );
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>((__int64)v2, (__int64)v2);
  return v2;
}
