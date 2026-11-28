/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x180006924
 * Callers:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180006718 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180016540 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     RegEnumKeyExW @ 0x180031F30 (RegEnumKeyExW.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800903A8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x180103D4C (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem(_QWORD *a1)
{
  unsigned int v2; // edx
  int v3; // eax
  unsigned int v4; // ecx
  WCHAR *v5; // r14
  char v6; // bp
  unsigned __int64 v7; // rax
  int v8; // r15d
  __int64 v9; // rdi
  LSTATUS v10; // eax
  signed int v11; // esi
  int v12; // edi
  DWORD v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v17; // eax
  _BYTE *v18; // rax
  unsigned int v19; // [rsp+20h] [rbp-38h]
  const char *v20; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD cchName; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_DWORD *)a1[3];
  if ( *((_DWORD *)a1 + 4) < v2 )
    v3 = -1;
  else
    v3 = *((_DWORD *)a1 + 4) - v2;
  v4 = 0;
  if ( *((_DWORD *)a1 + 4) >= v2 )
    v4 = v3;
  if ( *a1 && v4 >= 0x1C )
  {
    v5 = (WCHAR *)(*a1 + 24LL);
    v6 = 0;
    v7 = ((unsigned __int64)v4 - 24) >> 1;
  }
  else
  {
    v6 = 1;
    v5 = (WCHAR *)&`StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    LODWORD(v7) = 256;
  }
  cchName = v7;
  while ( 1 )
  {
    v8 = 0;
    if ( v6 )
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 6));
    v9 = a1[5];
    v10 = RegEnumKeyExW(*(HKEY *)v9, *(_DWORD *)(v9 + 8), v5, &cchName, 0LL, 0LL, 0LL, 0LL);
    v11 = v10;
    if ( v10 > 0 )
      v11 = (unsigned __int16)v10 | 0x80070000;
    if ( v11 >= 0 )
    {
      ++*(_DWORD *)(v9 + 8);
      v8 = 1;
LABEL_15:
      v12 = 0;
      if ( v11 < 0 )
        v12 = v11;
      goto LABEL_17;
    }
    if ( v11 == -2147024637 || v11 == -2147024662 )
      goto LABEL_15;
    Logging::LogReadSettingError((char *)(unsigned int)v11);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3D,
      (__int64)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
      (const char *)(unsigned int)v11);
    v17 = CommonHelper::ConvertToStateError(v11, -2147009083);
    v12 = v17;
    if ( v17 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D,
        (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
        (const char *)(unsigned int)v17,
        v19);
LABEL_17:
    if ( v6 )
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 6));
    if ( v12 == -2147024637 )
      return 2147942659LL;
    if ( v12 >= 0 )
      break;
    if ( v12 != -2147024662 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x13C,
        (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
        (const char *)(unsigned int)v12,
        (int)"itemFetcher",
        v20);
      return (unsigned int)v12;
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
    v5 = (WCHAR *)&`StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
  }
  v13 = 2 * cchName + 26;
  *(_DWORD *)a1[3] += v13;
  if ( v6 )
  {
    v18 = (_BYTE *)a1[4];
    if ( !*v18 )
      *v18 = 1;
  }
  else
  {
    v14 = a1[1];
    if ( v14 )
      *(_QWORD *)(v14 + 16) = *a1;
    *(_DWORD *)*a1 = v8;
    *(_QWORD *)(*a1 + 8LL) = v5;
    *(_QWORD *)(*a1 + 16LL) = 0LL;
    v15 = *a1 + v13;
    a1[1] = *a1;
    *a1 = v15;
  }
  return 0LL;
}
