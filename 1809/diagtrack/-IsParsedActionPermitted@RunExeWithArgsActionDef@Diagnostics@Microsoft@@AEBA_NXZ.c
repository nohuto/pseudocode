/*
 * XREFs of ?IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18022D5B0
 * Callers:
 *     ?Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18022CF10 (-Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x1800C3164 (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 */

char __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::IsParsedActionPermitted(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this)
{
  char *v1; // r11
  bool v3; // cf
  const unsigned __int8 *v4; // rcx
  unsigned __int64 v5; // rax
  _QWORD *v6; // r11
  _QWORD *v7; // rbx
  __int64 *v8; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  __int64 **v11; // rdi
  __int64 **v12; // rsi
  char *v13; // rax
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int128 v17; // [rsp+20h] [rbp-20h] BYREF
  __int128 v18; // [rsp+30h] [rbp-10h] BYREF

  v1 = (char *)this + 104;
  v3 = *((_QWORD *)this + 16) < 8uLL;
  v4 = (const unsigned __int8 *)this + 104;
  if ( !v3 )
    v4 = *(const unsigned __int8 **)v1;
  v5 = std::_Hash_bytes(v4, 2LL * *((_QWORD *)v1 + 2));
  v7 = Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap;
  v8 = (__int64 *)*((_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap + 1);
  if ( *((_BYTE *)v8 + 25) )
    goto LABEL_10;
  do
  {
    if ( v8[4] >= v5 )
    {
      v7 = v8;
      v8 = (__int64 *)*v8;
    }
    else
    {
      v8 = (__int64 *)v8[2];
    }
  }
  while ( !*((_BYTE *)v8 + 25) );
  if ( v7 == Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap || v5 < v7[4] )
LABEL_10:
    v7 = Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap;
  if ( v7 != Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap )
  {
    v9 = v7 + 5;
    if ( v7[8] >= 8uLL )
      v9 = (_QWORD *)v7[5];
    v3 = v6[3] < 8uLL;
    *((_QWORD *)&v17 + 1) = v7[7];
    v10 = v6;
    *(_QWORD *)&v17 = v9;
    v18 = v17;
    if ( !v3 )
      v10 = (_QWORD *)*v6;
    *(_QWORD *)&v17 = v10;
    *((_QWORD *)&v17 + 1) = v6[2];
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v17, &v18) )
    {
      v11 = (__int64 **)v7[9];
      v12 = (__int64 **)v7[10];
      if ( v11 == v12 )
        return 1;
      while ( 1 )
      {
        v13 = (char *)this + 144;
        if ( *((_QWORD *)this + 21) >= 8uLL )
          v13 = (char *)*((_QWORD *)this + 18);
        v14 = *v11;
        *(_QWORD *)&v17 = v13;
        *((_QWORD *)&v17 + 1) = *((_QWORD *)this + 20);
        v15 = *v14;
        v18 = v17;
        if ( !(*(unsigned __int8 (__fastcall **)(__int64 *, __int128 *))(v15 + 8))(v14, &v18) )
          break;
        if ( ++v11 == v12 )
          return 1;
      }
    }
  }
  return 0;
}
