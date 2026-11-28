/*
 * XREFs of _lambda_aa8639adf3c660923fb3a4c6ce395122_::operator() @ 0x180275D4C
 * Callers:
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180277484 (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180042494 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180055950 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180236978 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1802369AC (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180237634 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_aa8639adf3c660923fb3a4c6ce395122_::operator()(unsigned int **a1)
{
  unsigned int v2; // edx
  __int64 v3; // rax
  _WORD *v4; // rax
  __int64 v5; // rax
  _WORD *v6; // rax
  _WORD *v7; // rax
  void *v8; // rax
  _QWORD *v9; // rax
  __int128 v10; // [rsp+28h] [rbp-29h] BYREF
  __int128 v11; // [rsp+38h] [rbp-19h] BYREF
  __int64 v12; // [rsp+48h] [rbp-9h]
  _BYTE v13[16]; // [rsp+50h] [rbp-1h] BYREF
  _QWORD v14[6]; // [rsp+60h] [rbp+Fh] BYREF

  v12 = -2LL;
  v2 = **a1;
  if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2147024637 )
  {
    *(_QWORD *)&v10 = L"value";
    *((_QWORD *)&v10 + 1) = 5LL;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)a1[1], (__int64)v13, &v10);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v14);
    LOBYTE(v11) = 1;
    *(_DWORD *)((char *)&v11 + 2) = 0x10000;
    WORD3(v11) = 32;
    *((_QWORD *)&v11 + 1) = 0LL;
    v3 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, (__int64)L"Query value failed: 0x");
    v10 = v11;
    v4 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v3, (__int64)&v10);
    Microsoft::Diagnostics::WideStringStream::operator<<(v4, **a1);
    LOBYTE(v11) = 1;
    *(_DWORD *)((char *)&v11 + 2) = 0x10000;
    WORD3(v11) = 32;
    *((_QWORD *)&v11 + 1) = 0LL;
    LOBYTE(v10) = 1;
    *(_DWORD *)((char *)&v10 + 2) = 0;
    WORD3(v10) = 32;
    *((_QWORD *)&v10 + 1) = 0LL;
    v5 = Microsoft::Diagnostics::WideStringStream::operator<<(a1[2] + 38, (__int64)L"Query value failed: 0x");
    v6 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v5, (__int64)&v11);
    v7 = Microsoft::Diagnostics::WideStringStream::operator<<(v6, **a1);
    v8 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v7, (__int64)&v10);
    Microsoft::Diagnostics::WideStringStream::operator<<(v8, (__int64)L"\r\n");
    v9 = v14;
    if ( v14[3] >= 8uLL )
      v9 = (_QWORD *)v14[0];
    *(_QWORD *)&v10 = v9;
    *((_QWORD *)&v10 + 1) = v14[2];
    v11 = v10;
    *(_QWORD *)&v10 = L"error";
    *((_QWORD *)&v10 + 1) = 5LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText((__int64)a1[1], &v10, &v11);
    std::wstring::_Tidy_deallocate((__int64)v14);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v13);
  }
}
