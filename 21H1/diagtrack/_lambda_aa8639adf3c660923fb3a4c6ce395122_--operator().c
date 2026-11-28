/*
 * XREFs of _lambda_aa8639adf3c660923fb3a4c6ce395122_::operator() @ 0x1800B88CC
 * Callers:
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1800B8058 (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 * Callees:
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18006406C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B9788 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801071FC (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180107280 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18012159C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_aa8639adf3c660923fb3a4c6ce395122_::operator()(unsigned int **a1)
{
  unsigned int v2; // edx
  unsigned __int64 *v3; // rax
  _WORD *v4; // rax
  unsigned __int64 *v5; // rax
  _WORD *v6; // rax
  void *v7; // rax
  unsigned __int64 *v8; // rax
  unsigned __int64 *v9; // rax
  __int128 v10; // [rsp+20h] [rbp-29h] BYREF
  __int128 v11; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-9h] BYREF
  unsigned __int64 Src[6]; // [rsp+50h] [rbp+7h] BYREF

  v2 = **a1;
  if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2147024637 )
  {
    *(_QWORD *)&v10 = L"value";
    *((_QWORD *)&v10 + 1) = 5LL;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1[1], v12, &v10);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    LOBYTE(v11) = 1;
    *(_DWORD *)((char *)&v11 + 2) = 0x10000;
    WORD3(v11) = 32;
    *((_QWORD *)&v11 + 1) = 0LL;
    v3 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"Query value failed: 0x");
    v10 = v11;
    v4 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v3, &v10);
    Microsoft::Diagnostics::WideStringStream::operator<<(v4, **a1);
    LOBYTE(v11) = 1;
    *(_DWORD *)((char *)&v11 + 2) = 0x10000;
    WORD3(v11) = 32;
    *((_QWORD *)&v11 + 1) = 0LL;
    LOBYTE(v10) = 1;
    *(_DWORD *)((char *)&v10 + 2) = 0;
    WORD3(v10) = 32;
    *((_QWORD *)&v10 + 1) = 0LL;
    v5 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)a1[2] + 19, L"Query value failed: 0x");
    v6 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v5, &v11);
    v7 = Microsoft::Diagnostics::WideStringStream::operator<<(v6, **a1);
    v8 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v7, &v10);
    Microsoft::Diagnostics::WideStringStream::operator<<(v8, L"\r\n");
    v9 = Src;
    if ( Src[3] >= 8 )
      v9 = (unsigned __int64 *)Src[0];
    *(_QWORD *)&v10 = v9;
    *((_QWORD *)&v10 + 1) = Src[2];
    *(_QWORD *)&v11 = L"error";
    *((_QWORD *)&v11 + 1) = 5LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a1[1], &v11, &v10);
    std::wstring::_Tidy_deallocate((__int64)Src);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v12);
  }
}
