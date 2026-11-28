/*
 * XREFs of ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180053588
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800560C0 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ @ 0x180225F9C (-MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x180052CC0 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800560C0 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18005685C (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXXZ @ 0x1800AA4CC (-RemoveAll@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@.c)
 *     ?_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ @ 0x1800AEFE8 (-_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x1800C93D0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAssocProgidElement::_MapProgIdToUserDefault(CAssocProgidElement *this)
{
  int inited; // r14d
  _QWORD *v3; // r15
  __int64 v4; // rdi
  __int64 v5; // rsi
  int v6; // eax
  const WCHAR *UserChoice; // rsi
  void *v8; // rcx
  void *v9; // rcx
  unsigned __int64 v10; // rdi
  int v11; // ecx
  const unsigned __int16 *v12; // rdx
  unsigned __int64 v13; // rbx
  LPVOID *i; // rsi
  int v16; // r8d
  LPVOID v17; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-48h]
  __int128 v19; // [rsp+40h] [rbp-40h]
  char v20; // [rsp+50h] [rbp-30h]
  void **v21; // [rsp+58h] [rbp-28h] BYREF
  LPVOID v22[2]; // [rsp+60h] [rbp-20h]
  LPVOID pv; // [rsp+70h] [rbp-10h]

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0;
  inited = CProgidArray::InitUrlAssoc((CProgidArray *)&v17, *((const unsigned __int16 **)this + 6));
  if ( inited < 0 )
  {
    v10 = v18;
  }
  else
  {
    v3 = (_QWORD *)((char *)this + 200);
    v4 = *((_QWORD *)this + 6);
    v5 = *((_QWORD *)this + 7);
    v6 = QuerySourceCreateFromKey(v5, v4, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, (char *)this + 200);
    if ( v6 < 0 )
      v6 = QuerySourceCreateFromKeyEx(
             v5,
             v4,
             0LL,
             512LL,
             &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
             (char *)this + 200);
    if ( v6 == -2147024894 )
    {
      v6 = CAssocProgidElement::_HandleMissingProtocolIdentifier(this);
      if ( v6 >= 0 )
        v6 = _QuerySourceCreateFromKey(
               *((HKEY *)this + 7),
               *((const unsigned __int16 **)this + 6),
               v16,
               (struct IQuerySource **)this + 25);
    }
    UserChoice = 0LL;
    if ( v6 >= 0 || (v10 = v18, v18 > 1) )
    {
      *(_OWORD *)v22 = 0LL;
      pv = 0LL;
      v21 = &CUserChoiceForUrlAssociation::`vftable';
      UserChoice = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v21, (struct CProgidArray *)&v17, 0);
      v8 = pv;
      pv = 0LL;
      CoTaskMemFree(v8);
      if ( v22[1] )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v22[1] + 16LL))(v22[1]);
      v9 = v22[0];
      v22[0] = 0LL;
      CoTaskMemFree(v9);
      v10 = v18;
    }
    inited = -2147023741;
    v11 = *((_DWORD *)this + 55);
    if ( UserChoice )
    {
      if ( (v11 & 4) == 0
        || CompareStringOrdinal(*((LPCWCH *)this + 6), -1, UserChoice, -1, 1) != 2
        || *v3
        && (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(*(_QWORD *)*v3 + 56LL))(*v3, 0LL, L"URL Protocol") >= 0 )
      {
        v12 = UserChoice;
LABEL_12:
        inited = CAssocProgidElement::_InitProgid(this, v12, 0);
      }
    }
    else if ( (v11 & 4) != 0 && (v11 & 1) == 0 )
    {
      v12 = L"Unknown";
      goto LABEL_12;
    }
  }
  v13 = 0LL;
  for ( i = (LPVOID *)v17; v13 < v10; ++v13 )
    CoTaskMemFree(i[v13]);
  if ( i )
  {
    CoTaskMemFree(i);
    v17 = 0LL;
  }
  v18 = 0LL;
  *((_QWORD *)&v19 + 1) = 0LL;
  CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::RemoveAll(&v17);
  return (unsigned int)inited;
}
