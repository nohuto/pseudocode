/*
 * XREFs of _lambda_5b88b87d2af6aba1691cf9b9ab069df5_::operator() @ 0x180103214
 * Callers:
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVWideStringStream@23@AEAVXmlWriterFacade@23@@Z @ 0x180104A98 (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800527C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180064C4C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021C3AC (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18021C3E0 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021D0AC (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_5b88b87d2af6aba1691cf9b9ab069df5_::operator()(unsigned int **a1)
{
  unsigned int v2; // ecx
  unsigned int *v3; // rbx
  __int64 v4; // rax
  _QWORD *v5; // rax
  unsigned int *v6; // rbx
  __int64 v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  __int128 v11; // [rsp+28h] [rbp-39h] BYREF
  __int64 v12; // [rsp+38h] [rbp-29h]
  __int128 v13; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v14[16]; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v15[6]; // [rsp+68h] [rbp+7h] BYREF

  v12 = -2LL;
  v2 = **a1;
  if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2147024637 )
  {
    *(_QWORD *)&v11 = L"value";
    *((_QWORD *)&v11 + 1) = 5LL;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1[1], v14, &v11);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v15);
    LOBYTE(v11) = 1;
    *(_DWORD *)((char *)&v11 + 2) = 0x10000;
    WORD3(v11) = 32;
    *((_QWORD *)&v11 + 1) = 0LL;
    v3 = *a1;
    v4 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, (__int64)L"Query value failed: 0x");
    v5 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v4, (__int64)&v11);
    Microsoft::Diagnostics::WideStringStream::operator<<(v5, *v3);
    LOBYTE(v11) = 1;
    *(_DWORD *)((char *)&v11 + 2) = 0x10000;
    WORD3(v11) = 32;
    *((_QWORD *)&v11 + 1) = 0LL;
    v6 = *a1;
    v7 = Microsoft::Diagnostics::WideStringStream::operator<<(a1[2], (__int64)L"Query value failed: 0x");
    v8 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v7, (__int64)&v11);
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(v8, *v6);
    Microsoft::Diagnostics::WideStringStream::operator<<(v9, (__int64)L"\r\n");
    v10 = v15;
    if ( v15[3] >= 8uLL )
      v10 = (_QWORD *)v15[0];
    *(_QWORD *)&v11 = v10;
    *((_QWORD *)&v11 + 1) = v15[2];
    v13 = v11;
    *(_QWORD *)&v11 = L"error";
    *((_QWORD *)&v11 + 1) = 5LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a1[1], &v11, &v13);
    std::wstring::_Tidy_deallocate((__int64)v15);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v14);
  }
}
