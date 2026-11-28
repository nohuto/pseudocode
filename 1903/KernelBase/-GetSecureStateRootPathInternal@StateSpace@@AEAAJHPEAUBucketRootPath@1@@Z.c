/*
 * XREFs of ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800DB40C
 * Callers:
 *     ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x1800DB66C (-GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180023D28 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002559C (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800282F8 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x18004542C (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800456A0 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x180046854 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x18007A448 (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DACC4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetSecureStateRootPathInternal(
        StateSpace *this,
        __int64 a2,
        struct StateSpace::BucketRootPath *a3)
{
  const WCHAR *v3; // rdx
  unsigned int v4; // ebx
  int UserProfileFolderPath; // eax
  int v8; // edi
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rdi
  unsigned __int16 *v14; // rax
  unsigned __int16 *v15; // rsi
  int v16; // eax
  __int64 v17; // rdx
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rcx
  unsigned __int16 *v20; // rax
  unsigned __int64 v21; // rdx
  char *v22; // r8
  unsigned __int64 v23; // rcx
  __int64 v24; // r9
  signed __int64 v25; // rdx
  __int16 v26; // ax
  char *v27; // rax
  int v28; // eax
  __int64 v30; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 *v31; // [rsp+28h] [rbp-18h]
  int v32; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned __int16 *v34; // [rsp+70h] [rbp+30h] BYREF

  v3 = (const WCHAR *)*((_QWORD *)this + 2);
  v4 = 0;
  v34 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0;
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(4LL, v3, (Common::StringBuffer *)&v30);
  v8 = UserProfileFolderPath;
  if ( UserProfileFolderPath < 0 )
  {
    v9 = (unsigned int)UserProfileFolderPath;
    v10 = 1755LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v9);
    goto LABEL_38;
  }
  v11 = *((unsigned int *)this + 8) + (unsigned __int64)*((unsigned int *)this + 13);
  v12 = v11 + (unsigned int)v30 + 11LL;
  if ( *(_DWORD *)this )
    v12 = v11 + (unsigned int)v30 + 23LL;
  v13 = v12 + 1;
  v14 = (unsigned __int16 *)State::Allocate<unsigned short>(v12 + 1);
  v15 = v14;
  if ( !v14 )
  {
    v8 = -2147024882;
    v10 = 1768LL;
    v9 = 2147942414LL;
    goto LABEL_37;
  }
  v34 = v14;
  v16 = RtlStringCchCopyW((char *)v14, v12 + 1, (char *)v31);
  if ( v16 < 0 )
  {
    v17 = 1771LL;
LABEL_30:
    v18 = (unsigned int)v16;
LABEL_31:
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v17,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)v18);
LABEL_38:
    v4 = v8;
    goto LABEL_39;
  }
  v18 = v13 > 0x7FFFFFFF ? 0xC000000D : 0;
  if ( v13 > 0x7FFFFFFF )
    goto LABEL_14;
  v19 = v12 + 1;
  v20 = v15;
  do
  {
    if ( !*v20 )
      break;
    ++v20;
    --v19;
  }
  while ( v19 );
  v18 = v19 == 0 ? 0xC000000D : 0;
  if ( v19 )
    v21 = v13 - v19;
  else
LABEL_14:
    v21 = 0LL;
  if ( (v18 & 0x80000000) != 0LL )
    goto LABEL_35;
  v22 = (char *)&v15[v21];
  v23 = v13 - v21;
  if ( v13 != v21 )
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
  if ( v23 )
    v27 = v22;
  *(_WORD *)v27 = 0;
  v18 = v23 == 0 ? 0x80000005 : 0;
  if ( !v23 )
  {
LABEL_35:
    v17 = 1774LL;
    goto LABEL_31;
  }
  v16 = RtlStringCchCatW(v15, v12 + 1, *((char **)this + 3));
  if ( v16 < 0 )
  {
    v17 = 1777LL;
    goto LABEL_30;
  }
  v16 = RtlStringCchCatW(v15, v12 + 1, (char *)L"\\");
  if ( v16 < 0 )
  {
    v17 = 1780LL;
    goto LABEL_30;
  }
  v16 = RtlStringCchCatW(v15, v12 + 1, *((char **)this + 2));
  if ( v16 < 0 )
  {
    v17 = 1781LL;
    goto LABEL_30;
  }
  v28 = StateSpace::AddRestrictedAppContainerPathIfNeccessary((char **)this, v15, v12);
  v8 = v28;
  if ( v28 < 0 )
  {
    v9 = (unsigned int)v28;
    v10 = 1785LL;
    goto LABEL_37;
  }
  v34 = 0LL;
  *(_QWORD *)a3 = v15;
  *((_DWORD *)a3 + 2) = v12;
LABEL_39:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v30);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((PVOID *)&v34);
  return v4;
}
