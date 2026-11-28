/*
 * XREFs of ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18023834C
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x180238B4C (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023950C (--0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802395C0 (--1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239650 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239C48 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A430 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A61C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023A92C (-InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023AC70 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature(__int128 *a1, __int64 a2)
{
  int Element; // eax
  unsigned int InnerText; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  int CurrentElementName; // eax
  int *v9; // rax
  __int128 v10; // xmm8
  int *v11; // rax
  __int128 v12; // xmm7
  int *v13; // rax
  __int128 v14; // xmm6
  int *v15; // rax
  __int128 v16; // xmm6
  int *v17; // rax
  __int128 v18; // xmm6
  int *v19; // rax
  int v21[4]; // [rsp+20h] [rbp-E0h]
  int v22[4]; // [rsp+20h] [rbp-E0h]
  int v23[4]; // [rsp+20h] [rbp-E0h]
  __int128 v24; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v25; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v26; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v27; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v28; // [rsp+70h] [rbp-90h]
  __int128 v29; // [rsp+80h] [rbp-80h]
  __int128 v30; // [rsp+90h] [rbp-70h]
  __int128 v31; // [rsp+A0h] [rbp-60h]
  __int128 v32; // [rsp+B0h] [rbp-50h]
  __int128 v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+D0h] [rbp-30h]
  int v35[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v36; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v37; // [rsp+F0h] [rbp-10h]
  _BYTE v38[64]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v34 = -2LL;
  Microsoft::Diagnostics::XMLFacade::XMLFacade((Microsoft::Diagnostics::XMLFacade *)v38);
  v26 = *a1;
  if ( (int)Microsoft::Diagnostics::XMLFacade::InitializeFromFile(v38, &v26) < 0 )
    goto LABEL_42;
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v38);
  InnerText = Element;
  if ( Element < 0 )
  {
    v6 = (unsigned int)Element;
    v7 = 141LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)v6);
    goto LABEL_45;
  }
  CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v38, v35);
  InnerText = CurrentElementName;
  if ( CurrentElementName < 0 )
  {
    v6 = (unsigned int)CurrentElementName;
    v7 = 142LL;
    goto LABEL_10;
  }
  v9 = v35;
  if ( v37 >= 8 )
    v9 = *(int **)v35;
  *(_QWORD *)v21 = v9;
  *(_QWORD *)&v21[2] = v36;
  v26 = *(_OWORD *)v21;
  *(_QWORD *)v21 = L"diagrules";
  *(_QWORD *)&v21[2] = 9LL;
  v27 = *(_OWORD *)v21;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v27, (__int64)&v26) )
  {
    InnerText = -2147418113;
    v6 = 2147549183LL;
    v7 = 143LL;
    goto LABEL_10;
  }
  if ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v38) < 0 )
  {
LABEL_41:
    std::wstring::_Tidy_deallocate((__int64)v35);
LABEL_42:
    InnerText = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_43;
  }
  *(_QWORD *)v22 = L"Signature";
  *(_QWORD *)&v22[2] = 9LL;
  v10 = *(_OWORD *)v22;
  while ( 1 )
  {
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v38, v35);
    v11 = v35;
    if ( v37 >= 8 )
      v11 = *(int **)v35;
    *(_QWORD *)v23 = v11;
    *(_QWORD *)&v23[2] = v36;
    v24 = *(_OWORD *)v23;
    v25 = v10;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v25, (__int64)&v24) )
      break;
    Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v38);
LABEL_40:
    if ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v38) < 0 )
      goto LABEL_41;
  }
  if ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v38) < 0 )
  {
LABEL_34:
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v38, v35);
    *(_QWORD *)&v27 = L"Signature";
    *((_QWORD *)&v27 + 1) = 9LL;
    v18 = v27;
    while ( 1 )
    {
      v19 = v35;
      if ( v37 >= 8 )
        v19 = *(int **)v35;
      *(_QWORD *)&v26 = v19;
      *((_QWORD *)&v26 + 1) = v36;
      v25 = v26;
      v24 = v18;
      if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v24, (__int64)&v25) )
        break;
      Microsoft::Diagnostics::XMLFacade::ExitCurrentElement((Microsoft::Diagnostics::XMLFacade *)v38);
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v38, v35);
    }
    goto LABEL_40;
  }
  *(_QWORD *)&v28 = L"Object";
  *((_QWORD *)&v28 + 1) = 6LL;
  v12 = v28;
  while ( 1 )
  {
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v38, v35);
    v13 = v35;
    if ( v37 >= 8 )
      v13 = *(int **)v35;
    *(_QWORD *)&v29 = v13;
    *((_QWORD *)&v29 + 1) = v36;
    v25 = v29;
    v24 = v12;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v24, (__int64)&v25) )
      break;
    Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v38);
LABEL_33:
    if ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v38) < 0 )
      goto LABEL_34;
  }
  if ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v38) < 0 )
  {
LABEL_27:
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v38, v35);
    *(_QWORD *)&v32 = L"Object";
    *((_QWORD *)&v32 + 1) = 6LL;
    v16 = v32;
    while ( 1 )
    {
      v17 = v35;
      if ( v37 >= 8 )
        v17 = *(int **)v35;
      *(_QWORD *)&v33 = v17;
      *((_QWORD *)&v33 + 1) = v36;
      v25 = v33;
      v24 = v16;
      if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v24, (__int64)&v25) )
        break;
      Microsoft::Diagnostics::XMLFacade::ExitCurrentElement((Microsoft::Diagnostics::XMLFacade *)v38);
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v38, v35);
    }
    goto LABEL_33;
  }
  *(_QWORD *)&v30 = L"CounterSignature";
  *((_QWORD *)&v30 + 1) = 16LL;
  v14 = v30;
  while ( 1 )
  {
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v38, v35);
    v15 = v35;
    if ( v37 >= 8 )
      v15 = *(int **)v35;
    *(_QWORD *)&v31 = v15;
    *((_QWORD *)&v31 + 1) = v36;
    v25 = v31;
    v24 = v14;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v24, (__int64)&v25) )
      break;
    Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v38);
    if ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v38) < 0 )
      goto LABEL_27;
  }
  InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(v38, a2);
LABEL_45:
  std::wstring::_Tidy_deallocate((__int64)v35);
LABEL_43:
  Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v38);
  return InnerText;
}
