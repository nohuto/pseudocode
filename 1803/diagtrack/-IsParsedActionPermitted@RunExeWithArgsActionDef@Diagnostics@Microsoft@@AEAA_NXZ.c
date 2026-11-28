/*
 * XREFs of ?IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801E7528
 * Callers:
 *     ?CreateHardcodedRunExeWithArgsActionDef@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@U?$default_delete@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@1_KAEAJ@Z @ 0x1801E7348 (-CreateHardcodedRunExeWithArgsActionDef@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SA-AV-$un.c)
 *     ?Parse@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801E7660 (-Parse@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x18009DCEC (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 */

char __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::IsParsedActionPermitted(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this)
{
  char *v1; // r11
  bool v3; // cf
  const unsigned __int8 *v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r8
  _QWORD *v7; // r9
  _QWORD *v8; // r11
  _QWORD *v9; // rbx
  __int64 *v10; // rcx
  _QWORD *v12; // rdx
  _QWORD *v13; // rdi
  __int64 v14; // rsi
  _QWORD *v15; // rdi
  _QWORD *v16; // rbx

  v1 = (char *)this + 120;
  v3 = *((_QWORD *)this + 18) < 8uLL;
  v4 = (const unsigned __int8 *)this + 120;
  if ( !v3 )
    v4 = *(const unsigned __int8 **)v1;
  v5 = std::_Hash_bytes(v4, 2LL * *((_QWORD *)v1 + 2));
  v9 = Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap;
  v10 = (__int64 *)*((_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap + 1);
  if ( *((_BYTE *)v10 + 25) )
    goto LABEL_12;
  do
  {
    v6 = v10[4];
    v7 = v10;
    if ( v6 >= v5 )
      v10 = (__int64 *)*v10;
    else
      v10 = (__int64 *)v10[2];
    if ( v6 >= v5 )
      v9 = v7;
  }
  while ( !*((_BYTE *)v10 + 25) );
  if ( v9 == Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap || v5 < v9[4] )
LABEL_12:
    v9 = Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap;
  if ( v9 == Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap )
    return 0;
  v12 = v9 + 5;
  if ( v9[8] >= 8uLL )
    v12 = (_QWORD *)*v12;
  if ( v8[3] >= 8uLL )
    v8 = (_QWORD *)*v8;
  if ( (unsigned int)_o__wcsicmp(v8, v12, v6, v7) )
    return 0;
  v13 = (_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_defaultInspectors;
  v14 = qword_1802D6D90;
  while ( v13 != (_QWORD *)v14 )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v13 + 8LL))(*v13, (char *)this + 160) )
      return 0;
    ++v13;
  }
  v15 = (_QWORD *)v9[9];
  v16 = (_QWORD *)v9[10];
  while ( v15 != v16 )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v15 + 8LL))(*v15, (char *)this + 160) )
      return 0;
    ++v15;
  }
  return 1;
}
