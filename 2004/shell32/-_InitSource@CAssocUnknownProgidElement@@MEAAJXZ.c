/*
 * XREFs of ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x180227EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@AEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@34@PEBG1@Z @ 0x18001514C (-TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIQuerySource@@@WRL@Microsof.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180015498 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ @ 0x180056290 (-_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18005685C (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007BFF4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocUnknownProgidElement::_InitSource(CAssocUnknownProgidElement *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  _WORD *v5; // rcx
  __int16 v6; // ax
  _WORD *v7; // rax
  unsigned int StateRepositoryQuerySource; // edi
  __int64 *DynamicProgIdQuerySource; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  struct IQuerySource **v13; // r9
  HKEY v14; // rax
  HKEY v15; // rbx
  int v16; // eax
  __int64 v18; // [rsp+30h] [rbp-38h] BYREF
  HKEY v19; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  _QuerySourceCreateFromKey(
    *((HKEY *)this + 7),
    *((const unsigned __int16 **)this + 6),
    a3,
    (struct IQuerySource **)this + 26);
  v4 = 260LL;
  v5 = (_WORD *)((char *)this + 224);
  do
  {
    if ( v4 == -2147483386 )
      break;
    v6 = *(_WORD *)((char *)v5 + (char *)L"Unknown" - ((char *)this + 224));
    if ( !v6 )
      break;
    *v5++ = v6;
    --v4;
  }
  while ( v4 );
  v7 = v5 - 1;
  if ( v4 )
    v7 = v5;
  *v7 = 0;
  StateRepositoryQuerySource = v4 == 0 ? 0x8007007A : 0;
  if ( v4 )
  {
    DynamicProgIdQuerySource = DynamicProgIdHelpers::TryGetDynamicProgIdQuerySource(
                                 &v18,
                                 (__int64 *)this + 94,
                                 (__int64)this + 224,
                                 *((_QWORD *)this + 6));
    v11 = *DynamicProgIdQuerySource;
    *DynamicProgIdQuerySource = 0LL;
    *((_QWORD *)this + 3) = v11;
    v12 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      v11 = *((_QWORD *)this + 3);
    }
    if ( !v11 )
    {
      if ( (*((_BYTE *)this + 220) & 2) != 0 )
      {
        if ( (int)_QuerySourceCreateFromKey(
                    *((HKEY *)this + 7),
                    (const unsigned __int16 *)this + 112,
                    v10,
                    (struct IQuerySource **)this + 3) < 0 )
          goto LABEL_14;
      }
      else
      {
        v14 = CAssocProgidElement::_OpenProgIdWithCurVerRedirect(this);
        v15 = v14;
        v19 = v14;
        if ( !v14 )
        {
LABEL_14:
          StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                         (CAssocUnknownProgidElement *)((char *)this + 224),
                                         *((const unsigned __int16 **)this + 6),
                                         (unsigned __int16 *)this + 12,
                                         v13);
          if ( (StateRepositoryQuerySource & 0x80000000) != 0 )
            return StateRepositoryQuerySource;
          return 0;
        }
        if ( (int)QuerySourceCreateFromKey(v14, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, (char *)this + 24) < 0 )
        {
          v16 = QuerySourceCreateFromKeyEx(
                  v15,
                  0LL,
                  0LL,
                  512LL,
                  &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                  (char *)this + 24);
          StateRepositoryQuerySource = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x9DC,
              (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
              (const char *)(unsigned int)v16);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v19);
            return StateRepositoryQuerySource;
          }
        }
        RegCloseKey(v15);
      }
    }
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9A7,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
    (const char *)StateRepositoryQuerySource);
  return StateRepositoryQuerySource;
}
