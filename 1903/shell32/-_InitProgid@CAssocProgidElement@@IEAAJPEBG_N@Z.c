/*
 * XREFs of ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18004BA88
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x18004B480 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x18004B6C0 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18004BA88 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180060AC4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ @ 0x1802031B4 (-MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x18004B480 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18004B634 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18004BA88 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ @ 0x18004BC14 (-_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180201C44 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ @ 0x1802031B4 (-MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x180203304 (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 *     ?SetInit@CAssocShellElement@@IEAAJPEBG@Z @ 0x180203B8C (-SetInit@CAssocShellElement@@IEAAJPEBG@Z.c)
 */

int __fastcall CAssocProgidElement::_InitProgid(CAssocProgidElement *this, char *a2, __int64 a3)
{
  unsigned __int16 *v5; // r14
  __int64 v6; // rdx
  unsigned __int16 *v7; // rcx
  char *v8; // r9
  unsigned __int16 v9; // ax
  unsigned __int16 *v10; // rax
  signed int v11; // ebx
  char *v12; // rsi
  HKEY v13; // rax
  struct IQuerySource **v14; // r9
  HKEY v15; // rbx
  int result; // eax
  signed int v17; // eax
  struct IQuerySource **v18; // r9
  int v19; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  const unsigned __int16 *v22; // rbx
  bool v23; // al
  int inited; // eax
  const WCHAR *v25; // rcx
  HRESULT PartW; // eax
  int v27; // eax
  int v28; // eax
  __int64 v29; // rdx
  int v30; // eax
  int StateRepositoryQuerySource; // edi
  int bIgnoreCase; // [rsp+20h] [rbp-50h]
  int bIgnoreCasea; // [rsp+20h] [rbp-50h]
  DWORD pcchOut; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-38h] BYREF
  __int64 v36; // [rsp+40h] [rbp-30h]
  __int64 v37; // [rsp+48h] [rbp-28h]
  WCHAR pszOut[8]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( !(_BYTE)a3 || (*((_BYTE *)this + 220) & 2) != 0 )
  {
    v5 = (unsigned __int16 *)((char *)this + 224);
    v6 = 260LL;
    v7 = v5;
    v8 = (char *)(a2 - (char *)v5);
    do
    {
      if ( v6 == -2147483386 )
        break;
      v9 = *(unsigned __int16 *)((char *)v7 + (_QWORD)v8);
      if ( !v9 )
        break;
      *v7++ = v9;
      --v6;
    }
    while ( v6 );
    v10 = v7 - 1;
    if ( v6 )
      v10 = v7;
    *v10 = 0;
    v11 = v6 == 0 ? 0x8007007A : 0;
    if ( !v6 )
    {
      v29 = 2467LL;
      goto LABEL_42;
    }
    v12 = (char *)this + 24;
    if ( (*((_BYTE *)this + 220) & 2) != 0 )
    {
      if ( (int)_QuerySourceCreateFromKey(*((HKEY *)this + 7), v5, a3, (struct IQuerySource **)this + 3) >= 0 )
        return 0;
      result = StateRepoHelpers::CreateStateRepositoryQuerySource(
                 (StateRepoHelpers *)v5,
                 *((const unsigned __int16 **)this + 6),
                 (const unsigned __int16 *)this + 12,
                 v18);
      if ( result >= 0 )
        return 0;
    }
    else
    {
      v13 = CAssocProgidElement::_OpenProgIdWithCurVerRedirect(this);
      v15 = v13;
      if ( v13 )
      {
        if ( (int)QuerySourceCreateFromKey(v13, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v12) >= 0
          || (v30 = QuerySourceCreateFromKeyEx(v15, 0LL, 0LL, 512LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v12),
              StateRepositoryQuerySource = v30,
              v30 >= 0) )
        {
          RegCloseKey(v15);
          return 0;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9D5,
          (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
          (const char *)(unsigned int)v30,
          bIgnoreCasea);
      }
      else
      {
        StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                       (StateRepoHelpers *)v5,
                                       *((const unsigned __int16 **)this + 6),
                                       (const unsigned __int16 *)this + 12,
                                       v14);
        if ( StateRepositoryQuerySource >= 0 )
          return 0;
      }
      if ( v15 )
        RegCloseKey(v15);
      return StateRepositoryQuerySource;
    }
  }
  else
  {
    if ( (*((_DWORD *)this + 48) & 0x4000) != 0 && StrStrIW(*((PCWSTR *)this + 6), L"http") == *((PWSTR *)this + 6) )
    {
      lpString1 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
      v36 = -1LL;
      v37 = -1LL;
      v19 = CAssocProgidElement::MapUrlToUserDefault(this, (unsigned __int16 **)&lpString1);
      v11 = v19;
      if ( v19 < 0 )
      {
        v20 = (unsigned int)v19;
        v21 = 2440LL;
LABEL_41:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
          (const char *)v20,
          bIgnoreCase);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
        return v11;
      }
      v22 = lpString1;
      if ( lpString1 && *lpString1 )
      {
        v23 = CompareStringOrdinal(lpString1, -1, L"Undecided", -1, 0) == 2;
        *((_BYTE *)this + 745) = v23;
        *((_BYTE *)this + 744) = !v23;
        inited = CAssocProgidElement::_InitProgid(this, v22, 0);
        v11 = inited;
        if ( inited < 0 )
        {
          v20 = (unsigned int)inited;
          v21 = 2446LL;
          goto LABEL_41;
        }
      }
      else
      {
        v25 = (const WCHAR *)*((_QWORD *)this + 6);
        pcchOut = 6;
        PartW = UrlGetPartW(v25, pszOut, &pcchOut, 1u, 0);
        v11 = PartW;
        if ( PartW < 0 )
        {
          v20 = (unsigned int)PartW;
          v21 = 2453LL;
          goto LABEL_41;
        }
        v27 = CAssocShellElement::SetInit(this, pszOut);
        v11 = v27;
        if ( v27 < 0 )
        {
          v20 = (unsigned int)v27;
          v21 = 2454LL;
          goto LABEL_41;
        }
        if ( (*((_DWORD *)this + 48) & 0x10000) != 0 )
          v28 = CAssocProgidElement::MapProgIdToAppToAppDefault(this);
        else
          v28 = CAssocProgidElement::_MapProgIdToUserDefault(this);
        v11 = v28;
        if ( v28 < 0 )
        {
          v20 = (unsigned int)v28;
          v21 = 2455LL;
          goto LABEL_41;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
      return 0;
    }
    if ( (*((_DWORD *)this + 48) & 0x10000) != 0 )
      v17 = CAssocProgidElement::MapProgIdToAppToAppDefault(this);
    else
      v17 = CAssocProgidElement::_MapProgIdToUserDefault(this);
    v11 = v17;
    result = -2147023741;
    if ( v11 != -2147023741 )
    {
      if ( v11 < 0 )
      {
        v29 = 2462LL;
LABEL_42:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
          (const char *)(unsigned int)v11,
          bIgnoreCase);
        return v11;
      }
      return 0;
    }
  }
  return result;
}
