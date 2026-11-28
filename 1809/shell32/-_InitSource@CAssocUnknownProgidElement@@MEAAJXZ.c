/*
 * XREFs of ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x180201720
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18005ACE4 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ @ 0x18005B318 (-_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x1801FE7A0 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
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
  char *v11; // rsi
  struct IQuerySource **v12; // r9
  HKEY v13; // rax
  struct IQuerySource **v14; // r9
  HKEY v15; // rbx
  int v16; // eax
  unsigned int v17; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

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
      2469LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
      (const char *)v9);
    return v9;
  }
  v11 = (char *)this + 24;
  if ( (*((_BYTE *)this + 220) & 2) == 0 )
  {
    v13 = CAssocProgidElement::_OpenProgIdWithCurVerRedirect(this);
    v15 = v13;
    if ( v13 )
    {
      if ( (int)QuerySourceCreateFromKey(v13, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v11) < 0 )
      {
        v16 = QuerySourceCreateFromKeyEx(v15, 0LL, 0LL, 512LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v11);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2519LL,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
            (const char *)(unsigned int)v16);
          RegCloseKey(v15);
          return v17;
        }
      }
      RegCloseKey(v15);
    }
    else
    {
      result = StateRepoHelpers::CreateStateRepositoryQuerySource(
                 (CAssocUnknownProgidElement *)((char *)this + 224),
                 *((const unsigned __int16 **)this + 6),
                 (unsigned __int16 *)this + 12,
                 v14);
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
             v12);
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
