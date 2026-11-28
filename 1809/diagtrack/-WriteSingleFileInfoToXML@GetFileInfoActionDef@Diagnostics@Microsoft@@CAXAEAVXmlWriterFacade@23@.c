/*
 * XREFs of ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEBVAutoFindFile@@AEBUFileInfoQueryOptions@123@@Z @ 0x180254CA0
 * Callers:
 *     _lambda_a6727461aa95990408a2d1cf09efbb0e_::operator() @ 0x180029544 (_lambda_a6727461aa95990408a2d1cf09efbb0e_--operator().c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180251FB0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800456D8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryOptions@123@@Z @ 0x180254D8C (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_180254D8C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
        struct Microsoft::Diagnostics::XmlWriterFacade *a1,
        const struct AutoFindFile *a2,
        const struct Microsoft::Diagnostics::GetFileInfoActionDef::FileInfoQueryOptions *a3)
{
  int v5; // esi
  _QWORD *FullFilePath; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  _QWORD v10[3]; // [rsp+40h] [rbp-48h] BYREF
  _OWORD v11[2]; // [rsp+58h] [rbp-30h] BYREF

  v10[2] = -2LL;
  v5 = (int)a1;
  FullFilePath = AutoFindFile::getFullFilePath(a2, v11);
  v7 = FullFilePath;
  if ( FullFilePath[3] >= 8uLL )
    v7 = (_QWORD *)*FullFilePath;
  v8 = FullFilePath[2];
  v10[0] = v7;
  v10[1] = v8;
  v9 = *((_QWORD *)a2 + 12);
  LOBYTE(v9) = (*((_DWORD *)a2 + 19) & 0x10) != 0;
  Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
    v5,
    (unsigned int)v10,
    v9,
    *((_DWORD *)a2 + 27),
    *((_QWORD *)a2 + 12),
    *((_DWORD *)a2 + 19),
    (__int64)a3);
  std::wstring::_Tidy_deallocate((__int64)v11);
}
