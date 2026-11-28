/*
 * XREFs of ?IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180249290
 * Callers:
 *     ?Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180248B90 (-Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

char __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::IsParsedActionPermitted(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this)
{
  unsigned __int8 **v1; // rdx
  unsigned __int8 *v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rax
  unsigned __int8 *v6; // r10
  unsigned __int64 v7; // rax
  _QWORD *v8; // rbx
  __int64 *v9; // rcx
  _QWORD *v10; // rcx
  bool v11; // cf
  unsigned __int8 *v12; // rax
  __int64 *v13; // rdi
  __int64 *v14; // rsi
  char *v15; // rdx
  __int64 v16; // rcx
  unsigned __int8 (__fastcall *v17)(__int64, __int128 *); // rax
  __int128 v19; // [rsp+20h] [rbp-20h] BYREF
  __int128 v20; // [rsp+30h] [rbp-10h] BYREF

  v1 = (unsigned __int8 **)((char *)this + 104);
  v3 = (unsigned __int8 *)this + 104;
  if ( *((_QWORD *)this + 16) >= 8uLL )
    v3 = *v1;
  v4 = 2LL * *((_QWORD *)this + 15);
  v5 = 0xCBF29CE484222325uLL;
  v6 = v3;
  if ( v3 > &v3[v4] )
    v4 = 0LL;
  if ( v4 )
  {
    do
    {
      v7 = *v6++ ^ v5;
      v5 = 0x100000001B3LL * v7;
    }
    while ( v6 - v3 != v4 );
  }
  v8 = Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap;
  v9 = (__int64 *)*((_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap + 1);
  if ( *((_BYTE *)v9 + 25) )
    goto LABEL_14;
  do
  {
    if ( v9[4] >= v5 )
    {
      v8 = v9;
      v9 = (__int64 *)*v9;
    }
    else
    {
      v9 = (__int64 *)v9[2];
    }
  }
  while ( !*((_BYTE *)v9 + 25) );
  if ( v8 == Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap || v5 < v8[4] )
LABEL_14:
    v8 = Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap;
  if ( v8 != Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap )
  {
    v10 = v8 + 5;
    if ( v8[8] >= 8uLL )
      v10 = (_QWORD *)v8[5];
    v11 = (unsigned __int64)v1[3] < 8;
    *((_QWORD *)&v19 + 1) = v8[7];
    v12 = (unsigned __int8 *)v1;
    *(_QWORD *)&v19 = v10;
    v20 = v19;
    if ( !v11 )
      v12 = *v1;
    *(_QWORD *)&v19 = v12;
    *((_QWORD *)&v19 + 1) = v1[2];
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v19, (__int64)&v20) )
    {
      v13 = (__int64 *)v8[9];
      v14 = (__int64 *)v8[10];
      if ( v13 == v14 )
        return 1;
      while ( 1 )
      {
        v15 = (char *)this + 144;
        v16 = *v13;
        if ( *((_QWORD *)this + 21) >= 8uLL )
          v15 = (char *)*((_QWORD *)this + 18);
        v17 = *(unsigned __int8 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)*v13 + 8LL);
        *(_QWORD *)&v19 = v15;
        *((_QWORD *)&v19 + 1) = *((_QWORD *)this + 20);
        v20 = v19;
        if ( !v17(v16, &v20) )
          break;
        if ( ++v13 == v14 )
          return 1;
      }
    }
  }
  return 0;
}
