/*
 * XREFs of ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVWideStringStream@23@AEAVXmlWriterFacade@23@@Z @ 0x1801040A0
 * Callers:
 *     ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180105120 (-Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800527C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800627BC (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180064C4C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVWideStringStream@23@AEAVXmlWriterFacade@23@@Z @ 0x1801044A0 (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$u.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAUHKEY__@@_N@Z @ 0x180105BBC (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021C3AC (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18021C3E0 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021D0AC (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValue(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        void *a4,
        __int64 a5)
{
  __int64 v9; // r8
  __int64 v10; // r8
  const char *v11; // r9
  __m128i v12; // xmm6
  _QWORD *v13; // rax
  _QWORD *appended; // rax
  _QWORD *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  _QWORD *v18; // rax
  int v19; // ecx
  signed int v20; // ebx
  __int64 v21; // rax
  _QWORD *v22; // rax
  __int64 v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  const char *v27; // r9
  __int64 result; // rax
  __m128i v29; // [rsp+30h] [rbp-E8h] BYREF
  HKEY hKey[2]; // [rsp+40h] [rbp-D8h] BYREF
  __m128i v31; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v32[16]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+70h] [rbp-A8h]
  _QWORD Src[2]; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+88h] [rbp-90h]
  unsigned __int64 v36; // [rsp+90h] [rbp-88h]
  _QWORD v37[4]; // [rsp+A8h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v33 = -2LL;
  v29.m128i_i64[0] = (__int64)L"key";
  v29.m128i_i64[1] = 3LL;
  try
  {
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a5, v32, &v29);
    LOBYTE(v9) = 1;
    Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(v37, *(_QWORD *)(a1 + 168), v9);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v12 = *a2;
    v13 = v37;
    if ( v37[3] >= 8uLL )
      v13 = (_QWORD *)v37[0];
    v29.m128i_i64[0] = (__int64)v13;
    v29.m128i_i64[1] = v37[2];
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v29, v10, v11);
    v15 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
    v29 = v12;
    Microsoft::Diagnostics::WideStringStream::AppendString(v15, (__int64)&v29, v16, v17);
    v18 = Src;
    if ( v36 >= 8 )
      v18 = (_QWORD *)Src[0];
    v29.m128i_i64[0] = (__int64)v18;
    v29.m128i_i64[1] = v35;
    v31 = v29;
    v29.m128i_i64[0] = (__int64)L"name";
    v29.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, &v29, &v31);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v37);
    hKey[0] = 0LL;
    v31 = *a2;
    v20 = Microsoft::Diagnostics::Utils::Registry::OpenKey(*(HKEY *)(a1 + 168), &v31, hKey, 0x20019u);
    if ( v20 >= 0 )
    {
      v31 = *a3;
      if ( (int)Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl(
                  v19,
                  (unsigned int)hKey,
                  (unsigned int)&v31,
                  (_DWORD)a4,
                  a5) >= 0 )
        Microsoft::Diagnostics::WideStringStream::operator<<(a4, (__int64)L"Key queried successfully\r\n");
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
    }
    else
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v29.m128i_i8[0] = 1;
      *(__int32 *)((char *)v29.m128i_i32 + 2) = 0x10000;
      v29.m128i_i16[3] = 32;
      v29.m128i_i64[1] = 0LL;
      v31 = (__m128i)v29.m128i_u64[0];
      v21 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"Open key failed: 0x");
      v22 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v21, (__int64)&v31);
      Microsoft::Diagnostics::WideStringStream::operator<<(v22, v20);
      v29.m128i_i8[0] = 1;
      *(__int32 *)((char *)v29.m128i_i32 + 2) = 0x10000;
      v29.m128i_i16[3] = 32;
      v29.m128i_i64[1] = 0LL;
      v31 = (__m128i)v29.m128i_u64[0];
      v23 = Microsoft::Diagnostics::WideStringStream::operator<<(a4, (__int64)L"Open key failed: 0x");
      v24 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v23, (__int64)&v31);
      v25 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, v20);
      Microsoft::Diagnostics::WideStringStream::operator<<(v25, (__int64)L"\r\n");
      v26 = Src;
      if ( v36 >= 8 )
        v26 = (_QWORD *)Src[0];
      v29.m128i_i64[0] = (__int64)v26;
      v29.m128i_i64[1] = v35;
      v31 = v29;
      v29.m128i_i64[0] = (__int64)L"error";
      v29.m128i_i64[1] = 5LL;
      Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, &v29, &v31);
      std::wstring::_Tidy_deallocate((__int64)Src);
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
    }
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v32);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1B2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v27);
  }
  return result;
}
