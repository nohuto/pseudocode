/*
 * XREFs of ?Execute@EnableRADARActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027F5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2V?$optional@_K@7@@Z @ 0x180288D04 (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationW.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EnableRADARActionDef::Execute(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // esi
  int v5; // edi
  char **v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _QWORD v11[2]; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v12[2]; // [rsp+50h] [rbp-58h] BYREF
  __int128 v13; // [rsp+60h] [rbp-48h] BYREF
  char *v14[4]; // [rsp+70h] [rbp-38h] BYREF

  v4 = a4;
  v5 = a3;
  std::wstring::wstring(v14, L"-enable", a3, a4);
  v7 = v14;
  if ( v14[3] >= (char *)8 )
    v7 = (char **)v14[0];
  v11[0] = v7;
  v11[1] = v14[2];
  v8 = a1 + 13;
  v9 = a1[15];
  if ( a1[16] >= 8uLL )
    v8 = (_QWORD *)*v8;
  v12[0] = v8;
  v12[1] = v9;
  v13 = 0LL;
  Microsoft::Diagnostics::RADARActionDef::LaunchRADARProcess(
    v4,
    v5,
    (unsigned int)v12,
    (unsigned int)v11,
    (__int64)&v13);
  std::wstring::_Tidy_deallocate(v14);
  return 0LL;
}
