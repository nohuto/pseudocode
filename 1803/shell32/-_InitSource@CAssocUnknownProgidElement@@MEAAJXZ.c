/*
 * XREFs of ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x1801BA850
 * Callers:
 *     <none>
 * Callees:
 *     ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ @ 0x180040404 (-_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x180085D0C (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014E968 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x1801B760C (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 */

__int64 __fastcall CAssocUnknownProgidElement::_InitSource(CAssocUnknownProgidElement *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  _WORD *v5; // rcx
  __int64 v6; // r8
  __int16 v7; // ax
  _WORD *v8; // rax
  unsigned int v9; // ebx
  __int64 result; // rax
  struct IQuerySource **v11; // r9
  HKEY v12; // rax
  struct IQuerySource **v13; // r9
  HKEY v14; // rbx
  int v15; // eax
  unsigned int v16; // edi
  HKEY v17; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  _QuerySourceCreateFromKey(
    *((HKEY *)this + 7),
    *((const unsigned __int16 **)this + 6),
    a3,
    (struct IQuerySource **)this + 26);
  v4 = 260LL;
  v5 = (_WORD *)((char *)this + 224);
  v6 = (char *)L"Unknown" - ((char *)this + 224);
  do
  {
    if ( v4 == -2147483386 )
      break;
    v7 = *(_WORD *)((char *)v5 + v6);
    if ( !v7 )
      break;
    *v5++ = v7;
    --v4;
  }
  while ( v4 );
  v8 = v5 - 1;
  v9 = -2147024774;
  if ( v4 )
  {
    v8 = v5;
    v9 = 0;
  }
  *v8 = 0;
  if ( !v4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x96E,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
      (const char *)v9);
    return v9;
  }
  if ( (*((_BYTE *)this + 220) & 2) == 0 )
  {
    v12 = CAssocProgidElement::_OpenProgIdWithCurVerRedirect(this);
    v17 = v12;
    v14 = v12;
    if ( v12 )
    {
      if ( (int)QuerySourceCreateFromKey(v12, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, (char *)this + 24) < 0 )
      {
        v15 = QuerySourceCreateFromKeyEx(v14, 0LL, 0LL, 512LL);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9A0,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
            (const char *)(unsigned int)v15);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&v17);
          return v16;
        }
      }
      RegCloseKey(v14);
    }
    else
    {
      result = StateRepoHelpers::CreateStateRepositoryQuerySource(
                 (CAssocUnknownProgidElement *)((char *)this + 224),
                 *((const unsigned __int16 **)this + 6),
                 (unsigned __int16 *)this + 12,
                 v13);
      if ( (int)result < 0 )
        return result;
    }
    return 0LL;
  }
  if ( (int)_QuerySourceCreateFromKey(
              *((HKEY *)this + 7),
              (const unsigned __int16 *)this + 112,
              v6,
              (struct IQuerySource **)this + 3) >= 0 )
    return 0LL;
  result = StateRepoHelpers::CreateStateRepositoryQuerySource(
             (CAssocUnknownProgidElement *)((char *)this + 224),
             *((const unsigned __int16 **)this + 6),
             (unsigned __int16 *)this + 12,
             v11);
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
