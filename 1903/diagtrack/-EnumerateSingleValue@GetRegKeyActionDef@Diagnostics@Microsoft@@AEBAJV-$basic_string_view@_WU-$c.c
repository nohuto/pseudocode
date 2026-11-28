/*
 * XREFs of ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180276A28
 * Callers:
 *     ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180277B50 (-Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180042494 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18005346C (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180055950 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18016F9D8 (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180236978 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1802369AC (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180237634 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180276EAC (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$u.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValue(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5)
{
  int StringFromHive; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // r8
  const char *v14; // r9
  char *v15; // rax
  _QWORD *appended; // rax
  _QWORD *v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  _QWORD *v20; // rax
  int v21; // ecx
  signed int v22; // ebx
  __int64 v23; // rax
  _WORD *v24; // rax
  __int64 v25; // rax
  _WORD *v26; // rax
  _WORD *v27; // rax
  void *v28; // rax
  _QWORD *v29; // rax
  __int128 v30; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v31; // [rsp+40h] [rbp-C8h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v33; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+70h] [rbp-98h]
  _QWORD Src[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v36; // [rsp+88h] [rbp-80h]
  unsigned __int64 v37; // [rsp+90h] [rbp-78h]
  char v38[16]; // [rsp+A8h] [rbp-60h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v34 = -2LL;
  *(_QWORD *)&v33 = L"key";
  *((_QWORD *)&v33 + 1) = 3LL;
  v30 = v33;
  try
  {
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a5, (__int64)&v33, &v30);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v38 = 0;
    StringFromHive = Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(*(_QWORD *)(a1 + 168), 1, v38);
    v10 = StringFromHive;
    if ( StringFromHive >= 0 )
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v15 = v38;
      if ( si128.m128i_i64[1] >= 8uLL )
        v15 = *(char **)v38;
      *(_QWORD *)&v30 = v15;
      *((_QWORD *)&v30 + 1) = si128.m128i_i64[0];
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v30, v13, v14);
      v17 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
      v30 = *a2;
      Microsoft::Diagnostics::WideStringStream::AppendString(v17, (__int64)&v30, v18, v19);
      v20 = Src;
      if ( v37 >= 8 )
        v20 = (_QWORD *)Src[0];
      *(_QWORD *)&v30 = v20;
      *((_QWORD *)&v30 + 1) = v36;
      v31 = v30;
      *(_QWORD *)&v30 = L"name";
      *((_QWORD *)&v30 + 1) = 4LL;
      Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, &v30, &v31);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)v38);
      hKey[0] = 0LL;
      v30 = *a2;
      v22 = Microsoft::Diagnostics::Utils::Registry::OpenKey(*(HKEY *)(a1 + 168), &v30, hKey, 0x20019u);
      if ( v22 >= 0 )
      {
        v30 = *a3;
        if ( (int)Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl(
                    v21,
                    (unsigned int)hKey,
                    (unsigned int)&v30,
                    a4,
                    a5) >= 0 )
          Microsoft::Diagnostics::WideStringStream::operator<<(
            (void *)(a4 + 152),
            (__int64)L"Key queried successfully\r\n");
        if ( hKey[0] )
          RegCloseKey(hKey[0]);
      }
      else
      {
        Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
        LOBYTE(v31) = 1;
        *(_DWORD *)((char *)&v31 + 2) = 0x10000;
        WORD3(v31) = 32;
        *((_QWORD *)&v31 + 1) = 0LL;
        v23 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"Open key failed: 0x");
        v30 = v31;
        v24 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v23, (__int64)&v30);
        Microsoft::Diagnostics::WideStringStream::operator<<(v24, v22);
        LOBYTE(v31) = 1;
        *(_DWORD *)((char *)&v31 + 2) = 0x10000;
        WORD3(v31) = 32;
        *((_QWORD *)&v31 + 1) = 0LL;
        LOBYTE(v30) = 1;
        *(_DWORD *)((char *)&v30 + 2) = 0;
        WORD3(v30) = 32;
        *((_QWORD *)&v30 + 1) = 0LL;
        v25 = Microsoft::Diagnostics::WideStringStream::operator<<((void *)(a4 + 152), (__int64)L"Open key failed: 0x");
        v26 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v25, (__int64)&v31);
        v27 = Microsoft::Diagnostics::WideStringStream::operator<<(v26, v22);
        v28 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v27, (__int64)&v30);
        Microsoft::Diagnostics::WideStringStream::operator<<(v28, (__int64)L"\r\n");
        v29 = Src;
        if ( v37 >= 8 )
          v29 = (_QWORD *)Src[0];
        *(_QWORD *)&v30 = v29;
        *((_QWORD *)&v30 + 1) = v36;
        v31 = v30;
        *(_QWORD *)&v30 = L"error";
        *((_QWORD *)&v30 + 1) = 5LL;
        Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, &v30, &v31);
        std::wstring::_Tidy_deallocate((__int64)Src);
        if ( hKey[0] )
          RegCloseKey(hKey[0]);
      }
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v33);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)StringFromHive);
      std::wstring::_Tidy_deallocate((__int64)v38);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v33);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1CE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v11);
  }
  return result;
}
