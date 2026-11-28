/*
 * XREFs of ?IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18026ED30
 * Callers:
 *     ?Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18026E920 (-Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??R?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEBA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801003C8 (--R-$hash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEBA_KAEBV-$bas.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::IsParsedActionPermitted(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this)
{
  unsigned __int64 v2; // rax
  _QWORD *v3; // r11
  _QWORD *v4; // rbx
  __int64 *v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  bool v8; // cf
  __int64 v9; // rax
  __int64 *v10; // rdi
  __int64 *v11; // rbx
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  __int64 v14; // r8
  unsigned __int8 (__fastcall *v15)(__int64, __int128 *); // rax
  __int128 v17; // [rsp+20h] [rbp-20h] BYREF
  __int128 v18; // [rsp+30h] [rbp-10h] BYREF

  v2 = std::hash<std::wstring>::operator()((__int64)this, (_QWORD *)this + 13);
  v4 = (_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap;
  v5 = *(__int64 **)(Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap + 8);
  if ( *((_BYTE *)v5 + 25) )
    goto LABEL_8;
  do
  {
    if ( v5[4] >= v2 )
    {
      v4 = v5;
      v5 = (__int64 *)*v5;
    }
    else
    {
      v5 = (__int64 *)v5[2];
    }
  }
  while ( !*((_BYTE *)v5 + 25) );
  if ( v4 == (_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap || v2 < v4[4] )
LABEL_8:
    v4 = (_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap;
  if ( v4 == (_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap )
    return 0;
  v6 = v4 + 5;
  v7 = v4[7];
  if ( v4[8] >= 8uLL )
    v6 = (_QWORD *)*v6;
  v8 = v3[3] < 8uLL;
  *(_QWORD *)&v17 = v6;
  v9 = v3[2];
  *((_QWORD *)&v17 + 1) = v7;
  v18 = v17;
  if ( !v8 )
    v3 = (_QWORD *)*v3;
  *(_QWORD *)&v17 = v3;
  *((_QWORD *)&v17 + 1) = v9;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v17, (__int64 *)&v18) )
    return 0;
  v10 = (__int64 *)v4[9];
  v11 = (__int64 *)v4[10];
  while ( v10 != v11 )
  {
    v12 = *v10;
    v13 = (_QWORD *)((char *)this + 144);
    v14 = *((_QWORD *)this + 20);
    if ( *((_QWORD *)this + 21) >= 8uLL )
      v13 = (_QWORD *)*v13;
    v15 = *(unsigned __int8 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)*v10 + 8LL);
    *(_QWORD *)&v17 = v13;
    *((_QWORD *)&v17 + 1) = v14;
    v18 = v17;
    if ( !v15(v12, &v18) )
      return 0;
    ++v10;
  }
  return 1;
}
