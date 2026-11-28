/*
 * XREFs of ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x180204F10
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18004B634 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ @ 0x18004BC14 (-_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180198E60 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180201C44 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 */

__int64 __fastcall CAssocUnknownProgidElement::_InitSource(CAssocUnknownProgidElement *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  _WORD *v5; // rcx
  __int64 v6; // r8
  __int16 v7; // ax
  _WORD *v8; // rax
  unsigned int StateRepositoryQuerySource; // edi
  char *v10; // rdi
  struct IQuerySource **v11; // r9
  HKEY v12; // rax
  HKEY v13; // rbx
  int v14; // eax
  HKEY v16; // [rsp+30h] [rbp-28h] BYREF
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
  if ( v4 )
    v8 = v5;
  *v8 = 0;
  StateRepositoryQuerySource = v4 == 0 ? 0x8007007A : 0;
  if ( v4 )
  {
    v10 = (char *)this + 24;
    if ( (*((_BYTE *)this + 220) & 2) != 0 )
    {
      if ( (int)_QuerySourceCreateFromKey(
                  *((HKEY *)this + 7),
                  (const unsigned __int16 *)this + 112,
                  v6,
                  (struct IQuerySource **)this + 3) < 0 )
        goto LABEL_11;
    }
    else
    {
      v12 = CAssocProgidElement::_OpenProgIdWithCurVerRedirect(this);
      v16 = v12;
      v13 = v12;
      if ( !v12 )
      {
LABEL_11:
        StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                       (CAssocUnknownProgidElement *)((char *)this + 224),
                                       *((const unsigned __int16 **)this + 6),
                                       (unsigned __int16 *)this + 12,
                                       v11);
        if ( (StateRepositoryQuerySource & 0x80000000) != 0 )
          return StateRepositoryQuerySource;
        return 0;
      }
      if ( (int)QuerySourceCreateFromKey(v12, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v10) < 0 )
      {
        v14 = QuerySourceCreateFromKeyEx(v13, 0LL, 0LL, 512LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v10);
        StateRepositoryQuerySource = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9D5,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
            (const char *)(unsigned int)v14);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v16);
          return StateRepositoryQuerySource;
        }
      }
      RegCloseKey(v13);
    }
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9A3,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
    (const char *)StateRepositoryQuerySource);
  return StateRepositoryQuerySource;
}
