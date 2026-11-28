/*
 * XREFs of ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18007E4B0
 * Callers:
 *     ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x18007E77C (-GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180001FD0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001D69C (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x180025AFC (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x180029230 (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180029C58 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18003F7F0 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x180040428 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A12C8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 */

__int64 __fastcall StateSpace::GetSecureStateRootPathInternal(
        StateSpace *this,
        __int64 a2,
        struct StateSpace::BucketRootPath *a3)
{
  const WCHAR *v3; // rdx
  unsigned int v4; // esi
  int UserProfileFolderPath; // eax
  int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned __int64 v12; // rbp
  __int64 v13; // rbx
  unsigned __int64 v14; // rbx
  char *v15; // rax
  unsigned __int16 *v16; // rdi
  int v17; // eax
  __int64 v18; // r9
  unsigned __int64 v19; // rcx
  unsigned __int16 *i; // rax
  unsigned __int64 v21; // r8
  char *v22; // rcx
  unsigned __int64 v23; // rdx
  __int64 v24; // r8
  signed __int64 v25; // r9
  __int16 v26; // ax
  char *v27; // rax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  __int64 v33; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int16 *v34; // [rsp+28h] [rbp-30h]
  int v35; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char *v37; // [rsp+60h] [rbp+8h] BYREF

  v3 = (const WCHAR *)*((_QWORD *)this + 2);
  v4 = 0;
  v37 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0;
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(4LL, v3, (Common::StringBuffer *)&v33);
  v8 = UserProfileFolderPath;
  if ( UserProfileFolderPath < 0 )
  {
    v9 = (unsigned int)UserProfileFolderPath;
    v10 = 1754LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v9);
    goto LABEL_41;
  }
  v11 = *((unsigned int *)this + 8);
  v12 = v11 + *((unsigned int *)this + 13) + (unsigned int)v33 + 11LL;
  if ( *(_DWORD *)this )
    v12 += 12LL;
  v13 = v11 + *((unsigned int *)this + 13) + (unsigned int)v33 + 11LL + 12;
  if ( !*(_DWORD *)this )
    v13 = v11 + *((unsigned int *)this + 13) + (unsigned int)v33 + 11LL;
  v14 = v13 + 1;
  v15 = (char *)State::Allocate<unsigned short>(v14);
  v16 = (unsigned __int16 *)v15;
  if ( !v15 )
  {
    v8 = -2147024882;
    v10 = 1767LL;
    v9 = 2147942414LL;
    goto LABEL_40;
  }
  v37 = v15;
  v17 = RtlStringCchCopyW(v15, v14, (char *)v34);
  if ( v17 < 0 )
  {
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x6EA,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v17);
LABEL_41:
    v4 = v8;
    goto LABEL_42;
  }
  v18 = 0LL;
  if ( v14 - 1 > 0x7FFFFFFE )
    v18 = 3221225485LL;
  if ( (int)v18 < 0 )
  {
    v21 = 0LL;
  }
  else
  {
    v19 = v14;
    for ( i = v16; v19; --v19 )
    {
      if ( !*i )
        break;
      ++i;
    }
    v18 = 3221225485LL;
    v21 = 0LL;
    if ( v19 )
    {
      v18 = 0LL;
      v21 = v14 - v19;
    }
  }
  if ( (int)v18 < 0 )
    goto LABEL_38;
  v22 = (char *)&v16[v21];
  v23 = v14 - v21;
  if ( v14 != v21 )
  {
    v24 = 2147483646LL;
    v25 = (char *)L"\\Packages\\" - v22;
    do
    {
      if ( !v24 )
        break;
      v26 = *(_WORD *)&v22[v25];
      if ( !v26 )
        break;
      *(_WORD *)v22 = v26;
      --v24;
      v22 += 2;
      --v23;
    }
    while ( v23 );
  }
  v27 = v22 - 2;
  v18 = 2147483653LL;
  if ( v23 )
  {
    v27 = v22;
    v18 = 0LL;
  }
  *(_WORD *)v27 = 0;
  if ( !v23 )
  {
LABEL_38:
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x6ED,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)v18);
    goto LABEL_41;
  }
  v28 = RtlStringCchCatW(v16, v14, *((char **)this + 3));
  if ( v28 < 0 )
  {
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x6F0,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v28);
    goto LABEL_41;
  }
  v29 = RtlStringCchCatW(v16, v14, (char *)L"\\");
  if ( v29 < 0 )
  {
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x6F3,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v29);
    goto LABEL_41;
  }
  v30 = RtlStringCchCatW(v16, v14, *((char **)this + 2));
  if ( v30 < 0 )
  {
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x6F4,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v30);
    goto LABEL_41;
  }
  v31 = StateSpace::AddRestrictedAppContainerPathIfNeccessary((const unsigned __int16 **)this, v16, v12);
  v8 = v31;
  if ( v31 < 0 )
  {
    v9 = (unsigned int)v31;
    v10 = 1784LL;
    goto LABEL_40;
  }
  v37 = 0LL;
  *(_QWORD *)a3 = v16;
  *((_DWORD *)a3 + 2) = v12;
LABEL_42:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v33);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(&v37);
  return v4;
}
