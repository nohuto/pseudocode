/*
 * XREFs of ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180040838
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180040CD0 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18003F940 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800404FC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180040A74 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1800555B0 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?OnExtList@@YAHPEBG0@Z @ 0x180056EB8 (-OnExtList@@YAHPEBG0@Z.c)
 *     PathIsLnk @ 0x18008470C (PathIsLnk.c)
 *     ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z @ 0x180085B68 (-InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18009576C (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ??1CUserChoice@@QEAA@XZ @ 0x180098FE8 (--1CUserChoice@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z @ 0x1801B8B24 (-MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_MapExtensionToUserDefault(CAssocProgidElement *this)
{
  signed int Error; // edi
  __int64 v3; // rsi
  __int64 v4; // r14
  struct IQuerySource *v5; // r8
  StateRepoHelpers *v6; // rdx
  bool v7; // r9
  int inited; // eax
  struct CProgidArray *v9; // r8
  WCHAR *UserChoice; // rdi
  char v11; // si
  _WORD *v12; // rcx
  const WCHAR *ExtensionW; // rax
  char v14; // al
  const WCHAR *v16; // rax
  const WCHAR *v17; // rax
  HKEY phkResult; // [rsp+38h] [rbp-59h] BYREF
  _OWORD v19[2]; // [rsp+40h] [rbp-51h] BYREF
  char v20; // [rsp+60h] [rbp-31h]
  _QWORD v21[2]; // [rsp+68h] [rbp-29h] BYREF
  __int128 v22; // [rsp+78h] [rbp-19h]
  char v23; // [rsp+88h] [rbp-9h]
  void **v24; // [rsp+90h] [rbp-1h] BYREF
  __int128 v25; // [rsp+98h] [rbp+7h]
  __int64 v26; // [rsp+A8h] [rbp+17h]
  void **v27; // [rsp+B0h] [rbp+1Fh] BYREF
  __int128 v28; // [rsp+B8h] [rbp+27h]
  __int64 v29; // [rsp+C8h] [rbp+37h]

  Error = 0;
  if ( (*((_DWORD *)this + 48) & 0x8000) == 0 )
  {
LABEL_2:
    if ( Error < 0 )
      return (unsigned int)Error;
    goto LABEL_3;
  }
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes", 0, 0x20019u, &phkResult) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_2;
  }
  *((_QWORD *)this + 7) = phkResult;
LABEL_3:
  v3 = *((_QWORD *)this + 6);
  v4 = *((_QWORD *)this + 7);
  if ( (int)QuerySourceCreateFromKey(v4, v3, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, (char *)this + 208) < 0 )
    QuerySourceCreateFromKeyEx(v4, v3, 0LL, 512LL);
  v5 = (struct IQuerySource *)*((_QWORD *)this + 26);
  v6 = (StateRepoHelpers *)*((_QWORD *)this + 6);
  v7 = (*((_DWORD *)this + 48) & 0x8000) != 0;
  v20 = 0;
  memset(v19, 0, sizeof(v19));
  inited = CProgidArray::InitFileAssoc((CProgidArray *)v19, v6, v5, v7);
  v9 = (struct CProgidArray *)&CUserChoiceForFileAssociation::`vftable';
  UserChoice = 0LL;
  v11 = 0;
  if ( (int)(inited + 0x80000000) >= 0 && inited != -2147024894 )
    goto LABEL_21;
  v26 = 0LL;
  v12 = (_WORD *)*((_QWORD *)this + 6);
  v24 = &CUserChoiceForFileAssociation::`vftable';
  v25 = 0LL;
  if ( v12
    && *v12 == 46
    && ((*((_DWORD *)this + 48) & 0x8000) != 0
     || (unsigned int)PathIsLnk(v12)
     || (ExtensionW = PathFindExtensionW(*((LPCWSTR *)this + 6)), (unsigned int)OnExtList(L".exe", ExtensionW))) )
  {
    v11 = 1;
    UserChoice = **(WCHAR ***)&v19[0];
    if ( !**(_QWORD **)&v19[0] )
    {
      v16 = L"Unknown";
      if ( (*((_BYTE *)this + 220) & 1) != 0 )
        v16 = **(const WCHAR ***)&v19[0];
      UserChoice = (WCHAR *)v16;
    }
    *((_BYTE *)this + 216) = 1;
  }
  else
  {
    UserChoice = (WCHAR *)CAssocProgidElement::_GetUserChoice(
                            this,
                            (struct CUserChoice *)&v24,
                            (struct CProgidArray *)v19,
                            1);
  }
  CUserChoice::~CUserChoice((CUserChoice *)&v24);
  if ( UserChoice && CompareStringOrdinal(UserChoice, -1, L"Unknown", -1, 1) != 2 )
    v14 = 1;
  else
LABEL_21:
    v14 = 0;
  v21[0] = 0LL;
  v21[1] = 0LL;
  v23 = 0;
  v22 = 0LL;
  if ( !v14
    && !v11
    && (int)StateRepoHelpers::EnumerateProgIdsForFileAssociations(
              *((StateRepoHelpers **)this + 6),
              (CProgidArray *)v21,
              v9) >= 0
    && MergeProgIdArrays((const struct CProgidArray *)v21, (struct CProgidArray *)v19) )
  {
    v29 = 0LL;
    v27 = &CUserChoiceForFileAssociation::`vftable';
    v28 = 0LL;
    v17 = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v27, (struct CProgidArray *)v19, 1);
    UserChoice = (WCHAR *)v17;
    if ( v17 )
      CompareStringOrdinal(v17, -1, L"Unknown", -1, 1);
    CUserChoice::~CUserChoice((CUserChoice *)&v27);
  }
  if ( UserChoice )
    Error = CAssocProgidElement::_InitProgid(this, (char *)UserChoice, 0);
  else
    Error = -2147023741;
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)v21);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll(v21);
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)v19);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll(v19);
  return (unsigned int)Error;
}
