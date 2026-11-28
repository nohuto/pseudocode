/*
 * XREFs of ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180295C3C
 * Callers:
 *     ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802964E0 (-Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180049510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18006D68C (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071478 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180072548 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800725CC (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180073FF8 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011C138 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18011D51C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180296038 (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$u.c)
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
  int v21; // ebx
  unsigned __int64 *v22; // rax
  _WORD *v23; // rax
  __int64 v24; // r8
  unsigned __int64 *v25; // rax
  _WORD *v26; // rax
  __int64 v27; // r8
  void *v28; // rax
  unsigned __int64 *v29; // rax
  unsigned __int64 *v30; // rax
  __m128i v31; // [rsp+30h] [rbp-D8h] BYREF
  __m128i v32; // [rsp+40h] [rbp-C8h] BYREF
  HKEY v33[2]; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v34; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 Src[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v36; // [rsp+80h] [rbp-88h]
  unsigned __int64 v37; // [rsp+88h] [rbp-80h]
  void *v38[2]; // [rsp+A0h] [rbp-68h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v34.m128i_i64[0] = (__int64)L"key";
  v34.m128i_i64[1] = 3LL;
  v31 = v34;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a5, (__int64)&v34, (__int128 *)v31.m128i_i8);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v38[0]) = 0;
  StringFromHive = Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(*(_QWORD *)(a1 + 168), 1, v38);
  v10 = StringFromHive;
  if ( StringFromHive >= 0 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v14 = v38;
    if ( si128.m128i_i64[1] >= 8uLL )
      v14 = (void **)v38[0];
    v31.m128i_i64[0] = (__int64)v14;
    v31.m128i_i64[1] = si128.m128i_i64[0];
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v31, v12, v13);
    v16 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
    v31 = *a2;
    Microsoft::Diagnostics::WideStringStream::AppendString(v16, &v31, v17, v18);
    v19 = Src;
    if ( v37 >= 8 )
      v19 = (unsigned __int64 *)Src[0];
    v31.m128i_i64[0] = (__int64)v19;
    v31.m128i_i64[1] = v36;
    v32.m128i_i64[0] = (__int64)L"name";
    v32.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, (__int128 *)v32.m128i_i8, &v31);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v38);
    v33[0] = 0LL;
    v31 = *a2;
    v21 = Microsoft::Diagnostics::Utils::Registry::OpenKey(*(HKEY *)(a1 + 168), &v31, v33, 0x20019u);
    if ( v21 >= 0 )
    {
      v31 = *a3;
      if ( (int)Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl(
                  v20,
                  (unsigned int)v33,
                  (unsigned int)&v31,
                  a4,
                  a5) >= 0 )
        Microsoft::Diagnostics::WideStringStream::operator<<(
          (unsigned __int64 *)(a4 + 152),
          L"Key queried successfully\r\n");
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v33);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v34);
      return 0LL;
    }
    else
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v32.m128i_i8[0] = 1;
      *(__int32 *)((char *)v32.m128i_i32 + 2) = 0x10000;
      v32.m128i_i16[3] = 32;
      v32.m128i_i64[1] = 0LL;
      v22 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"Open key failed: 0x");
      v31 = v32;
      v23 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v22, (__int64)&v31);
      Microsoft::Diagnostics::WideStringStream::operator<<(v23, (unsigned int)v21, v24);
      v32.m128i_i8[0] = 1;
      *(__int32 *)((char *)v32.m128i_i32 + 2) = 0x10000;
      v32.m128i_i16[3] = 32;
      v32.m128i_i64[1] = 0LL;
      v31.m128i_i8[0] = 1;
      *(__int32 *)((char *)v31.m128i_i32 + 2) = 0;
      v31.m128i_i16[3] = 32;
      v31.m128i_i64[1] = 0LL;
      v25 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)(a4 + 152), L"Open key failed: 0x");
      v26 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v25, (__int64)&v32);
      v28 = Microsoft::Diagnostics::WideStringStream::operator<<(v26, (unsigned int)v21, v27);
      v29 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v28, (__int64)&v31);
      Microsoft::Diagnostics::WideStringStream::operator<<(v29, L"\r\n");
      v30 = Src;
      if ( v37 >= 8 )
        v30 = (unsigned __int64 *)Src[0];
      v31.m128i_i64[0] = (__int64)v30;
      v31.m128i_i64[1] = v36;
      v32.m128i_i64[0] = (__int64)L"error";
      v32.m128i_i64[1] = 5LL;
      Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, (__int128 *)v32.m128i_i8, &v31);
      std::wstring::_Tidy_deallocate((__int64)Src);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v33);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v34);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      434LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)StringFromHive);
    std::wstring::_Tidy_deallocate((__int64)v38);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v34);
    return v10;
  }
}
