/*
 * XREFs of ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@GV?$allocator@G@std@@@std@@PEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@1@Z @ 0x1801EE858
 * Callers:
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@AEAVEscalationWorkItemState@IActionDef@23@PEAVWideStringStream@23@V45@_N@Z @ 0x18001B650 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace_back@G@?$vector@GV?$allocator@G@std@@@std@@QEAAAEAG$$QEAG@Z @ 0x1801EE760 (--$emplace_back@G@-$vector@GV-$allocator@G@std@@@std@@QEAAAEAG$$QEAG@Z.c)
 *     ?_Reallocate_exactly@?$vector@GV?$allocator@G@std@@@std@@AEAAX_K@Z @ 0x1801EEE84 (-_Reallocate_exactly@-$vector@GV-$allocator@G@std@@@std@@AEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock(
        __int64 a1,
        _WORD *a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 *v4; // rbx
  __int64 v7; // rcx
  bool v8; // dl
  bool i; // zf
  unsigned int v10; // r13d
  unsigned __int64 v11; // rdx
  unsigned int v12; // r12d
  __int64 *v13; // rsi
  __int64 v14; // r8
  wchar_t *v15; // r15
  int v16; // eax
  int v17; // edx
  wchar_t *v18; // rcx
  wchar_t *v19; // r13
  const wchar_t *v20; // rax
  size_t v21; // r8
  __int64 *v22; // rcx
  __int64 *v23; // r15
  __int64 *v24; // rcx
  __int64 *v25; // r14
  __int64 *v26; // rcx
  __int64 *v27; // rsi
  _WORD *j; // rbx
  __int64 *v29; // rcx
  __int64 *v30; // rsi
  __int64 v32; // [rsp+28h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int v34; // [rsp+88h] [rbp+48h]
  __int64 v35; // [rsp+90h] [rbp+50h] BYREF

  v35 = a3;
  v4 = a4;
  if ( !a2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1414LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x57);
    __debugbreak();
  }
  LODWORD(v7) = 0;
  v8 = *a2 == 0;
  for ( i = a2[1] == 0; !v8 || !i; i = a2[v7 + 1] == 0 )
  {
    v7 = (unsigned int)(v7 + 1);
    v8 = a2[v7] == 0;
  }
  v10 = v7 + 2;
  v34 = v7 + 2;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v32 = (unsigned int)(v7 + 2);
  v11 = v32 + a4[2] + qword_1802D6AF0 + 2;
  if ( v11 )
  {
    if ( v11 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    std::vector<unsigned short>::_Reallocate_exactly(a1);
  }
  v12 = 0;
  v13 = &qword_1802D6AE0;
  if ( v10 )
  {
    do
    {
      v14 = v12;
      v35 = v14 * 2;
      v15 = &a2[v14];
      v16 = 0;
      if ( &a2[v14] )
        v16 = wcsnlen(&a2[v14], v10 - v12);
      v17 = v16 + 1;
      if ( !v16 )
        break;
      v18 = v15;
      LODWORD(v35) = v17 + v12;
      v19 = &a2[v17 + v12];
      if ( v15 != v19 )
      {
        do
        {
          if ( *v18 == 61 )
            break;
          ++v18;
        }
        while ( v18 != v19 );
      }
      v20 = (const wchar_t *)std::wstring::c_str(&qword_1802D6AE0);
      if ( wcsncmp(v15, v20, v21) > 0 )
      {
        v22 = &qword_1802D6AE0;
        if ( (unsigned __int64)qword_1802D6AF8 >= 8 )
          v22 = (__int64 *)qword_1802D6AE0;
        v23 = (__int64 *)((char *)v22 + 2 * qword_1802D6AF0);
        if ( (unsigned __int64)qword_1802D6AF8 >= 8 )
          v13 = (__int64 *)qword_1802D6AE0;
        while ( v13 != v23 )
        {
          std::vector<unsigned short>::emplace_back<unsigned short>((const void **)a1, v13);
          v13 = (__int64 *)((char *)v13 + 2);
        }
        LOWORD(v35) = 61;
        std::vector<unsigned short>::emplace_back<unsigned short>((const void **)a1, &v35);
        v26 = v4;
        if ( (unsigned __int64)v4[3] >= 8 )
          v26 = (__int64 *)*v4;
        v27 = (__int64 *)((char *)v26 + 2 * v4[2]);
        if ( (unsigned __int64)v4[3] >= 8 )
          v4 = (__int64 *)*v4;
        while ( v4 != v27 )
        {
          std::vector<unsigned short>::emplace_back<unsigned short>((const void **)a1, v4);
          v4 = (__int64 *)((char *)v4 + 2);
        }
        LOWORD(v35) = 0;
        std::vector<unsigned short>::emplace_back<unsigned short>((const void **)a1, &v35);
        for ( j = &a2[v12]; j != &a2[v32]; ++j )
          std::vector<unsigned short>::emplace_back<unsigned short>((const void **)a1, j);
        return a1;
      }
      while ( v15 != v19 )
        std::vector<unsigned short>::emplace_back<unsigned short>((const void **)a1, v15++);
      v12 = v35;
      v10 = v34;
    }
    while ( (unsigned int)v35 < v34 );
  }
  v24 = &qword_1802D6AE0;
  if ( (unsigned __int64)qword_1802D6AF8 >= 8 )
    v24 = (__int64 *)qword_1802D6AE0;
  v25 = (__int64 *)((char *)v24 + 2 * qword_1802D6AF0);
  if ( (unsigned __int64)qword_1802D6AF8 >= 8 )
    v13 = (__int64 *)qword_1802D6AE0;
  while ( v13 != v25 )
  {
    std::vector<unsigned short>::emplace_back<unsigned short>((const void **)a1, v13);
    v13 = (__int64 *)((char *)v13 + 2);
  }
  LOWORD(v35) = 61;
  std::vector<unsigned short>::emplace_back<unsigned short>((const void **)a1, &v35);
  v29 = v4;
  if ( (unsigned __int64)v4[3] >= 8 )
    v29 = (__int64 *)*v4;
  v30 = (__int64 *)((char *)v29 + 2 * v4[2]);
  if ( (unsigned __int64)v4[3] >= 8 )
    v4 = (__int64 *)*v4;
  while ( v4 != v30 )
  {
    std::vector<unsigned short>::emplace_back<unsigned short>((const void **)a1, v4);
    v4 = (__int64 *)((char *)v4 + 2);
  }
  LOWORD(v35) = 0;
  std::vector<unsigned short>::emplace_back<unsigned short>((const void **)a1, &v35);
  LOWORD(v35) = 0;
  std::vector<unsigned short>::emplace_back<unsigned short>((const void **)a1, &v35);
  return a1;
}
