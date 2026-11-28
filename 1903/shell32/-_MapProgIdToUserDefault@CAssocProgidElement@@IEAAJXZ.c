/*
 * XREFs of ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x18004B480
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18004BA88 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ @ 0x1802031B4 (-MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x18004A100 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ??1CUserChoice@@QEAA@XZ @ 0x18004A314 (--1CUserChoice@@QEAA@XZ.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18004B634 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18004BA88 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x18004BF18 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x18004CBB8 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180060E64 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ @ 0x1800A8DD8 (-_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocProgidElement::_MapProgIdToUserDefault(CAssocProgidElement *this)
{
  const unsigned __int16 *v1; // rdx
  int inited; // edi
  __int64 v4; // rdi
  __int64 v5; // rsi
  _QWORD *v6; // r14
  int v7; // eax
  StateRepoHelpers *UserChoice; // rsi
  int v9; // eax
  const unsigned __int16 *v10; // rdx
  int v12; // r8d
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-48h]
  __int128 v15; // [rsp+40h] [rbp-40h]
  char v16; // [rsp+50h] [rbp-30h]
  void **v17; // [rsp+58h] [rbp-28h] BYREF
  __int128 v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+70h] [rbp-10h]

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  inited = CProgidArray::InitUrlAssoc((CProgidArray *)&v13, v1);
  if ( inited >= 0 )
  {
    v4 = *((_QWORD *)this + 6);
    v5 = *((_QWORD *)this + 7);
    v6 = (_QWORD *)((char *)this + 200);
    v7 = QuerySourceCreateFromKey(v5, v4, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, (char *)this + 200);
    if ( v7 < 0 )
      v7 = QuerySourceCreateFromKeyEx(
             v5,
             v4,
             0LL,
             512LL,
             &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
             (char *)this + 200);
    if ( v7 == -2147024894 )
    {
      v7 = CAssocProgidElement::_HandleMissingProtocolIdentifier(this);
      if ( v7 >= 0 )
        v7 = _QuerySourceCreateFromKey(
               *((HKEY *)this + 7),
               *((const unsigned __int16 **)this + 6),
               v12,
               (struct IQuerySource **)this + 25);
    }
    UserChoice = 0LL;
    if ( v7 >= 0 || v14 > 1 )
    {
      v19 = 0LL;
      v17 = &CUserChoiceForUrlAssociation::`vftable';
      v18 = 0LL;
      UserChoice = CAssocProgidElement::_GetUserChoice(this, (StateRepoHelpers **)&v17, (struct CProgidArray *)&v13, 0);
      CUserChoice::~CUserChoice((CUserChoice *)&v17);
    }
    v9 = *((_DWORD *)this + 55);
    inited = -2147023741;
    if ( UserChoice )
    {
      if ( (v9 & 4) == 0
        || CompareStringOrdinal(*((LPCWCH *)this + 6), -1, (LPCWCH)UserChoice, -1, 1) != 2
        || *v6
        && (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(*(_QWORD *)*v6 + 56LL))(*v6, 0LL, L"URL Protocol") >= 0 )
      {
        v10 = (const unsigned __int16 *)UserChoice;
LABEL_10:
        inited = CAssocProgidElement::_InitProgid(this, v10, 0);
      }
    }
    else if ( (v9 & 4) != 0 && (v9 & 1) == 0 )
    {
      v10 = L"Unknown";
      goto LABEL_10;
    }
  }
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(&v13);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll(&v13);
  return (unsigned int)inited;
}
