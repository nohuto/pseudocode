/*
 * XREFs of ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180082020
 * Callers:
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180081F78 (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x1800DB30C (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180023D28 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002559C (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800282F8 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x18004542C (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800456A0 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x180046854 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DACC4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetPublisherRootPath(StateSpace *this, struct StateSpace::BucketRootPath **a2)
{
  unsigned int v2; // ebx
  struct StateSpace::BucketRootPath *v3; // rdi
  int UserProfileFolderPath; // eax
  unsigned int v7; // ebp
  __int64 v8; // r13
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rbp
  int v11; // eax
  __int64 v12; // rdx
  __int64 v14; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 *v15; // [rsp+28h] [rbp-40h]
  int v16; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned __int16 *v18; // [rsp+70h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (StateSpace *)((char *)this + 136);
  v18 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  if ( *((_QWORD *)this + 17) )
  {
    *a2 = v3;
  }
  else
  {
    UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(
                              6LL,
                              *((const WCHAR **)this + 2),
                              (Common::StringBuffer *)&v14);
    v7 = UserProfileFolderPath;
    if ( UserProfileFolderPath >= 0 )
    {
      v8 = *((unsigned int *)this + 12) + (unsigned int)v14 + 12LL;
      v9 = (unsigned __int16 *)State::Allocate<unsigned short>(v8 + 1);
      v10 = v9;
      if ( !v9 )
      {
        v2 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x677,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_15;
      }
      v18 = v9;
      v11 = RtlStringCchCopyW((char *)v9, v8 + 1, (char *)v15);
      if ( v11 >= 0 )
      {
        v11 = RtlStringCchCatW(v10, v8 + 1, (char *)L"\\Publishers\\");
        if ( v11 >= 0 )
        {
          v11 = RtlStringCchCatW(v10, v8 + 1, *((char **)this + 5));
          if ( v11 >= 0 )
          {
            v18 = 0LL;
            *(_QWORD *)v3 = v10;
            *((_DWORD *)this + 36) = v8;
            *a2 = v3;
            goto LABEL_15;
          }
          v12 = 1664LL;
        }
        else
        {
          v12 = 1661LL;
        }
      }
      else
      {
        v12 = 1658LL;
      }
      v2 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)v12,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v11,
             v14);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66E,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)UserProfileFolderPath);
      v2 = v7;
    }
  }
LABEL_15:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v14);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((PVOID *)&v18);
  return v2;
}
