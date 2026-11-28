/*
 * XREFs of ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800520BC
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x1800563A0 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800560C0 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800569B0 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x180098DB0 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInse.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x1800ACABC (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1800AD6B4 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x1800C93D0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??1CUserChoice@@QEAA@XZ @ 0x180224010 (--1CUserChoice@@QEAA@XZ.c)
 *     ?Find@CProgidArray@@QEBAPEBGPEBG@Z @ 0x180224B74 (-Find@CProgidArray@@QEBAPEBGPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CAssocProgidElement::_MapExtensionToUserDefault(CAssocProgidElement *this)
{
  int Error; // esi
  __int64 v3; // rdi
  __int64 v4; // rsi
  int v5; // edi
  __int64 v6; // rbx
  const unsigned __int16 *v7; // rsi
  struct CProgidArray *v8; // r8
  int v9; // r15d
  const WCHAR *v10; // r15
  __int64 v11; // rsi
  const WCHAR **v12; // rbx
  unsigned __int64 v13; // rdi
  const WCHAR *v14; // rax
  LPWSTR *v15; // rcx
  WCHAR *v16; // rcx
  const WCHAR *UserChoice; // rsi
  char v18; // r12
  const WCHAR *v19; // rcx
  const WCHAR *ExtensionW; // rax
  const WCHAR *v21; // r15
  const WCHAR *v22; // rsi
  __int64 v23; // rcx
  void *v24; // rcx
  void *v25; // rcx
  bool v26; // zf
  char v27; // al
  unsigned __int64 i; // r14
  unsigned __int64 j; // r14
  char v31; // r12
  unsigned __int64 v32; // r15
  const WCHAR *v33; // rax
  const WCHAR *v34; // rax
  LPWSTR ppwsz; // [rsp+38h] [rbp-79h] BYREF
  LPVOID v36; // [rsp+40h] [rbp-71h] BYREF
  __int64 v37; // [rsp+48h] [rbp-69h]
  __int128 v38; // [rsp+50h] [rbp-61h]
  char v39; // [rsp+60h] [rbp-51h]
  LPCWSTR psz; // [rsp+68h] [rbp-49h] BYREF
  LPVOID v41; // [rsp+70h] [rbp-41h] BYREF
  unsigned __int64 v42; // [rsp+78h] [rbp-39h]
  __int128 v43; // [rsp+80h] [rbp-31h]
  char v44; // [rsp+90h] [rbp-21h]
  void **v45; // [rsp+98h] [rbp-19h] BYREF
  LPVOID v46[2]; // [rsp+A0h] [rbp-11h]
  LPVOID pv; // [rsp+B0h] [rbp-1h]
  void **v48; // [rsp+B8h] [rbp+7h] BYREF
  __int128 v49; // [rsp+C0h] [rbp+Fh]
  __int64 v50; // [rsp+D0h] [rbp+1Fh]

  Error = 0;
  if ( (*((_DWORD *)this + 48) & 0x8000) != 0 )
  {
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes", 0, 0x20019u, (PHKEY)&ppwsz) )
    {
      *((_QWORD *)this + 7) = ppwsz;
      goto LABEL_3;
    }
    Error = ResultFromKnownLastError();
  }
  if ( Error < 0 )
    return (unsigned int)Error;
LABEL_3:
  v3 = *((_QWORD *)this + 6);
  v4 = *((_QWORD *)this + 7);
  if ( (int)QuerySourceCreateFromKey(v4, v3, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, (char *)this + 208) < 0 )
    QuerySourceCreateFromKeyEx(v4, v3, 0LL, 512LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, (char *)this + 208);
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0;
  v5 = *((_DWORD *)this + 48) & 0x8000;
  v6 = *((_QWORD *)this + 26);
  v7 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  v9 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
         &v36,
         2LL);
  if ( v9 < 0 )
  {
    v13 = v37;
    v12 = (const WCHAR **)v36;
    goto LABEL_18;
  }
  psz = 0LL;
  if ( v6 && (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPCWSTR *))(*(_QWORD *)v6 + 32LL))(v6, 0LL, 0LL, &psz) >= 0 )
  {
    v10 = psz;
    v11 = 0LL;
    v12 = (const WCHAR **)v36;
    v13 = v37;
    if ( v37 )
    {
      while ( CompareStringOrdinal(v12[v11], -1, v10, -1, 1) != 2 )
      {
        if ( ++v11 >= v13 )
          goto LABEL_9;
      }
      v14 = v12[v11];
    }
    else
    {
LABEL_9:
      v14 = 0LL;
    }
    if ( v14 || SHStrDupW(v10, &ppwsz) < 0 )
      goto LABEL_15;
    if ( v13 != *((_QWORD *)&v38 + 1) )
      goto LABEL_13;
    if ( (int)CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                &v36,
                v13 + 1) >= 0 )
    {
      v13 = v37;
      v12 = (const WCHAR **)v36;
LABEL_13:
      v37 = ++v13;
      v15 = (LPWSTR *)&v12[v13 - 1];
      if ( v15 )
        *v15 = ppwsz;
      goto LABEL_15;
    }
    CoTaskMemFree(ppwsz);
  }
  else if ( !v5 )
  {
    CProgidArray::EnumerateCapableFileHandlers((CProgidArray *)&v36, v7);
  }
  v13 = v37;
  v12 = (const WCHAR **)v36;
LABEL_15:
  v9 = -2147024894;
  if ( v13 )
    v9 = 0;
  v16 = (WCHAR *)psz;
  psz = 0LL;
  CoTaskMemFree(v16);
LABEL_18:
  UserChoice = 0LL;
  v18 = 0;
  if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147024894 )
    goto LABEL_45;
  *(_OWORD *)v46 = 0LL;
  pv = 0LL;
  v45 = &CUserChoiceForFileAssociation::`vftable';
  v19 = (const WCHAR *)*((_QWORD *)this + 6);
  if ( v19 && *v19 == 46 )
  {
    if ( (*((_DWORD *)this + 48) & 0x8000) == 0 )
    {
      ExtensionW = PathFindExtensionW(v19);
      if ( StrCmpICW(L".lnk", ExtensionW) )
      {
        v21 = PathFindExtensionW(*((LPCWSTR *)this + 6));
        v22 = L".exe";
        while ( lstrcmpiW(v21, v22) )
        {
          v23 = -1LL;
          do
            ++v23;
          while ( v22[v23] );
          v22 += v23 + 1;
          if ( !*v22 )
            goto LABEL_28;
        }
      }
    }
    v18 = 1;
    UserChoice = *v12;
    if ( !*v12 )
    {
      v33 = L"Unknown";
      if ( (*((_BYTE *)this + 220) & 1) != 0 )
        v33 = *v12;
      UserChoice = v33;
    }
    *((_BYTE *)this + 216) = 1;
  }
  else
  {
LABEL_28:
    UserChoice = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v45, (struct CProgidArray *)&v36, 1);
    v13 = v37;
    v12 = (const WCHAR **)v36;
  }
  v24 = pv;
  pv = 0LL;
  CoTaskMemFree(v24);
  if ( v46[1] )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v46[1] + 16LL))(v46[1]);
  v25 = v46[0];
  v46[0] = 0LL;
  CoTaskMemFree(v25);
  if ( !UserChoice || (v26 = CompareStringOrdinal(UserChoice, -1, L"Unknown", -1, 1) == 2, v27 = 1, v26) )
LABEL_45:
    v27 = 0;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0;
  if ( !v27
    && !v18
    && (int)StateRepoHelpers::EnumerateProgIdsForFileAssociations(
              *((StateRepoHelpers **)this + 6),
              (const unsigned __int16 *)&v41,
              v8) >= 0 )
  {
    v31 = 0;
    v32 = 0LL;
    if ( v42 )
    {
      do
      {
        if ( !CProgidArray::Find((CProgidArray *)&v36, *((const unsigned __int16 **)v41 + v32))
          && CProgidArray::FindOrAdd((CProgidArray *)&v36, *((const unsigned __int16 **)v41 + v32)) )
        {
          v31 = 1;
        }
        ++v32;
      }
      while ( v32 < v42 );
      if ( v31 )
      {
        v49 = 0LL;
        v50 = 0LL;
        v48 = &CUserChoiceForFileAssociation::`vftable';
        v34 = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v48, (struct CProgidArray *)&v36, 1);
        UserChoice = v34;
        if ( v34 )
          CompareStringOrdinal(v34, -1, L"Unknown", -1, 1);
        CUserChoice::~CUserChoice((CUserChoice *)&v48);
        v13 = v37;
        v12 = (const WCHAR **)v36;
      }
      else
      {
        v13 = v37;
        v12 = (const WCHAR **)v36;
      }
    }
  }
  if ( UserChoice )
    Error = CAssocProgidElement::_InitProgid(this, UserChoice, 0);
  else
    Error = -2147023741;
  for ( i = 0LL; i < v42; ++i )
    CoTaskMemFree(*((LPVOID *)v41 + i));
  if ( v41 )
  {
    CoTaskMemFree(v41);
    v41 = 0LL;
  }
  v42 = 0LL;
  *((_QWORD *)&v43 + 1) = 0LL;
  for ( j = 0LL; j < v13; ++j )
    CoTaskMemFree((LPVOID)v12[j]);
  if ( v12 )
    CoTaskMemFree(v12);
  return (unsigned int)Error;
}
