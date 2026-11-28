/*
 * XREFs of ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEBD@Z @ 0x1801E2490
 * Callers:
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAUScenarioStorageState@23@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@7@@Z @ 0x1801E8A64 (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 * Callees:
 *     ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x1800150A4 (--$use_facet@V-$ctype@_W@std@@@std@@YAAEBV-$ctype@_W@0@AEBVlocale@0@@Z.c)
 *     ??1locale@std@@QEAA@XZ @ 0x180017048 (--1locale@std@@QEAA@XZ.c)
 *     ??0sentry@?$basic_ostream@_WU?$char_traits@_W@std@@@std@@QEAA@AEAV12@@Z @ 0x1800DAEA4 (--0sentry@-$basic_ostream@_WU-$char_traits@_W@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@_WU?$char_traits@_W@std@@@std@@QEAA@XZ @ 0x1801404F0 (--1sentry@-$basic_ostream@_WU-$char_traits@_W@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::operator<<<wchar_t,std::char_traits<wchar_t>>(__int64 a1, _BYTE *a2)
{
  _BYTE *v2; // r13
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // r14
  __int64 v6; // rsi
  std::locale *v7; // rcx
  __int16 v8; // ax
  __int64 v9; // r8
  __int64 v10; // r12
  unsigned __int16 v11; // ax
  struct std::_Facet_base *v12; // r12
  __int64 v13; // rdi
  __int64 v14; // rdx
  unsigned __int16 v15; // ax
  __int64 v16; // r14
  unsigned __int16 v17; // ax
  __int64 v19; // [rsp+20h] [rbp-58h] BYREF
  char v20; // [rsp+28h] [rbp-50h]
  _BYTE v21[72]; // [rsp+30h] [rbp-48h] BYREF
  struct std::_Facet_base *v23; // [rsp+98h] [rbp+20h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  if ( std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= 0
    || std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL))) <= v5 )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL))) - v5;
  }
  std::wostream::sentry::sentry((__int64)&v19, v3);
  if ( v20 )
  {
    try
    {
      v7 = (std::locale *)std::ios_base::getloc(v3 + *(int *)(*(_QWORD *)v3 + 4LL), v21);
      v12 = std::use_facet<std::ctype<wchar_t>>(v7);
      v23 = v12;
      std::locale::~locale((std::locale *)v21);
      v8 = std::ios_base::flags((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL)));
    }
    catch ( ... )
    {
      LOBYTE(v9) = 1;
      std::wios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v9);
      v3 = a1;
      v4 = 0;
      goto LABEL_23;
    }
    if ( (v8 & 0x1C0) != 0x40 )
    {
      while ( 1 )
      {
        if ( v6 <= 0 )
          goto LABEL_13;
        v10 = std::wios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
        v11 = std::wios::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
        if ( (unsigned __int16)std::wstreambuf::sputc(v10, v11) == 0xFFFF )
          break;
        --v6;
      }
      v4 = 4;
LABEL_13:
      v12 = v23;
    }
    while ( !v4 )
    {
      if ( v5 <= 0 )
      {
        while ( v6 > 0 )
        {
          v16 = std::wios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          v17 = std::wios::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          if ( (unsigned __int16)std::wstreambuf::sputc(v16, v17) == 0xFFFF )
          {
            v4 = 4;
            goto LABEL_21;
          }
          --v6;
        }
        break;
      }
      v13 = std::wios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
      LOBYTE(v14) = *v2;
      v15 = std::ctype<wchar_t>::widen(v12, v14);
      --v5;
      ++v2;
      v4 = 4 * ((unsigned __int16)std::wstreambuf::sputc(v13, v15) == 0xFFFF);
    }
LABEL_21:
    std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL)), 0LL);
  }
  else
  {
    v4 = 4;
  }
LABEL_23:
  std::wios::setstate(v3 + *(int *)(*(_QWORD *)v3 + 4LL), v4, 0LL);
  std::wostream::sentry::~sentry(&v19);
  return v3;
}
