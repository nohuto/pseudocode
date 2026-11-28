/*
 * XREFs of ??$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBK_N@Z @ 0x180239FD0
 * Callers:
 *     ?WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18023ABC8 (-WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV-$span@$$CBW.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x180256258 (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_180256258.c)
 *     ?DumpPerformanceInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PERFORMANCE_INFORMATION@@AEBU_PERFORMANCE_INFORMATION@@W4_EDP_ENFORCEMENT_LEVEL@@@Z @ 0x18025FEBC (-DumpPerformanceInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEB.c)
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@@Z @ 0x180261C00 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 *     ?DumpThreadInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z @ 0x180262E30 (-DumpThreadInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_S.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180264990 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004C7C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18004C840 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023AB30 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023B7EC (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18023B848 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        unsigned int *a4,
        char a5)
{
  __int64 v9; // rax
  _QWORD *v10; // rax
  __int128 v12; // [rsp+20h] [rbp-61h] BYREF
  _BYTE v13[16]; // [rsp+30h] [rbp-51h] BYREF
  __int128 v14; // [rsp+40h] [rbp-41h] BYREF
  __int64 v15; // [rsp+50h] [rbp-31h]
  _QWORD v16[4]; // [rsp+58h] [rbp-29h] BYREF
  _WORD v17[24]; // [rsp+78h] [rbp-9h] BYREF

  v15 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v17);
  if ( a5 )
  {
    LOBYTE(v12) = 1;
    *(_DWORD *)((char *)&v12 + 2) = 0x10000;
    WORD3(v12) = 32;
    *((_QWORD *)&v12 + 1) = 0LL;
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(v17, (__int64)L"0x");
    Microsoft::Diagnostics::WideStringStream::operator<<(v9, (__int64)&v12);
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(v17, *a4);
  v12 = *a2;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1, v13, &v12);
  v14 = *a3;
  *(_QWORD *)&v12 = L"name";
  *((_QWORD *)&v12 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v13, &v12, &v14);
  std::wstring::wstring((__int64)v16);
  v10 = v16;
  if ( v16[3] >= 8uLL )
    v10 = (_QWORD *)v16[0];
  *(_QWORD *)&v12 = v10;
  *((_QWORD *)&v12 + 1) = v16[2];
  v14 = v12;
  *(_QWORD *)&v12 = L"value";
  *((_QWORD *)&v12 + 1) = 5LL;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v13, &v12, &v14);
  std::wstring::_Tidy_deallocate((__int64)v16);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v13);
  return std::wstring::_Tidy_deallocate((__int64)v17);
}
