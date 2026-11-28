/*
 * XREFs of ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800F40E8
 * Callers:
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1800E8690 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180079A50 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1800B7750 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@KU-$less@V-$basic_stri.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800E78A0 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 *     ?DeserializeUInt32@General@Utils@Diagnostics@Microsoft@@SAKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK@Z @ 0x1800F3F94 (-DeserializeUInt32@General@Utils@Diagnostics@Microsoft@@SAKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@AEA.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800F4028 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_1800F4028.c)
 *     ?DeserializeString@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@KAEAK@Z @ 0x1800F468C (-DeserializeString@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@st.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::SqliteTable::GetDeserializedMonitoredEventMap(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned int v7; // edi
  bool v8; // zf
  __int64 v10; // r12
  wil::details::in1diag3 *v11; // rcx
  unsigned int v12; // ebx
  int v13; // edi
  char **v14; // rax
  char *v15; // rax
  _DWORD v16[4]; // [rsp+20h] [rbp-79h] BYREF
  __int128 v17; // [rsp+30h] [rbp-69h] BYREF
  __int128 v18; // [rsp+40h] [rbp-59h]
  __int128 v19; // [rsp+50h] [rbp-49h]
  _QWORD *v20; // [rsp+60h] [rbp-39h]
  __int64 v21; // [rsp+68h] [rbp-31h] BYREF
  __int64 v22; // [rsp+78h] [rbp-21h] BYREF
  char *v23[4]; // [rsp+88h] [rbp-11h] BYREF
  _BYTE v24[32]; // [rsp+A8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v20 = a2;
  std::map<std::wstring,unsigned long>::map<std::wstring,unsigned long>(a2);
  v16[1] = 1;
  v7 = 0;
  v8 = *a3 == 0;
  if ( *a3 )
  {
    v18 = *(_OWORD *)a3;
    v10 = *((_QWORD *)&v18 + 1);
    while ( 1 )
    {
      if ( v7 >= (unsigned int)v18 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x17E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x8007006FLL);
        __debugbreak();
      }
      v11 = retaddr;
      if ( (unsigned int)v18 - v7 < 4 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x185,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x8007006FLL);
        __debugbreak();
      }
      if ( (__int64)(v18 - v7) < 4 )
        break;
      gsl::details::extent_type<-1>::extent_type<-1>(&v21, 4LL, v6);
      if ( v21 != 4 )
        break;
      v12 = *(_DWORD *)(v10 + v7);
      v16[0] = v7 + 4;
      v17 = *(_OWORD *)a3;
      v13 = Microsoft::Diagnostics::Utils::General::DeserializeUInt32(&v17, v16);
      v17 = *(_OWORD *)a3;
      Microsoft::Diagnostics::Utils::General::DeserializeString(v23, &v17, v12, v16);
      v14 = v23;
      if ( v23[3] >= (char *)0x10 )
        v14 = (char **)v23[0];
      *(_QWORD *)&v19 = v14;
      *((char **)&v19 + 1) = v23[2];
      v17 = v19;
      v15 = (char *)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v24, (__int64)&v17);
      std::map<std::wstring,unsigned long>::_Try_emplace<std::wstring,>((__int64)a2, (__int64)&v22, v15);
      *(_DWORD *)(v22 + 64) = v13;
      std::wstring::_Tidy_deallocate((__int64)v24);
      std::string::_Tidy_deallocate(v23);
      v7 = v16[0];
      if ( v16[0] >= *a3 )
      {
        v8 = v16[0] == *a3;
        goto LABEL_2;
      }
    }
    _o_terminate(v11, v5, v6);
    __debugbreak();
LABEL_10:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x294,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
LABEL_2:
  if ( !v8 )
    goto LABEL_10;
  return a2;
}
