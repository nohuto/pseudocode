/*
 * XREFs of ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x18004066C
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800404FC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ @ 0x1801B86BC (-MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18003F940 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800404FC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ @ 0x1800407A8 (-_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180040A74 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x1800858E0 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x180085D0C (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18009576C (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ??1CUserChoice@@QEAA@XZ @ 0x180098FE8 (--1CUserChoice@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocProgidElement::_MapProgIdToUserDefault(CAssocProgidElement *this)
{
  const unsigned __int16 *v1; // rdx
  int inited; // edi
  int v4; // r8d
  _QWORD *v5; // r14
  int v6; // eax
  int v7; // r8d
  const WCHAR *UserChoice; // rsi
  int v9; // eax
  char *v11; // rdx
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-48h]
  __int128 v14; // [rsp+40h] [rbp-40h]
  char v15; // [rsp+50h] [rbp-30h]
  void **v16; // [rsp+58h] [rbp-28h] BYREF
  __int128 v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+70h] [rbp-10h]

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  inited = CProgidArray::InitUrlAssoc((CProgidArray *)&v12, v1);
  if ( inited >= 0 )
  {
    v5 = (_QWORD *)((char *)this + 200);
    v6 = _QuerySourceCreateFromKey(
           *((HKEY *)this + 7),
           *((const unsigned __int16 **)this + 6),
           v4,
           (struct IQuerySource **)this + 25);
    if ( v6 == -2147024894 )
    {
      v6 = CAssocProgidElement::_HandleMissingProtocolIdentifier(this);
      if ( v6 >= 0 )
        v6 = _QuerySourceCreateFromKey(
               *((HKEY *)this + 7),
               *((const unsigned __int16 **)this + 6),
               v7,
               (struct IQuerySource **)this + 25);
    }
    UserChoice = 0LL;
    if ( v6 >= 0 || v13 > 1 )
    {
      v18 = 0LL;
      v16 = &CUserChoiceForUrlAssociation::`vftable';
      v17 = 0LL;
      UserChoice = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v16, (struct CProgidArray *)&v12, 0);
      CUserChoice::~CUserChoice((CUserChoice *)&v16);
    }
    v9 = *((_DWORD *)this + 55);
    inited = -2147023741;
    if ( UserChoice )
    {
      if ( (v9 & 4) == 0
        || CompareStringOrdinal(*((LPCWCH *)this + 6), -1, UserChoice, -1, 1) != 2
        || *v5
        && (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(*(_QWORD *)*v5 + 56LL))(*v5, 0LL, L"URL Protocol") >= 0 )
      {
        v11 = (char *)UserChoice;
LABEL_13:
        inited = CAssocProgidElement::_InitProgid(this, v11, 0);
      }
    }
    else if ( (v9 & 4) != 0 && (v9 & 1) == 0 )
    {
      v11 = (char *)L"Unknown";
      goto LABEL_13;
    }
  }
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v12);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll(&v12);
  return (unsigned int)inited;
}
