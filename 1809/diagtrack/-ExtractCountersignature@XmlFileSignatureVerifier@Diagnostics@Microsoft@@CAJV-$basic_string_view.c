/*
 * XREFs of ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021FBDC
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1802203A0 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021DD7C (--0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021DE30 (--1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021F19C (-InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021F518 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature(__int128 *a1, _QWORD *a2)
{
  __int64 v4; // rdx
  const GUID *v5; // r8
  const GUID *v6; // r9
  int Element; // eax
  unsigned int InnerText; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  int CurrentElementName; // eax
  char *v12; // rax
  __int128 v13; // xmm8
  char *v14; // rax
  __int128 v15; // xmm7
  char *v16; // rax
  __int128 v17; // xmm6
  char *v18; // rax
  __int128 v19; // xmm6
  char *v20; // rax
  __int128 v21; // xmm6
  char *v22; // rax
  int v24[4]; // [rsp+20h] [rbp-E0h]
  int v25[4]; // [rsp+20h] [rbp-E0h]
  int v26[4]; // [rsp+20h] [rbp-E0h]
  __int128 v27; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v28; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v29; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v30; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v31; // [rsp+70h] [rbp-90h]
  __int128 v32; // [rsp+80h] [rbp-80h]
  __int128 v33; // [rsp+90h] [rbp-70h]
  __int128 v34; // [rsp+A0h] [rbp-60h]
  __int128 v35; // [rsp+B0h] [rbp-50h]
  __int128 v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+D0h] [rbp-30h]
  char v38[16]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v39; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v40; // [rsp+F0h] [rbp-10h]
  _BYTE v41[64]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v37 = -2LL;
  Microsoft::Diagnostics::XMLFacade::XMLFacade((Microsoft::Diagnostics::XMLFacade *)v41);
  v29 = *a1;
  if ( (int)Microsoft::Diagnostics::XMLFacade::InitializeFromFile((__int64)v41, (const void **)&v29) < 0 )
    goto LABEL_42;
  v39 = 0LL;
  v40 = 7LL;
  *(_WORD *)v38 = 0;
  Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v41);
  InnerText = Element;
  if ( Element < 0 )
  {
    v9 = (unsigned int)Element;
    v10 = 138LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)v9);
    goto LABEL_45;
  }
  CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v41, v38);
  InnerText = CurrentElementName;
  if ( CurrentElementName < 0 )
  {
    v9 = (unsigned int)CurrentElementName;
    v10 = 139LL;
    goto LABEL_10;
  }
  v12 = v38;
  if ( v40 >= 8 )
    v12 = *(char **)v38;
  *(_QWORD *)v24 = v12;
  *(_QWORD *)&v24[2] = v39;
  v29 = *(_OWORD *)v24;
  *(_QWORD *)v24 = L"diagrules";
  *(_QWORD *)&v24[2] = 9LL;
  v30 = *(_OWORD *)v24;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v30, &v29) )
  {
    InnerText = -2147418113;
    v9 = 2147549183LL;
    v10 = 140LL;
    goto LABEL_10;
  }
  if ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v41) < 0 )
  {
LABEL_41:
    std::wstring::_Tidy_deallocate((__int64)v38);
LABEL_42:
    InnerText = -2147418113;
    goto LABEL_43;
  }
  *(_QWORD *)v25 = L"Signature";
  *(_QWORD *)&v25[2] = 9LL;
  v13 = *(_OWORD *)v25;
  while ( 1 )
  {
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v41, v38);
    v14 = v38;
    if ( v40 >= 8 )
      v14 = *(char **)v38;
    *(_QWORD *)v26 = v14;
    *(_QWORD *)&v26[2] = v39;
    v27 = *(_OWORD *)v26;
    v28 = v13;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v28, &v27) )
      break;
    Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v41);
LABEL_40:
    if ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v41) < 0 )
      goto LABEL_41;
  }
  if ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v41) < 0 )
  {
LABEL_34:
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v41, v38);
    *(_QWORD *)&v30 = L"Signature";
    *((_QWORD *)&v30 + 1) = 9LL;
    v21 = v30;
    while ( 1 )
    {
      v22 = v38;
      if ( v40 >= 8 )
        v22 = *(char **)v38;
      *(_QWORD *)&v29 = v22;
      *((_QWORD *)&v29 + 1) = v39;
      v28 = v29;
      v27 = v21;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v27, &v28) )
        break;
      Microsoft::Diagnostics::XMLFacade::ExitCurrentElement((Microsoft::Diagnostics::XMLFacade *)v41);
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v41, v38);
    }
    goto LABEL_40;
  }
  *(_QWORD *)&v31 = L"Object";
  *((_QWORD *)&v31 + 1) = 6LL;
  v15 = v31;
  while ( 1 )
  {
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v41, v38);
    v16 = v38;
    if ( v40 >= 8 )
      v16 = *(char **)v38;
    *(_QWORD *)&v32 = v16;
    *((_QWORD *)&v32 + 1) = v39;
    v28 = v32;
    v27 = v15;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v27, &v28) )
      break;
    Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v41);
LABEL_33:
    if ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v41) < 0 )
      goto LABEL_34;
  }
  if ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v41) < 0 )
  {
LABEL_27:
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v41, v38);
    *(_QWORD *)&v35 = L"Object";
    *((_QWORD *)&v35 + 1) = 6LL;
    v19 = v35;
    while ( 1 )
    {
      v20 = v38;
      if ( v40 >= 8 )
        v20 = *(char **)v38;
      *(_QWORD *)&v36 = v20;
      *((_QWORD *)&v36 + 1) = v39;
      v28 = v36;
      v27 = v19;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v27, &v28) )
        break;
      Microsoft::Diagnostics::XMLFacade::ExitCurrentElement((Microsoft::Diagnostics::XMLFacade *)v41);
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v41, v38);
    }
    goto LABEL_33;
  }
  *(_QWORD *)&v33 = L"CounterSignature";
  *((_QWORD *)&v33 + 1) = 16LL;
  v17 = v33;
  while ( 1 )
  {
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v41, v38);
    v18 = v38;
    if ( v40 >= 8 )
      v18 = *(char **)v38;
    *(_QWORD *)&v34 = v18;
    *((_QWORD *)&v34 + 1) = v39;
    v28 = v34;
    v27 = v17;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v27, &v28) )
      break;
    Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v41);
    if ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v41) < 0 )
      goto LABEL_27;
  }
  InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)v41, a2);
LABEL_45:
  std::wstring::_Tidy_deallocate((__int64)v38);
LABEL_43:
  Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v41, v4, v5, v6);
  return InnerText;
}
