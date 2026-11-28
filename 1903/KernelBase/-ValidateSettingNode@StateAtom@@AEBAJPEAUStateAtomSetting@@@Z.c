/*
 * XREFs of ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x180027BA4
 * Callers:
 *     ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x180027A48 (-ValidateSettingNodes@StateAtom@@QEBAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180027C84 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 */

__int64 __fastcall StateAtom::ValidateSettingNode(StateAtom *this, struct StateAtomSetting *a2)
{
  unsigned __int64 v3; // rdx
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_QWORD *)this + 2) + *((unsigned int *)this + 1);
  if ( v3 - (unsigned __int64)a2 < 0xE )
  {
    v4 = 499LL;
LABEL_3:
    v5 = -2147024887;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v7 = *(unsigned int *)a2;
  v8 = *((unsigned int *)a2 + 2);
  if ( (unsigned __int64)a2 + v7 > v3 )
  {
    v4 = 505LL;
    goto LABEL_3;
  }
  if ( (char *)a2 + 2 * v8 + 12 > (char *)a2 + v7 - 2 )
  {
    v4 = 508LL;
    goto LABEL_3;
  }
  if ( (unsigned int)(v8 - 1) > 0xFE )
  {
    v4 = 511LL;
    goto LABEL_3;
  }
  if ( *((_WORD *)a2 + v8 + 6) )
  {
    v4 = 514LL;
    goto LABEL_3;
  }
  v9 = (unsigned int)(v7 - 2 * v8 - 14);
  if ( (unsigned int)v9 > 0x2000 )
  {
    v4 = 517LL;
    goto LABEL_3;
  }
  v5 = SettingsTypeSystem::ValidateType(*((unsigned int *)a2 + 1), v9);
  if ( v5 < 0 )
  {
    v4 = 520LL;
    goto LABEL_4;
  }
  return 0LL;
}
