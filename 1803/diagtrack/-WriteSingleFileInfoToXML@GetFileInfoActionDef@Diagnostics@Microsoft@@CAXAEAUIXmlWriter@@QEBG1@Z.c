/*
 * XREFs of ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@QEBG1@Z @ 0x1801EDB74
 * Callers:
 *     ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@_NAEAKK@Z @ 0x1801ED774 (-WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV-.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800412E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800517D4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??$WriteInfoElement@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800AA8C4 (--$WriteInfoElement@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Xml@Utils@Dia.c)
 *     ??$WriteInfoElement@PEAG@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEAG_N@Z @ 0x1801ECD30 (--$WriteInfoElement@PEAG@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEAG_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
        struct IXmlWriter *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  signed int FileInfo; // edi
  struct Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  const unsigned __int16 **v12; // rcx
  int v13; // eax
  _QWORD v14[2]; // [rsp+38h] [rbp-39h] BYREF
  _QWORD *v15; // [rsp+48h] [rbp-29h] BYREF
  __int64 v16; // [rsp+50h] [rbp-21h]
  __int64 v17; // [rsp+58h] [rbp-19h]
  struct IXmlWriter *v18; // [rsp+60h] [rbp-11h]
  char v19; // [rsp+68h] [rbp-9h]
  unsigned __int16 v20[24]; // [rsp+70h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v17 = -2LL;
  v6 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a1->lpVtbl->WriteStartElement)(
         a1,
         0LL,
         L"file",
         0LL);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      291LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  v18 = a1;
  v19 = 1;
  v7 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const char *, _QWORD, const unsigned __int16 *))a1->lpVtbl->WriteAttributeString)(
         a1,
         0LL,
         L"name",
         0LL,
         a2);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      298LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  if ( (int)PicRetrieveFileInfo(a3, 16LL, v14) >= 0 || (FileInfo = PicRetrieveFileInfo(a3, 0LL, v14), FileInfo >= 0) )
  {
    v15 = v14;
    LOBYTE(v16) = 1;
    v12 = (const unsigned __int16 **)v14[0];
    if ( *(_QWORD *)(v14[0] + 72LL) )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v8,
        (__int64)L"Architecture",
        (const unsigned __int16 **)(v14[0] + 72LL));
      v12 = (const unsigned __int16 **)v14[0];
    }
    if ( v12[4] )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v8,
        (__int64)L"BinFileVersion",
        v12 + 4);
      v12 = (const unsigned __int16 **)v14[0];
    }
    if ( v12[7] )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v8,
        (__int64)L"CompanyName",
        v12 + 7);
      v12 = (const unsigned __int16 **)v14[0];
    }
    if ( v12[2] )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v8,
        (__int64)L"FileDescription",
        v12 + 2);
      v12 = (const unsigned __int16 **)v14[0];
    }
    if ( *v12 )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>((__int64)a1, v8, (__int64)L"FileID", v12);
      v12 = (const unsigned __int16 **)v14[0];
    }
    if ( v12[3] )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v8,
        (__int64)L"FileVersion",
        v12 + 3);
      v12 = (const unsigned __int16 **)v14[0];
    }
    if ( v12[6] )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v8,
        (__int64)L"ProductName",
        v12 + 6);
      v12 = (const unsigned __int16 **)v14[0];
    }
    if ( v12[8] )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v8,
        (__int64)L"ProductVersion",
        v12 + 8);
      v12 = (const unsigned __int16 **)v14[0];
    }
    if ( v12[1] )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v8,
        (__int64)L"ProgramID",
        v12 + 1);
      v12 = (const unsigned __int16 **)v14[0];
    }
    if ( v12[5] )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v8,
        (__int64)L"VerLanguage",
        v12 + 5);
      v12 = (const unsigned __int16 **)v14[0];
    }
    PicFreeFileInfo(v12);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v20);
    LOBYTE(v15) = 1;
    *(_DWORD *)((char *)&v15 + 2) = 0x10000;
    HIWORD(v15) = 32;
    v16 = 0LL;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)v20,
                 L"0x",
                 2uLL);
    v11 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                        (__int64)appended,
                                                        (__int64)&v15);
    Microsoft::Diagnostics::WideStringStream::operator<<(v11, FileInfo);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<std::wstring>(
      (__int64)a1,
      (__int64)L"info",
      (__int64)L"Error",
      v20);
    std::wstring::_Tidy_deallocate((__int64)v20);
  }
  v13 = ((__int64 (__fastcall *)(struct IXmlWriter *))a1->lpVtbl->WriteEndElement)(a1);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      295LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      (const char *)(unsigned int)v13);
}
