/*
 * XREFs of ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x180030D7C
 * Callers:
 *     ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x180030CD8 (-ValidateSettingNodes@StateAtom@@QEBAJXZ.c)
 * Callees:
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180030E20 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateAtom::ValidateSettingNode(StateAtom *this, struct StateAtomSetting *a2)
{
  unsigned __int64 v3; // r10
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_QWORD *)this + 2) + *((unsigned int *)this + 1);
  if ( v3 - (unsigned __int64)a2 < 0xE )
  {
    v8 = 499LL;
LABEL_11:
    v6 = -2147024887;
    goto LABEL_13;
  }
  v4 = *(unsigned int *)a2;
  v5 = *((unsigned int *)a2 + 2);
  if ( (unsigned __int64)a2 + v4 > v3 )
  {
    v8 = 505LL;
    goto LABEL_11;
  }
  if ( (char *)a2 + 2 * v5 + 12 > (char *)a2 + v4 - 2 )
  {
    v8 = 508LL;
    goto LABEL_11;
  }
  if ( (unsigned int)(v5 - 1) > 0xFE )
  {
    v8 = 511LL;
    goto LABEL_11;
  }
  if ( *((_WORD *)a2 + v5 + 6) )
  {
    v8 = 514LL;
    goto LABEL_11;
  }
  if ( (unsigned int)(v4 - 2 * v5 - 14) > 0x2000 )
  {
    v8 = 517LL;
    goto LABEL_11;
  }
  v6 = SettingsTypeSystem::ValidateType(*((unsigned int *)a2 + 1));
  if ( v6 >= 0 )
    return 0LL;
  v8 = 520LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)(unsigned int)v6,
    v9);
  return (unsigned int)v6;
}
