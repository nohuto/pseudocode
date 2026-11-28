/*
 * XREFs of ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x18006D788
 * Callers:
 *     ?EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x18006E110 (-EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180049510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004C680 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18004C8A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18004D064 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18006D68C (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 *     ?EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x18006E110 (-EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18006E46C (-EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18006FC20 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071478 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180072548 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180072600 (--0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV-$com_ptr_t@UIXmlWriter@@Uerr_exception_.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180073FF8 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800DB300 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011C138 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18011D51C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?QueryObjectSecurityDescriptorAsString@Os@Utils@Diagnostics@Microsoft@@CAJPEAXW4_SE_OBJECT_TYPE@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180123ED4 (-QueryObjectSecurityDescriptorAsString@Os@Utils@Diagnostics@Microsoft@@CAJPEAXW4_SE_OBJECT_TYPE@.c)
 *     ?WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18014CC64 (-WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKeyImpl(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        char a4,
        __int64 a5)
{
  unsigned int v8; // edi
  __int64 v9; // rsi
  unsigned int StringFromHive; // ebx
  __int64 v11; // r8
  const char *v12; // r9
  __int128 *v13; // rax
  unsigned __int64 *appended; // rax
  unsigned __int64 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  char **v18; // rbx
  unsigned int v19; // r14d
  int v20; // eax
  __m128i *v21; // r14
  __int64 v22; // rcx
  unsigned int v23; // ebx
  int v24; // eax
  DWORD i; // ebx
  unsigned __int32 v26; // eax
  void *v27; // rcx
  char **v28; // rax
  int v29; // r9d
  __int128 *v30; // rax
  int v31; // r14d
  const char *v32; // r9
  __int64 result; // rax
  int v34; // eax
  __int128 *v35; // rdx
  int v36; // eax
  wil::details::in1diag3 *v37; // rcx
  unsigned __int64 *v38; // rax
  _WORD *v39; // rax
  __int64 v40; // r8
  unsigned __int64 *v41; // rax
  _WORD *v42; // rax
  __int64 v43; // r8
  void *v44; // rax
  unsigned __int64 *v45; // rax
  char **v46; // rax
  unsigned __int64 *v47; // rax
  _WORD *v48; // rax
  __int64 v49; // r8
  unsigned int v50; // ebx
  int lpReserved; // [rsp+20h] [rbp-358h]
  unsigned int lpReserveda; // [rsp+20h] [rbp-358h]
  int lpReservedb; // [rsp+20h] [rbp-358h]
  __m128i v54; // [rsp+40h] [rbp-338h] BYREF
  char v55; // [rsp+50h] [rbp-328h]
  __m128i v56; // [rsp+60h] [rbp-318h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-308h] BYREF
  DWORD cchName; // [rsp+78h] [rbp-300h] BYREF
  __m128i v59; // [rsp+80h] [rbp-2F8h]
  int v60; // [rsp+90h] [rbp-2E8h]
  _BYTE v61[16]; // [rsp+98h] [rbp-2E0h] BYREF
  __int128 v62; // [rsp+A8h] [rbp-2D0h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-2C0h]
  char *v64[2]; // [rsp+C8h] [rbp-2B0h] BYREF
  __int64 v65; // [rsp+D8h] [rbp-2A0h]
  unsigned __int64 v66; // [rsp+E0h] [rbp-298h]
  int v67; // [rsp+E8h] [rbp-290h]
  __int64 v68; // [rsp+F0h] [rbp-288h]
  char *Src[5]; // [rsp+F8h] [rbp-280h] BYREF
  WCHAR Name[264]; // [rsp+120h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+0h]

  v55 = a4;
  v59.m128i_i64[0] = (__int64)a2;
  v60 = 0;
  v54.m128i_i64[0] = (__int64)L"key";
  v8 = 3;
  v54.m128i_i64[1] = 3LL;
  v9 = a5 + 56;
  try
  {
    ((void (*)(void))Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement)();
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v62) = 0;
    StringFromHive = Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(*(_QWORD *)(a1 + 168), 1, (void **)&v62);
    if ( (StringFromHive & 0x80000000) == 0 )
    {
      std::wstring::wstring(v64, word_1802EBAA0);
      v67 = 0x200000;
      v68 = 0LL;
      v13 = &v62;
      if ( si128.m128i_i64[1] >= 8uLL )
        v13 = (__int128 *)v62;
      v54.m128i_i64[0] = (__int64)v13;
      v54.m128i_i64[1] = si128.m128i_i64[0];
      appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v64, &v54, v11, v12);
      v15 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
      v54 = *a2;
      Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v54, v16, v17);
      v18 = v64;
      if ( v66 >= 8 )
        v18 = (char **)v64[0];
      v19 = v65;
      v54.m128i_i64[0] = (__int64)L"name";
      v54.m128i_i64[1] = 4LL;
      v56 = v54;
      Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(&v54, v9, &v56);
      v20 = (*(__int64 (__fastcall **)(__int64, char **, _QWORD))(*(_QWORD *)v54.m128i_i64[0] + 80LL))(
              v54.m128i_i64[0],
              v18,
              v19);
      StringFromHive = 0;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x38,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
          (const char *)(unsigned int)v20,
          lpReserved);
      }
      else
      {
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v54);
        std::wstring::_Tidy_deallocate((__int64)v64);
        std::wstring::_Tidy_deallocate((__int64)&v62);
        hKey = 0LL;
        v21 = (__m128i *)v59.m128i_i64[0];
        v54 = *(__m128i *)v59.m128i_i64[0];
        v23 = Microsoft::Diagnostics::Utils::Registry::OpenKey(*(HKEY *)(a1 + 168));
        if ( (v23 & 0x80000000) != 0 )
        {
          Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v64);
          v59.m128i_i8[0] = 1;
          *(__int32 *)((char *)v59.m128i_i32 + 2) = 0x10000;
          v59.m128i_i16[3] = 32;
          v59.m128i_i64[1] = 0LL;
          v38 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)v64, L"Open key failed: 0x");
          v54 = v59;
          v39 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v38, &v54);
          Microsoft::Diagnostics::WideStringStream::operator<<(v39, v23, v40);
          v59.m128i_i8[0] = 1;
          *(__int32 *)((char *)v59.m128i_i32 + 2) = 0x10000;
          v59.m128i_i16[3] = 32;
          v59.m128i_i64[1] = 0LL;
          v56.m128i_i8[0] = 1;
          *(__int32 *)((char *)v56.m128i_i32 + 2) = 0;
          v56.m128i_i16[3] = 32;
          v56.m128i_i64[1] = 0LL;
          v41 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  (unsigned __int64 *)(a3 + 152),
                  L"Open key failed: 0x");
          v54 = v59;
          v42 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v41, &v54);
          v44 = Microsoft::Diagnostics::WideStringStream::operator<<(v42, v23, v43);
          v54 = v56;
          v45 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v44, &v54);
          Microsoft::Diagnostics::WideStringStream::operator<<(v45, L"\r\n");
          v46 = v64;
          if ( v66 >= 8 )
            v46 = (char **)v64[0];
          v54.m128i_i64[0] = (__int64)v46;
          v54.m128i_i64[1] = v65;
          v56.m128i_i64[0] = (__int64)L"error";
          v56.m128i_i64[1] = 5LL;
          Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, &v56, &v54);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC3,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)v23,
            lpReserved);
          std::wstring::_Tidy_deallocate((__int64)v64);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v61);
          return v23;
        }
        if ( !*(_BYTE *)(a1 + 176) )
          goto LABEL_10;
        v54.m128i_i64[0] = (__int64)L"sddl";
        v54.m128i_i64[1] = 4LL;
        v56 = v54;
        Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(&v54, v9, &v56);
        v8 = 7;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v62) = 0;
        v34 = Microsoft::Diagnostics::Utils::Os::QueryObjectSecurityDescriptorAsString(hKey, SE_REGISTRY_KEY, &v62);
        StringFromHive = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA88,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)(unsigned int)v34,
            lpReserved);
          Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v64);
          v56.m128i_i8[0] = 1;
          *(__int32 *)((char *)v56.m128i_i32 + 2) = 0x10000;
          v56.m128i_i16[3] = 32;
          v56.m128i_i64[1] = 0LL;
          v47 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)v64, L"Query SDDL failed: 0x");
          v48 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v47, &v56);
          Microsoft::Diagnostics::WideStringStream::operator<<(v48, StringFromHive, v49);
          Microsoft::Diagnostics::XmlWriterAutoElement::WriteString(&v54, v64);
          std::wstring::_Tidy_deallocate((__int64)v64);
LABEL_33:
          std::wstring::_Tidy_deallocate((__int64)&v62);
          Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v54);
LABEL_10:
          v24 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValues(v22, &hKey, a3, a5);
          if ( v24 == -2017128358 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xDE,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)0x87C5105ALL,
              lpReserved);
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
            Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v61);
            return 2277838938LL;
          }
          else
          {
            if ( v24 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xDF,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                (const char *)(unsigned int)v24);
            if ( v55 )
            {
              for ( i = 0; ; ++i )
              {
                cchName = 260;
                v26 = RegEnumKeyExW(hKey, i, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
                if ( v26 == 259 )
                  break;
                if ( v26 )
                {
                  v50 = wil::details::in1diag3::Return_Win32(
                          retaddr,
                          (void *)0xF4,
                          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                          (const char *)v26,
                          lpReserveda);
                  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
                  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v61);
                  return v50;
                }
                v27 = **(void ***)(a3 + 200);
                if ( v27 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v27, 0) )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xFD,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                    (const char *)0x87C5105ALL,
                    lpReserveda);
                  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
                  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v61);
                  return 2277838938LL;
                }
                std::wstring::wstring(v64, L"\\");
                v56 = *v21;
                Src[2] = 0LL;
                Src[3] = (char *)7;
                LOWORD(Src[0]) = 0;
                v60 = v8 | 8;
                std::wstring::append<std::wstring_view,void>(Src, &v56);
                std::wstring::append(Src, v64);
                v28 = std::wstring::append(Src, Name);
                si128 = 0uLL;
                v62 = *(_OWORD *)v28;
                si128 = *((__m128i *)v28 + 1);
                v28[2] = 0LL;
                v28[3] = (char *)7;
                *(_WORD *)v28 = 0;
                v60 = v8 | 0x18;
                v30 = &v62;
                if ( si128.m128i_i64[1] >= 8uLL )
                  v30 = (__int128 *)v62;
                v54.m128i_i64[0] = (__int64)v30;
                v54.m128i_i64[1] = si128.m128i_i64[0];
                v56 = v54;
                LOBYTE(v29) = 1;
                v31 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKey(a1, (unsigned int)&v56, a3, v29, a5);
                std::wstring::_Tidy_deallocate((__int64)&v62);
                v8 = v8 & 0xFFFFFFE7 | 0x10;
                std::wstring::_Tidy_deallocate((__int64)Src);
                std::wstring::_Tidy_deallocate((__int64)v64);
                if ( v31 == -2017128358 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x105,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                    (const char *)0x87C5105ALL,
                    lpReservedb);
                  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
                  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v61);
                  return 2277838938LL;
                }
                if ( v31 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x106,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                    (const char *)(unsigned int)v31);
                v21 = (__m128i *)v59.m128i_i64[0];
              }
            }
            if ( hKey )
              RegCloseKey(hKey);
            Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v61);
            return 0LL;
          }
        }
        v35 = &v62;
        if ( si128.m128i_i64[1] >= 8uLL )
          v35 = (__int128 *)v62;
        v36 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v54.m128i_i64[0] + 224LL))(
                v54.m128i_i64[0],
                v35);
        v37 = retaddr;
        if ( v36 >= 0 )
          goto LABEL_33;
      }
      wil::details::in1diag3::Throw_Hr(
        v37,
        (void *)0x2C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
        (const char *)(unsigned int)v36,
        lpReserved);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)StringFromHive,
      lpReserved);
    std::wstring::_Tidy_deallocate((__int64)&v62);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v61);
    result = StringFromHive;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10E,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v32);
  }
  return result;
}
