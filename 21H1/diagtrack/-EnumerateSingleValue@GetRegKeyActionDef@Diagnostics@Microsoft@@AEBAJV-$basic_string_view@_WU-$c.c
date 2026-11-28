/*
 * XREFs of ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18029402C
 * Callers:
 *     ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802948D0 (-Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18006406C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B15E8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B9788 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800D03C0 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801071FC (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180107280 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18012159C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180136E98 (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180294428 (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$u.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValue(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        __int64 a4,
        __int64 a5)
{
  int StringFromHive; // eax
  unsigned int v10; // ebx
  __int64 v12; // r8
  const char *v13; // r9
  void **v14; // rax
  unsigned __int64 *appended; // rax
  unsigned __int64 *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  unsigned __int64 *v19; // rax
  int v20; // ecx
  signed int v21; // ebx
  unsigned __int64 *v22; // rax
  _WORD *v23; // rax
  unsigned __int64 *v24; // rax
  _WORD *v25; // rax
  void *v26; // rax
  unsigned __int64 *v27; // rax
  unsigned __int64 *v28; // rax
  __m128i v29; // [rsp+30h] [rbp-D8h] BYREF
  __m128i v30; // [rsp+40h] [rbp-C8h] BYREF
  HKEY v31[2]; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v32; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 Src[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34; // [rsp+80h] [rbp-88h]
  unsigned __int64 v35; // [rsp+88h] [rbp-80h]
  void *v36[2]; // [rsp+A0h] [rbp-68h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v32.m128i_i64[0] = (__int64)L"key";
  v32.m128i_i64[1] = 3LL;
  v29 = v32;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a5, (__int64)&v32, (__int128 *)v29.m128i_i8);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v36[0]) = 0;
  StringFromHive = Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(*(_QWORD *)(a1 + 168), 1, v36);
  v10 = StringFromHive;
  if ( StringFromHive >= 0 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v14 = v36;
    if ( si128.m128i_i64[1] >= 8uLL )
      v14 = (void **)v36[0];
    v29.m128i_i64[0] = (__int64)v14;
    v29.m128i_i64[1] = si128.m128i_i64[0];
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v29, v12, v13);
    v16 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
    v29 = *a2;
    Microsoft::Diagnostics::WideStringStream::AppendString(v16, &v29, v17, v18);
    v19 = Src;
    if ( v35 >= 8 )
      v19 = (unsigned __int64 *)Src[0];
    v29.m128i_i64[0] = (__int64)v19;
    v29.m128i_i64[1] = v34;
    v30.m128i_i64[0] = (__int64)L"name";
    v30.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, (__int128 *)v30.m128i_i8, &v29);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v36);
    v31[0] = 0LL;
    v29 = *a2;
    v21 = Microsoft::Diagnostics::Utils::Registry::OpenKey(*(HKEY *)(a1 + 168), &v29, v31, 0x20019u);
    if ( v21 >= 0 )
    {
      v29 = *a3;
      if ( (int)Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl(
                  v20,
                  (unsigned int)v31,
                  (unsigned int)&v29,
                  a4,
                  a5) >= 0 )
        Microsoft::Diagnostics::WideStringStream::operator<<(
          (unsigned __int64 *)(a4 + 152),
          L"Key queried successfully\r\n");
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v31);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v32);
      return 0LL;
    }
    else
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v30.m128i_i8[0] = 1;
      *(__int32 *)((char *)v30.m128i_i32 + 2) = 0x10000;
      v30.m128i_i16[3] = 32;
      v30.m128i_i64[1] = 0LL;
      v22 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"Open key failed: 0x");
      v29 = v30;
      v23 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v22, (__int64)&v29);
      Microsoft::Diagnostics::WideStringStream::operator<<(v23, v21);
      v30.m128i_i8[0] = 1;
      *(__int32 *)((char *)v30.m128i_i32 + 2) = 0x10000;
      v30.m128i_i16[3] = 32;
      v30.m128i_i64[1] = 0LL;
      v29.m128i_i8[0] = 1;
      *(__int32 *)((char *)v29.m128i_i32 + 2) = 0;
      v29.m128i_i16[3] = 32;
      v29.m128i_i64[1] = 0LL;
      v24 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)(a4 + 152), L"Open key failed: 0x");
      v25 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v24, (__int64)&v30);
      v26 = Microsoft::Diagnostics::WideStringStream::operator<<(v25, v21);
      v27 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v26, (__int64)&v29);
      Microsoft::Diagnostics::WideStringStream::operator<<(v27, L"\r\n");
      v28 = Src;
      if ( v35 >= 8 )
        v28 = (unsigned __int64 *)Src[0];
      v29.m128i_i64[0] = (__int64)v28;
      v29.m128i_i64[1] = v34;
      v30.m128i_i64[0] = (__int64)L"error";
      v30.m128i_i64[1] = 5LL;
      Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, (__int128 *)v30.m128i_i8, &v29);
      std::wstring::_Tidy_deallocate((__int64)Src);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v31);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v32);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)StringFromHive);
    std::wstring::_Tidy_deallocate((__int64)v36);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v32);
    return v10;
  }
}
