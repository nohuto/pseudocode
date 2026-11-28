/*
 * XREFs of ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x18006F184
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x18005AD70 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     PathIsLnk @ 0x18005287C (PathIsLnk.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18005B18C (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ??1CUserChoice@@QEAA@XZ @ 0x18005CD60 (--1CUserChoice@@QEAA@XZ.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x18005CDA8 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z @ 0x18005D0C0 (-InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z.c)
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x180060600 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x18006F0C8 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?OnExtList@@YAHPEBG0@Z @ 0x1800A2CFC (-OnExtList@@YAHPEBG0@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z @ 0x1801FFEF4 (-MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_MapExtensionToUserDefault(CAssocProgidElement *this)
{
  unsigned __int64 v1; // rbx
  signed int Error; // esi
  __int64 v4; // r14
  __int64 v5; // r15
  struct IQuerySource *v6; // r8
  const unsigned __int16 *v7; // rdx
  char v8; // r9
  int inited; // eax
  struct CProgidArray *v10; // r8
  StateRepoHelpers *UserChoice; // rsi
  char v12; // r14
  const WCHAR *v13; // rcx
  const WCHAR *ExtensionW; // rax
  void *v15; // rcx
  void *v16; // rcx
  bool v17; // zf
  char v18; // al
  unsigned __int64 i; // rdi
  const WCHAR *v21; // rax
  StateRepoHelpers *v22; // rax
  HKEY phkResult; // [rsp+30h] [rbp-69h] BYREF
  StateRepoHelpers **v24; // [rsp+38h] [rbp-61h] BYREF
  unsigned __int64 v25; // [rsp+40h] [rbp-59h]
  __int128 v26; // [rsp+48h] [rbp-51h]
  char v27; // [rsp+58h] [rbp-41h]
  void **v28; // [rsp+60h] [rbp-39h] BYREF
  LPVOID v29[2]; // [rsp+68h] [rbp-31h]
  LPVOID pv; // [rsp+78h] [rbp-21h]
  __int64 v31; // [rsp+80h] [rbp-19h] BYREF
  unsigned __int64 v32; // [rsp+88h] [rbp-11h]
  __int128 v33; // [rsp+90h] [rbp-9h]
  char v34; // [rsp+A0h] [rbp+7h]
  void **v35; // [rsp+A8h] [rbp+Fh] BYREF
  __int128 v36; // [rsp+B0h] [rbp+17h]
  __int64 v37; // [rsp+C0h] [rbp+27h]

  v1 = 0LL;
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
  v4 = *((_QWORD *)this + 6);
  v5 = *((_QWORD *)this + 7);
  if ( (int)QuerySourceCreateFromKey(v5, v4, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, (char *)this + 208) < 0 )
    QuerySourceCreateFromKeyEx(v5, v4, 0LL, 512LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, (char *)this + 208);
  v6 = (struct IQuerySource *)*((_QWORD *)this + 26);
  v7 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  v8 = (*((_DWORD *)this + 48) & 0x8000) != 0;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0;
  inited = CProgidArray::InitFileAssoc((CProgidArray *)&v24, v7, v6, v8);
  v10 = (struct CProgidArray *)&CUserChoiceForFileAssociation::`vftable';
  UserChoice = 0LL;
  v12 = 0;
  if ( (int)(inited + 0x80000000) >= 0 && inited != -2147024894 )
    goto LABEL_25;
  v13 = (const WCHAR *)*((_QWORD *)this + 6);
  pv = 0LL;
  v28 = &CUserChoiceForFileAssociation::`vftable';
  *(_OWORD *)v29 = 0LL;
  if ( v13
    && *v13 == 46
    && ((*((_DWORD *)this + 48) & 0x8000) != 0
     || (unsigned int)PathIsLnk(v13)
     || (ExtensionW = PathFindExtensionW(*((LPCWSTR *)this + 6)), (unsigned int)OnExtList(L".exe", ExtensionW))) )
  {
    v12 = 1;
    UserChoice = *v24;
    if ( !*v24 )
    {
      v21 = L"Unknown";
      if ( (*((_BYTE *)this + 220) & 1) != 0 )
        v21 = (const WCHAR *)*v24;
      UserChoice = (StateRepoHelpers *)v21;
    }
    *((_BYTE *)this + 216) = 1;
  }
  else
  {
    UserChoice = CAssocProgidElement::_GetUserChoice(this, (StateRepoHelpers **)&v28, (struct CProgidArray *)&v24, 1u);
  }
  v15 = pv;
  pv = 0LL;
  CoTaskMemFree(v15);
  if ( v29[1] )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v29[1] + 16LL))(v29[1]);
  v16 = v29[0];
  v29[0] = 0LL;
  CoTaskMemFree(v16);
  if ( !UserChoice || (v17 = CompareStringOrdinal((LPCWCH)UserChoice, -1, L"Unknown", -1, 1) == 2, v18 = 1, v17) )
LABEL_25:
    v18 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v34 = 0;
  v33 = 0LL;
  if ( !v18
    && !v12
    && (int)StateRepoHelpers::EnumerateProgIdsForFileAssociations(
              *((StateRepoHelpers **)this + 6),
              (CProgidArray *)&v31,
              v10) >= 0
    && MergeProgIdArrays((const struct CProgidArray *)&v31, (struct CProgidArray *)&v24) )
  {
    v37 = 0LL;
    v35 = &CUserChoiceForFileAssociation::`vftable';
    v36 = 0LL;
    v22 = CAssocProgidElement::_GetUserChoice(this, (StateRepoHelpers **)&v35, (struct CProgidArray *)&v24, 1u);
    UserChoice = v22;
    if ( v22 )
      CompareStringOrdinal((LPCWCH)v22, -1, L"Unknown", -1, 1);
    CUserChoice::~CUserChoice((CUserChoice *)&v35);
  }
  if ( UserChoice )
    Error = CAssocProgidElement::_InitProgid(this, (char *)UserChoice, 0LL);
  else
    Error = -2147023741;
  for ( i = 0LL; i < v32; ++i )
    CoTaskMemFree(*(LPVOID *)(v31 + 8 * i));
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v31);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v31);
  if ( v25 )
  {
    do
      CoTaskMemFree(v24[v1++]);
    while ( v1 < v25 );
  }
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v24);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v24);
  return (unsigned int)Error;
}
