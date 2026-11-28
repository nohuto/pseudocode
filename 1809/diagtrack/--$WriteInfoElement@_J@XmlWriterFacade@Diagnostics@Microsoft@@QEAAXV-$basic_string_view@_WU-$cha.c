/*
 * XREFs of ??$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_J_N@Z @ 0x18021BE08
 * Callers:
 *     ?WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18021C444 (-WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV-$span@$$CBW.c)
 *     ?DumpPerformanceInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PERFORMANCE_INFORMATION@@AEBU_PERFORMANCE_INFORMATION@@@Z @ 0x18023B1EC (-DumpPerformanceInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEB.c)
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x18023CE78 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 *     ?DumpThreadInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z @ 0x18023DCC0 (-DumpThreadInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_S.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x1800F4A50 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021C3AC (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021D0AC (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18021D108 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int64 *a4)
{
  _QWORD *v8; // rax
  __int128 v10; // [rsp+20h] [rbp-61h] BYREF
  _BYTE v11[16]; // [rsp+30h] [rbp-51h] BYREF
  __int128 v12; // [rsp+40h] [rbp-41h] BYREF
  __int64 v13; // [rsp+50h] [rbp-31h]
  _QWORD v14[4]; // [rsp+58h] [rbp-29h] BYREF
  _QWORD v15[6]; // [rsp+78h] [rbp-9h] BYREF

  v13 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, *a4);
  v10 = *a2;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1, v11, &v10);
  v12 = *a3;
  *(_QWORD *)&v10 = L"name";
  *((_QWORD *)&v10 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v11, &v10, &v12);
  std::wstring::wstring((__int64)v14);
  v8 = v14;
  if ( v14[3] >= 8uLL )
    v8 = (_QWORD *)v14[0];
  *(_QWORD *)&v10 = v8;
  *((_QWORD *)&v10 + 1) = v14[2];
  v12 = v10;
  *(_QWORD *)&v10 = L"value";
  *((_QWORD *)&v10 + 1) = 5LL;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v11, &v10, &v12);
  std::wstring::_Tidy_deallocate((__int64)v14);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v11);
  return std::wstring::_Tidy_deallocate((__int64)v15);
}
