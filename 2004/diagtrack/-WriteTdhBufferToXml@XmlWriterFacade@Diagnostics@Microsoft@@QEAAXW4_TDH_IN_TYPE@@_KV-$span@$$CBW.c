/*
 * XREFs of ?WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18026B77C
 * Callers:
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180284F80 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180022970 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071478 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800721BC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800725CC (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$WriteInfoElement@D@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBD_N@Z @ 0x18026AAB4 (--$WriteInfoElement@D@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@F@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBF_N@Z @ 0x18026ABD8 (--$WriteInfoElement@F@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@H@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBH_N@Z @ 0x18026AD1C (--$WriteInfoElement@H@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBJ_N@Z @ 0x18026AE40 (--$WriteInfoElement@J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBK_N@Z @ 0x18026AF64 (--$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@M@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBM_N@Z @ 0x18026B0D4 (--$WriteInfoElement@M@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@N@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBN_N@Z @ 0x18026B1FC (--$WriteInfoElement@N@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV34@_N@Z @ 0x18026B324 (--$WriteInfoElement@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@XmlWriterFacade@Diagnos.c)
 *     ??$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_J_N@Z @ 0x18026B454 (--$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ??$WriteInfoElement@_K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_K_N@Z @ 0x18026B578 (--$WriteInfoElement@_K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteTdhBufferToXml(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r14
  unsigned int v7; // ecx
  const wchar_t *v8; // rax
  __m128i v9; // xmm0
  __m128i v10; // xmm1
  unsigned int *v11; // r9
  __m128i v12; // xmm0
  __m128i v13; // xmm1
  _QWORD *v14; // rax
  const wchar_t *v15; // rax
  unsigned __int16 *v16; // rbx
  char v17; // [rsp+20h] [rbp-59h]
  char v18; // [rsp+20h] [rbp-59h]
  __m128i v19; // [rsp+30h] [rbp-49h] BYREF
  __m128i v20; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v21[4]; // [rsp+50h] [rbp-29h] BYREF
  __m128i v22; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v23[4]; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v6 = a1;
  switch ( a2 )
  {
    case 3:
      if ( a3 != 1 || *(__int64 *)a4 < 1 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x63,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F);
        __debugbreak();
      }
      v22.m128i_i64[0] = (__int64)L"int8";
      v22.m128i_i64[1] = 4LL;
      v19.m128i_i64[0] = (__int64)L"info";
      v19.m128i_i64[1] = 4LL;
      v20 = v22;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<char>(
        a1,
        (__int128 *)v19.m128i_i8,
        (__int128 *)v20.m128i_i8);
      return;
    case 4:
      if ( a3 != 1 || *(__int64 *)a4 < 1 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x6C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F);
        __debugbreak();
      }
      v7 = **(unsigned __int8 **)(a4 + 8);
      v8 = L"uint8";
      v19.m128i_i64[1] = 5LL;
LABEL_10:
      v19.m128i_i64[0] = (__int64)v8;
      v22.m128i_i64[0] = (__int64)L"info";
      v22.m128i_i64[1] = 4LL;
      v9 = v19;
      v10 = v22;
      v21[0] = v7;
      v17 = 0;
      v11 = v21;
      a1 = v6;
LABEL_84:
      v20 = v9;
      v19 = v10;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
        a1,
        (__int128 *)v19.m128i_i8,
        (__int128 *)v20.m128i_i8,
        v11,
        v17);
      return;
    case 5:
      if ( a3 != 2 || *(__int64 *)a4 < 2 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x71,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F);
        __debugbreak();
      }
      v19.m128i_i64[0] = (__int64)L"int16";
      v19.m128i_i64[1] = 5LL;
      v22.m128i_i64[0] = (__int64)L"info";
      v22.m128i_i64[1] = 4LL;
      v20 = v19;
      v19 = v22;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<short>(a1, &v19, &v20);
      return;
    case 6:
      if ( a3 != 2 || *(__int64 *)a4 < 2 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x7A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F);
        __debugbreak();
      }
      v7 = **(unsigned __int16 **)(a4 + 8);
      v8 = L"uint16";
      v19.m128i_i64[1] = 6LL;
      goto LABEL_10;
    case 7:
      if ( a3 != 4 || *(__int64 *)a4 < 4 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x7F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F);
        __debugbreak();
      }
      v19.m128i_i64[0] = (__int64)L"int32";
      v19.m128i_i64[1] = 5LL;
      v22.m128i_i64[0] = (__int64)L"info";
      v22.m128i_i64[1] = 4LL;
      v20 = v19;
      v19 = v22;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<long>(
        a1,
        (__int128 *)v19.m128i_i8,
        (__int128 *)v20.m128i_i8);
      return;
    case 8:
      if ( a3 != 4 || *(__int64 *)a4 < 4 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x84,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F);
        __debugbreak();
      }
      v19.m128i_i64[0] = (__int64)L"uint32";
      v19.m128i_i64[1] = 6LL;
      v22.m128i_i64[0] = (__int64)L"info";
      v22.m128i_i64[1] = 4LL;
      v9 = v19;
      v10 = v22;
      v17 = 0;
LABEL_83:
      v11 = *(unsigned int **)(a4 + 8);
      goto LABEL_84;
    case 9:
      if ( a3 != 8 || *(__int64 *)a4 < 8 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x89,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F);
        __debugbreak();
      }
      v19.m128i_i64[0] = (__int64)L"int64";
      v19.m128i_i64[1] = 5LL;
      v22.m128i_i64[0] = (__int64)L"info";
      v22.m128i_i64[1] = 4LL;
      v20 = v19;
      v19 = v22;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>(
        a1,
        (__int128 *)v19.m128i_i8,
        (__int128 *)v20.m128i_i8);
      return;
    case 10:
      if ( a3 != 8 || *(__int64 *)a4 < 8 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x8E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F);
        __debugbreak();
      }
      v19.m128i_i64[0] = (__int64)L"uint64";
      v19.m128i_i64[1] = 6LL;
      v22.m128i_i64[0] = (__int64)L"info";
      v22.m128i_i64[1] = 4LL;
      v12 = v19;
      v13 = v22;
      v18 = 0;
      goto LABEL_92;
    case 11:
      if ( a3 != 4 || *(__int64 *)a4 < 4 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x93,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F);
        __debugbreak();
      }
      v19.m128i_i64[0] = (__int64)L"float";
      v19.m128i_i64[1] = 5LL;
      v22.m128i_i64[0] = (__int64)L"info";
      v22.m128i_i64[1] = 4LL;
      v20 = v19;
      v19 = v22;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<float>(
        a1,
        (__int128 *)v19.m128i_i8,
        (__int128 *)v20.m128i_i8);
      return;
    case 12:
      if ( a3 != 8 || *(__int64 *)a4 < 8 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x98,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F);
        __debugbreak();
      }
      v19.m128i_i64[0] = (__int64)L"double";
      v19.m128i_i64[1] = 6LL;
      v22.m128i_i64[0] = (__int64)L"info";
      v22.m128i_i64[1] = 4LL;
      v20 = v19;
      v19 = v22;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<double>(
        a1,
        (__int128 *)v19.m128i_i8,
        (__int128 *)v20.m128i_i8);
      return;
    case 13:
      if ( a3 != 4 || *(__int64 *)a4 < 4 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x9D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F);
        __debugbreak();
      }
      v19.m128i_i64[0] = (__int64)L"bool";
      v19.m128i_i64[1] = 4LL;
      v22.m128i_i64[0] = (__int64)L"info";
      v22.m128i_i64[1] = 4LL;
      v20 = v19;
      v19 = v22;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<int>(
        a1,
        (__int128 *)v19.m128i_i8,
        (__int128 *)v20.m128i_i8);
      return;
  }
  if ( a2 != 15 )
  {
    if ( a2 == 16 )
    {
      if ( a3 != 8 || *(__int64 *)a4 < 8 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xAA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F);
        __debugbreak();
      }
      v15 = L"pointer";
      v20.m128i_i64[1] = 7LL;
    }
    else
    {
      if ( a2 == 17 )
      {
        if ( a3 != 8 || *(__int64 *)a4 < 8 )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0xB3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
            (const char *)0x6F);
          __debugbreak();
        }
        v15 = L"filetime";
        v20.m128i_i64[1] = 8LL;
        v18 = 0;
        goto LABEL_91;
      }
      if ( a2 == 18 )
      {
        v20.m128i_i64[0] = (__int64)L"systemtime";
        v20.m128i_i64[1] = 10LL;
        Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1, (__int64)&v22, (__int128 *)v20.m128i_i8);
        if ( a3 == 16 && *(__int64 *)a4 >= 16 )
        {
          v16 = *(unsigned __int16 **)(a4 + 8);
          v21[0] = *v16;
          v20.m128i_i64[0] = (__int64)L"year";
          v20.m128i_i64[1] = 4LL;
          v19.m128i_i64[0] = (__int64)L"info";
          v19.m128i_i64[1] = 4LL;
          Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
            v6,
            (__int128 *)v19.m128i_i8,
            (__int128 *)v20.m128i_i8,
            v21,
            0);
          v21[0] = v16[1];
          v20.m128i_i64[0] = (__int64)L"month";
          v20.m128i_i64[1] = 5LL;
          v19.m128i_i64[0] = (__int64)L"info";
          v19.m128i_i64[1] = 4LL;
          Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
            v6,
            (__int128 *)v19.m128i_i8,
            (__int128 *)v20.m128i_i8,
            v21,
            0);
          v21[0] = v16[2];
          v20.m128i_i64[0] = (__int64)L"dow";
          v20.m128i_i64[1] = 3LL;
          v19.m128i_i64[0] = (__int64)L"info";
          v19.m128i_i64[1] = 4LL;
          Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
            v6,
            (__int128 *)v19.m128i_i8,
            (__int128 *)v20.m128i_i8,
            v21,
            0);
          v21[0] = v16[3];
          v20.m128i_i64[0] = (__int64)L"day";
          v20.m128i_i64[1] = 3LL;
          v19.m128i_i64[0] = (__int64)L"info";
          v19.m128i_i64[1] = 4LL;
          Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
            v6,
            (__int128 *)v19.m128i_i8,
            (__int128 *)v20.m128i_i8,
            v21,
            0);
          v21[0] = v16[4];
          v20.m128i_i64[0] = (__int64)L"hour";
          v20.m128i_i64[1] = 4LL;
          v19.m128i_i64[0] = (__int64)L"info";
          v19.m128i_i64[1] = 4LL;
          Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
            v6,
            (__int128 *)v19.m128i_i8,
            (__int128 *)v20.m128i_i8,
            v21,
            0);
          v21[0] = v16[5];
          v20.m128i_i64[0] = (__int64)L"minute";
          v20.m128i_i64[1] = 6LL;
          v19.m128i_i64[0] = (__int64)L"info";
          v19.m128i_i64[1] = 4LL;
          Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
            v6,
            (__int128 *)v19.m128i_i8,
            (__int128 *)v20.m128i_i8,
            v21,
            0);
          v21[0] = v16[6];
          v20.m128i_i64[0] = (__int64)L"second";
          v20.m128i_i64[1] = 6LL;
          v19.m128i_i64[0] = (__int64)L"info";
          v19.m128i_i64[1] = 4LL;
          Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
            v6,
            (__int128 *)v19.m128i_i8,
            (__int128 *)v20.m128i_i8,
            v21,
            0);
          v21[0] = v16[7];
          v20.m128i_i64[0] = (__int64)L"millisecond";
          v20.m128i_i64[1] = 11LL;
          v19.m128i_i64[0] = (__int64)L"info";
          v19.m128i_i64[1] = 4LL;
          Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
            v6,
            (__int128 *)v19.m128i_i8,
            (__int128 *)v20.m128i_i8,
            v21,
            0);
          Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v22);
          return;
        }
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xBB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F);
      }
      if ( a2 == 20 )
      {
        if ( a3 != 4 || *(__int64 *)a4 < 4 )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0xCC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
            (const char *)0x6F);
          __debugbreak();
        }
        v20.m128i_i64[0] = (__int64)L"hexint32";
        v20.m128i_i64[1] = 8LL;
        v19.m128i_i64[0] = (__int64)L"info";
        v19.m128i_i64[1] = 4LL;
        v9 = v20;
        v10 = v19;
        v17 = 1;
        goto LABEL_83;
      }
      if ( a2 != 21 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xD6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x32);
        JUMPOUT(0x18026C177LL);
      }
      if ( a3 != 8 || *(__int64 *)a4 < 8 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xD1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F);
        __debugbreak();
      }
      v15 = L"hexint64";
      v20.m128i_i64[1] = 8LL;
    }
    v18 = 1;
LABEL_91:
    v20.m128i_i64[0] = (__int64)v15;
    v19.m128i_i64[0] = (__int64)L"info";
    v19.m128i_i64[1] = 4LL;
    v13 = v19;
    v12 = v20;
LABEL_92:
    v20 = v12;
    v19 = v13;
    Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
      a1,
      (__int128 *)v19.m128i_i8,
      (__int128 *)v20.m128i_i8,
      *(__int64 **)(a4 + 8),
      v18);
    return;
  }
  if ( a3 != 16 || *(__int64 *)a4 < 16 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xA2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
      (const char *)0x6F);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(v23, *(_QWORD *)(a4 + 8), 1u);
  v14 = v23;
  if ( v23[3] >= 8uLL )
    v14 = (_QWORD *)v23[0];
  v20.m128i_i64[0] = (__int64)v14;
  v20.m128i_i64[1] = v23[2];
  v19.m128i_i64[0] = (__int64)L"guid";
  v19.m128i_i64[1] = 4LL;
  v22.m128i_i64[0] = (__int64)L"info";
  v22.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring_view>(v6, &v22, &v19);
  std::wstring::_Tidy_deallocate((__int64)v23);
}
