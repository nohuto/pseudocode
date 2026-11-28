/*
 * XREFs of _lambda_3cc59887421f8435347627e0a52fb8be_::operator() @ 0x180101E58
 * Callers:
 *     GetStateSettingsFolder @ 0x180102AB0 (GetStateSettingsFolder.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18008D590 (-GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 */

__int64 __fastcall lambda_3cc59887421f8435347627e0a52fb8be_::operator()(__int64 a1)
{
  unsigned int StateSettingsFolder; // ebx
  __int64 v2; // rdx
  __int64 result; // rax
  unsigned int *v4; // r8
  unsigned __int16 *v5; // rdx
  const char *v6; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    StateSettingsFolder = -2147024890;
    v2 = 677LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)StateSettingsFolder);
    return StateSettingsFolder;
  }
  v4 = **(unsigned int ***)(a1 + 8);
  if ( !v4 )
  {
    StateSettingsFolder = -2147024809;
    v2 = 678LL;
    goto LABEL_3;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 16) )
  {
    StateSettingsFolder = -2147024809;
    v2 = 681LL;
    goto LABEL_3;
  }
  v5 = **(unsigned __int16 ***)(a1 + 16);
  if ( v5 && !*v4 )
  {
    StateSettingsFolder = -2147024809;
    v2 = 684LL;
    goto LABEL_3;
  }
  StateSettingsFolder = StateSpace::GetStateSettingsFolder(**(StateSpace ***)a1, v5, v4);
  result = 2147942522LL;
  if ( StateSettingsFolder != -2147024774 )
  {
    if ( (StateSettingsFolder & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x2B2,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)StateSettingsFolder,
        (int)"GetStateSettingsFolder",
        v6);
      return StateSettingsFolder;
    }
    return 0LL;
  }
  return result;
}
