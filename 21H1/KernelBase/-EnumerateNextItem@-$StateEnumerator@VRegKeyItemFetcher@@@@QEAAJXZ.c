/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x1800463B4
 * Callers:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800461A8 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 * Callees:
 *     RegEnumKeyExW @ 0x18002D040 (RegEnumKeyExW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180044A58 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180088DC4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800E148C (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem(__int64 a1)
{
  unsigned int v2; // edx
  int v3; // eax
  _DWORD *v4; // r14
  unsigned int v5; // ecx
  char v6; // bp
  WCHAR *v7; // r14
  unsigned __int64 v8; // rax
  int v9; // r15d
  __int64 v10; // rsi
  LSTATUS v11; // eax
  signed int v12; // edi
  unsigned int v13; // esi
  DWORD v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rax
  _BYTE *v18; // rax
  unsigned int v19; // [rsp+20h] [rbp-38h]
  const char *v20; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD cchName; // [rsp+60h] [rbp+8h] BYREF

  v2 = **(_DWORD **)(a1 + 24);
  if ( *(_DWORD *)(a1 + 16) < v2 )
    v3 = -1;
  else
    v3 = *(_DWORD *)(a1 + 16) - v2;
  v4 = *(_DWORD **)a1;
  v5 = 0;
  if ( *(_DWORD *)(a1 + 16) >= v2 )
    v5 = v3;
  if ( v4 && v5 >= 0x1C )
  {
    v6 = 0;
    v7 = (WCHAR *)(v4 + 6);
    v8 = ((unsigned __int64)v5 - 24) >> 1;
  }
  else
  {
    v6 = 1;
    v7 = (WCHAR *)&`StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    LODWORD(v8) = 256;
  }
  cchName = v8;
  while ( 1 )
  {
    v9 = 0;
    if ( v6 )
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
    v10 = *(_QWORD *)(a1 + 40);
    v11 = RegEnumKeyExW(*(HKEY *)v10, *(_DWORD *)(v10 + 8), v7, &cchName, 0LL, 0LL, 0LL, 0LL);
    v12 = v11;
    if ( v11 > 0 )
      v12 = (unsigned __int16)v11 | 0x80070000;
    if ( v12 >= 0 )
    {
      ++*(_DWORD *)(v10 + 8);
      v9 = 1;
LABEL_15:
      v13 = 0;
      if ( v12 < 0 )
        v13 = v12;
      goto LABEL_17;
    }
    if ( v12 == -2147024637 || v12 == -2147024662 )
      goto LABEL_15;
    Logging::LogReadSettingError(v12);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      61LL,
      (__int64)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
      (const char *)(unsigned int)v12);
    v13 = -2147020584;
    if ( v12 != -2147024894 )
      v13 = -2147009083;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D,
      (__int64)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
      (const char *)v13);
LABEL_17:
    if ( v6 )
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
    if ( v13 == -2147024637 )
      return 2147942659LL;
    if ( (v13 & 0x80000000) == 0 )
      break;
    if ( v13 != -2147024662 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x13C,
        (__int64)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
        (const char *)v13,
        (__int64)"itemFetcher",
        v20);
      return v13;
    }
    if ( v6 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x166,
               (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
               (const char *)0x54F,
               v19);
    v6 = 1;
    cchName = 256;
    v7 = (WCHAR *)&`StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
  }
  v14 = 2 * cchName + 26;
  **(_DWORD **)(a1 + 24) += v14;
  if ( v6 )
  {
    v18 = *(_BYTE **)(a1 + 32);
    if ( !*v18 )
      *v18 = 1;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 8);
    if ( v15 )
      *(_QWORD *)(v15 + 16) = *(_QWORD *)a1;
    **(_DWORD **)a1 = v9;
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v7;
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) = 0LL;
    v16 = *(_QWORD *)a1 + v14;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
    *(_QWORD *)a1 = v16;
  }
  return 0LL;
}
