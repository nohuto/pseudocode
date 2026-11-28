/*
 * XREFs of ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180268C10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18004434C (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x18004F50C (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180058828 (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18005D8EC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_KE_N@Z @ 0x180065274 (--$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_.c)
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x1800722C4 (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKE_N@Z @ 0x18009A468 (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800BB508 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?ConvertStringToRegistryType@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18016F3E0 (-ConvertStringToRegistryType@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180269EA0 (-SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$.c)
 *     ?SetValueRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@KK@Z @ 0x18026A278 (-SetValueRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SetRegKeyActionDef::Execute(__int64 a1)
{
  const WCHAR *v2; // r14
  const WCHAR *v3; // rcx
  __int64 v4; // rax
  int appended; // eax
  int v6; // edi
  const WCHAR *v7; // rsi
  const WCHAR *v8; // rcx
  EVENT_DATA_DESCRIPTOR *v9; // rax
  EVENT_DATA_DESCRIPTOR *v10; // rcx
  EVENT_DATA_DESCRIPTOR *v11; // rax
  EVENT_DATA_DESCRIPTOR *v12; // rax
  int v13; // eax
  EVENT_DATA_DESCRIPTOR *v14; // rcx
  EVENT_DATA_DESCRIPTOR *v15; // rax
  EVENT_DATA_DESCRIPTOR *v16; // rax
  EVENT_DATA_DESCRIPTOR *v17; // rcx
  EVENT_DATA_DESCRIPTOR *v18; // rax
  EVENT_DATA_DESCRIPTOR *v19; // rax
  __int64 v20; // rcx
  EVENT_DATA_DESCRIPTOR *v21; // rax
  EVENT_DATA_DESCRIPTOR *v22; // rax
  EVENT_DATA_DESCRIPTOR *v23; // rcx
  EVENT_DATA_DESCRIPTOR *v24; // rax
  EVENT_DATA_DESCRIPTOR *v25; // rcx
  EVENT_DATA_DESCRIPTOR *v26; // rax
  EVENT_DATA_DESCRIPTOR *v27; // rax
  EVENT_DATA_DESCRIPTOR *v28; // rcx
  EVENT_DATA_DESCRIPTOR *v29; // rax
  EVENT_DATA_DESCRIPTOR *v30; // rcx
  EVENT_DATA_DESCRIPTOR *v31; // rax
  EVENT_DATA_DESCRIPTOR *v32; // rax
  const WCHAR *v33; // rdx
  const WCHAR *v34; // rdx
  LPCGUID v35; // r8
  LPCGUID v36; // r9
  int cData; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v40; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v41; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v42; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v43; // [rsp+78h] [rbp-90h]
  _QWORD v44[2]; // [rsp+80h] [rbp-88h] BYREF
  EVENT_DATA_DESCRIPTOR *v45; // [rsp+90h] [rbp-78h]
  unsigned __int64 v46; // [rsp+98h] [rbp-70h]
  _BYTE pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v48[16]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v49[16]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v50[16]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v51[16]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v52; // [rsp+108h] [rbp+0h]
  int v53; // [rsp+110h] [rbp+8h]
  int v54; // [rsp+114h] [rbp+Ch]
  int *v55; // [rsp+118h] [rbp+10h]
  int v56; // [rsp+120h] [rbp+18h]
  int v57; // [rsp+124h] [rbp+1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v43 = -2LL;
  std::wstring::wstring((__int64)v44, (const void **)&off_1802A4080);
  v2 = (const WCHAR *)(a1 + 104);
  v3 = (const WCHAR *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v3 = *(const WCHAR **)v2;
  v4 = *(_QWORD *)(a1 + 120);
  *(_QWORD *)&v41 = v3;
  *((_QWORD *)&v41 + 1) = v4;
  *(_OWORD *)pData_8 = v41;
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(v44, (__int64)pData_8);
  v6 = appended;
  if ( appended < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
      (const char *)(unsigned int)appended);
    goto LABEL_62;
  }
  LODWORD(v41) = 0;
  v7 = (const WCHAR *)(a1 + 168);
  v8 = (const WCHAR *)(a1 + 168);
  if ( *(_QWORD *)(a1 + 192) >= 8uLL )
    v8 = *(const WCHAR **)v7;
  v9 = *(EVENT_DATA_DESCRIPTOR **)(a1 + 184);
  pData_8[0] = (EVENT_DATA_DESCRIPTOR *)v8;
  pData_8[1] = v9;
  Microsoft::Diagnostics::Utils::Xml::ConvertStringToRegistryType((__int128 *)pData_8, &v41);
  switch ( (_DWORD)v41 )
  {
    case 1:
      v28 = (EVENT_DATA_DESCRIPTOR *)(a1 + 200);
      if ( *(_QWORD *)(a1 + 224) >= 8uLL )
        v28 = *(EVENT_DATA_DESCRIPTOR **)(a1 + 200);
      v29 = *(EVENT_DATA_DESCRIPTOR **)(a1 + 216);
      pData_8[0] = v28;
      pData_8[1] = v29;
      v42 = *(_OWORD *)pData_8;
      v30 = (EVENT_DATA_DESCRIPTOR *)(a1 + 136);
      if ( *(_QWORD *)(a1 + 160) >= 8uLL )
        v30 = *(EVENT_DATA_DESCRIPTOR **)(a1 + 136);
      v31 = *(EVENT_DATA_DESCRIPTOR **)(a1 + 152);
      pData_8[0] = v30;
      pData_8[1] = v31;
      v41 = *(_OWORD *)pData_8;
      v32 = (EVENT_DATA_DESCRIPTOR *)v44;
      if ( v46 >= 8 )
        v32 = (EVENT_DATA_DESCRIPTOR *)v44[0];
      pData_8[0] = v32;
      pData_8[1] = v45;
      v13 = Microsoft::Diagnostics::Utils::Registry::SetString(
              HKEY_LOCAL_MACHINE,
              (__int64)pData_8,
              (const void **)&v41,
              (__int64 *)&v42,
              *(unsigned __int8 *)(a1 + 232));
      goto LABEL_50;
    case 2:
      v23 = (EVENT_DATA_DESCRIPTOR *)(a1 + 200);
      if ( *(_QWORD *)(a1 + 224) >= 8uLL )
        v23 = *(EVENT_DATA_DESCRIPTOR **)(a1 + 200);
      v24 = *(EVENT_DATA_DESCRIPTOR **)(a1 + 216);
      pData_8[0] = v23;
      pData_8[1] = v24;
      v42 = *(_OWORD *)pData_8;
      v25 = (EVENT_DATA_DESCRIPTOR *)(a1 + 136);
      if ( *(_QWORD *)(a1 + 160) >= 8uLL )
        v25 = *(EVENT_DATA_DESCRIPTOR **)(a1 + 136);
      v26 = *(EVENT_DATA_DESCRIPTOR **)(a1 + 152);
      pData_8[0] = v25;
      pData_8[1] = v26;
      v41 = *(_OWORD *)pData_8;
      v27 = (EVENT_DATA_DESCRIPTOR *)v44;
      if ( v46 >= 8 )
        v27 = (EVENT_DATA_DESCRIPTOR *)v44[0];
      pData_8[0] = v27;
      pData_8[1] = v45;
      v13 = Microsoft::Diagnostics::Utils::Registry::SetExpandString(
              (int)v25,
              (int)pData_8,
              (int)&v41,
              (int)&v42,
              *(unsigned __int8 *)(a1 + 232));
      goto LABEL_50;
    case 3:
      gslp::container_to_bytes<std::wstring>((__int64 *)&v42, (__int64 *)(a1 + 200));
      v20 = a1 + 136;
      if ( *(_QWORD *)(a1 + 160) >= 8uLL )
        v20 = *(_QWORD *)(a1 + 136);
      v21 = *(EVENT_DATA_DESCRIPTOR **)(a1 + 152);
      pData_8[0] = (EVENT_DATA_DESCRIPTOR *)v20;
      pData_8[1] = v21;
      v41 = *(_OWORD *)pData_8;
      v22 = (EVENT_DATA_DESCRIPTOR *)v44;
      if ( v46 >= 8 )
        v22 = (EVENT_DATA_DESCRIPTOR *)v44[0];
      pData_8[0] = v22;
      pData_8[1] = v45;
      v13 = Microsoft::Diagnostics::Utils::Registry::SetBinary(
              v20,
              (__int64)pData_8,
              (const void **)&v41,
              (__int64 *)&v42,
              *(unsigned __int8 *)(a1 + 232));
      goto LABEL_50;
    case 4:
      v6 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>((_QWORD *)(a1 + 200));
      v40 = v6;
      if ( v6 < 0 )
        goto LABEL_51;
      v17 = (EVENT_DATA_DESCRIPTOR *)(a1 + 136);
      if ( *(_QWORD *)(a1 + 160) >= 8uLL )
        v17 = *(EVENT_DATA_DESCRIPTOR **)(a1 + 136);
      v18 = *(EVENT_DATA_DESCRIPTOR **)(a1 + 152);
      pData_8[0] = v17;
      pData_8[1] = v18;
      v42 = *(_OWORD *)pData_8;
      v19 = (EVENT_DATA_DESCRIPTOR *)v44;
      if ( v46 >= 8 )
        v19 = (EVENT_DATA_DESCRIPTOR *)v44[0];
      pData_8[0] = v19;
      pData_8[1] = v45;
      v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              (__int64)pData_8,
              (const void **)&v42,
              v41,
              *(unsigned __int8 *)(a1 + 232));
      goto LABEL_50;
    case 7:
      gslp::container_to_bytes<std::wstring>((__int64 *)&v42, (__int64 *)(a1 + 200));
      v14 = (EVENT_DATA_DESCRIPTOR *)(a1 + 136);
      if ( *(_QWORD *)(a1 + 160) >= 8uLL )
        v14 = *(EVENT_DATA_DESCRIPTOR **)(a1 + 136);
      v15 = *(EVENT_DATA_DESCRIPTOR **)(a1 + 152);
      pData_8[0] = v14;
      pData_8[1] = v15;
      v41 = *(_OWORD *)pData_8;
      v16 = (EVENT_DATA_DESCRIPTOR *)v44;
      if ( v46 >= 8 )
        v16 = (EVENT_DATA_DESCRIPTOR *)v44[0];
      pData_8[0] = v16;
      pData_8[1] = v45;
      v13 = Microsoft::Diagnostics::Utils::Registry::SetValueRaw(
              (int)v14,
              (int)pData_8,
              (int)&v41,
              (int)&v42,
              cData,
              *(unsigned __int8 *)(a1 + 232));
      goto LABEL_50;
    case 0xB:
      v6 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned __int64>((_QWORD *)(a1 + 200));
      v40 = v6;
      if ( v6 < 0 )
        goto LABEL_51;
      v10 = (EVENT_DATA_DESCRIPTOR *)(a1 + 136);
      if ( *(_QWORD *)(a1 + 160) >= 8uLL )
        v10 = *(EVENT_DATA_DESCRIPTOR **)(a1 + 136);
      v11 = *(EVENT_DATA_DESCRIPTOR **)(a1 + 152);
      pData_8[0] = v10;
      pData_8[1] = v11;
      v42 = *(_OWORD *)pData_8;
      v12 = (EVENT_DATA_DESCRIPTOR *)v44;
      if ( v46 >= 8 )
        v12 = (EVENT_DATA_DESCRIPTOR *)v44[0];
      pData_8[0] = v12;
      pData_8[1] = v45;
      v13 = Microsoft::Diagnostics::Utils::Registry::SetQword(
              HKEY_LOCAL_MACHINE,
              (__int64)pData_8,
              (const void **)&v42,
              v41,
              *(unsigned __int8 *)(a1 + 232));
LABEL_50:
      v40 = v13;
      v6 = v13;
      goto LABEL_51;
  }
  v6 = -2017128356;
  v40 = -2017128356;
LABEL_51:
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
  {
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v2 = *(const WCHAR **)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v2);
    v33 = (const WCHAR *)(a1 + 136);
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v33 = *(const WCHAR **)v33;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v33);
    if ( *(_QWORD *)(a1 + 192) >= 8uLL )
      v7 = *(const WCHAR **)v7;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, v7);
    v34 = (const WCHAR *)(a1 + 200);
    if ( *(_QWORD *)(a1 + 224) >= 8uLL )
      v34 = *(const WCHAR **)v34;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v34);
    v52 = a1 + 232;
    v53 = 1;
    v54 = 0;
    v55 = &v40;
    v56 = 4;
    v57 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802EBB82, v35, v36, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    v6 = v40;
  }
LABEL_62:
  std::wstring::_Tidy_deallocate((__int64)v44);
  return (unsigned int)v6;
}
