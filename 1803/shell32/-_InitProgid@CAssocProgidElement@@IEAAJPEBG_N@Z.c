/*
 * XREFs of ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800404FC
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800404FC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x18004066C (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180040838 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180040CD0 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ @ 0x1801B86BC (-MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ @ 0x180040404 (-_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800404FC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x18004066C (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x180085D0C (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x1801B760C (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ @ 0x1801B86BC (-MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1801B87EC (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 *     ?SetInit@CAssocShellElement@@IEAAJPEBG@Z @ 0x1801B92A8 (-SetInit@CAssocShellElement@@IEAAJPEBG@Z.c)
 */

int __fastcall CAssocProgidElement::_InitProgid(CAssocProgidElement *this, char *a2, char a3)
{
  const unsigned __int16 *v5; // r8
  __int64 v6; // rdx
  unsigned __int16 *v7; // rcx
  char *v8; // r9
  unsigned __int16 v9; // ax
  unsigned __int16 *v10; // rax
  signed int v11; // ebx
  HKEY v12; // rax
  struct IQuerySource **v13; // r9
  HKEY v14; // rbx
  int result; // eax
  signed int v16; // eax
  struct IQuerySource **v17; // r9
  int v18; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  const unsigned __int16 *v21; // rbx
  bool v22; // al
  int inited; // eax
  const WCHAR *v24; // rcx
  HRESULT PartW; // eax
  int v26; // eax
  int v27; // eax
  __int64 v28; // rdx
  int v29; // eax
  int StateRepositoryQuerySource; // edi
  int bIgnoreCase; // [rsp+20h] [rbp-50h]
  DWORD pcchOut; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-38h] BYREF
  __int64 v34; // [rsp+40h] [rbp-30h]
  __int64 v35; // [rsp+48h] [rbp-28h]
  WCHAR pszOut[8]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( !a3 || (*((_BYTE *)this + 220) & 2) != 0 )
  {
    v5 = (const unsigned __int16 *)((char *)this + 224);
    v6 = 260LL;
    v7 = (unsigned __int16 *)v5;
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
      v28 = 2414LL;
      goto LABEL_42;
    }
    if ( (*((_BYTE *)this + 220) & 2) != 0 )
    {
      if ( (int)_QuerySourceCreateFromKey(*((HKEY *)this + 7), v5, (int)v5, (struct IQuerySource **)this + 3) >= 0 )
        return 0;
      result = StateRepoHelpers::CreateStateRepositoryQuerySource(
                 (CAssocProgidElement *)((char *)this + 224),
                 *((const unsigned __int16 **)this + 6),
                 (const unsigned __int16 *)this + 12,
                 v17);
      if ( result >= 0 )
        return 0;
    }
    else
    {
      v12 = CAssocProgidElement::_OpenProgIdWithCurVerRedirect(this);
      v14 = v12;
      if ( v12 )
      {
        if ( (int)QuerySourceCreateFromKey(v12, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, (char *)this + 24) >= 0
          || (v29 = QuerySourceCreateFromKeyEx(v14, 0LL, 0LL, 512LL), StateRepositoryQuerySource = v29, v29 >= 0) )
        {
          RegCloseKey(v14);
          return 0;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9A0,
          (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
          (const char *)(unsigned int)v29,
          (int)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac);
      }
      else
      {
        StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                       (CAssocProgidElement *)((char *)this + 224),
                                       *((const unsigned __int16 **)this + 6),
                                       (const unsigned __int16 *)this + 12,
                                       v13);
        if ( StateRepositoryQuerySource >= 0 )
          return 0;
      }
      if ( v14 )
        RegCloseKey(v14);
      return StateRepositoryQuerySource;
    }
  }
  else
  {
    if ( (*((_DWORD *)this + 48) & 0x4000) != 0 && StrStrIW(*((PCWSTR *)this + 6), L"http") == *((PWSTR *)this + 6) )
    {
      lpString1 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
      v34 = -1LL;
      v35 = -1LL;
      v18 = CAssocProgidElement::MapUrlToUserDefault(this, (unsigned __int16 **)&lpString1);
      v11 = v18;
      if ( v18 < 0 )
      {
        v19 = (unsigned int)v18;
        v20 = 2387LL;
LABEL_41:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
          (const char *)v19,
          bIgnoreCase);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
        return v11;
      }
      v21 = lpString1;
      if ( lpString1 && *lpString1 )
      {
        v22 = CompareStringOrdinal(lpString1, -1, L"Undecided", -1, 0) == 2;
        *((_BYTE *)this + 745) = v22;
        *((_BYTE *)this + 744) = !v22;
        inited = CAssocProgidElement::_InitProgid(this, v21, 0);
        v11 = inited;
        if ( inited < 0 )
        {
          v19 = (unsigned int)inited;
          v20 = 2393LL;
          goto LABEL_41;
        }
      }
      else
      {
        v24 = (const WCHAR *)*((_QWORD *)this + 6);
        pcchOut = 6;
        PartW = UrlGetPartW(v24, pszOut, &pcchOut, 1u, 0);
        v11 = PartW;
        if ( PartW < 0 )
        {
          v19 = (unsigned int)PartW;
          v20 = 2400LL;
          goto LABEL_41;
        }
        v26 = CAssocShellElement::SetInit(this, pszOut);
        v11 = v26;
        if ( v26 < 0 )
        {
          v19 = (unsigned int)v26;
          v20 = 2401LL;
          goto LABEL_41;
        }
        if ( (*((_DWORD *)this + 48) & 0x10000) != 0 )
          v27 = CAssocProgidElement::MapProgIdToAppToAppDefault(this);
        else
          v27 = CAssocProgidElement::_MapProgIdToUserDefault(this);
        v11 = v27;
        if ( v27 < 0 )
        {
          v19 = (unsigned int)v27;
          v20 = 2402LL;
          goto LABEL_41;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
      return 0;
    }
    if ( (*((_DWORD *)this + 48) & 0x10000) != 0 )
      v16 = CAssocProgidElement::MapProgIdToAppToAppDefault(this);
    else
      v16 = CAssocProgidElement::_MapProgIdToUserDefault(this);
    v11 = v16;
    result = -2147023741;
    if ( v11 != -2147023741 )
    {
      if ( v11 < 0 )
      {
        v28 = 2409LL;
LABEL_42:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v28,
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
