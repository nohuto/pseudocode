/*
 * XREFs of ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180023BA8
 * Callers:
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180025420 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180080984 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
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
 *     ??4?$AutoPtrStateHeap@G@State@@QEAAPEAGPEAG@Z @ 0x1800DB2B8 (--4-$AutoPtrStateHeap@G@State@@QEAAPEAGPEAG@Z.c)
 */

__int64 __fastcall StateSpace::GetStateRootPathInternal(
        StateSpace *this,
        int a2,
        struct StateSpace::BucketRootPath *a3)
{
  __int64 v4; // rdx
  int UserProfileFolderPath; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  __int64 v11; // rax
  unsigned __int16 *v12; // rsi
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // rdx
  __int64 v17; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 *v18; // [rsp+28h] [rbp-18h]
  int v19; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned __int16 *v21; // [rsp+70h] [rbp+30h] BYREF

  v21 = 0LL;
  v19 = 0;
  v4 = *((_QWORD *)this + 2);
  v17 = 0LL;
  v18 = 0LL;
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(6LL, v4, &v17);
  v8 = UserProfileFolderPath;
  if ( UserProfileFolderPath < 0 )
  {
    v9 = 1553LL;
LABEL_18:
    v13 = (unsigned int)UserProfileFolderPath;
    goto LABEL_19;
  }
  v10 = *((unsigned int *)this + 8) + (unsigned int)v17 + 10LL;
  if ( a2 && *(_DWORD *)this )
    v10 += 12LL;
  v11 = State::Allocate<unsigned short>(v10 + 1);
  State::AutoPtrStateHeap<unsigned short>::operator=(&v21, v11);
  v12 = v21;
  if ( !v21 )
  {
    v8 = -2147024882;
    v9 = 1566LL;
    v13 = 2147942414LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v13);
    goto LABEL_21;
  }
  v14 = RtlStringCchCopyW(v21, v10 + 1, v18);
  if ( v14 >= 0 )
  {
    v14 = RtlStringCchCatW(v12, v10 + 1, L"\\Packages\\");
    if ( v14 >= 0 )
    {
      v14 = RtlStringCchCatW(v12, v10 + 1, *((const unsigned __int16 **)this + 3));
      if ( v14 >= 0 )
      {
        if ( !a2
          || (UserProfileFolderPath = StateSpace::AddRestrictedAppContainerPathIfNeccessary(this, v12, v10),
              v8 = UserProfileFolderPath,
              UserProfileFolderPath >= 0) )
        {
          v21 = 0LL;
          v8 = 0;
          *(_QWORD *)a3 = v12;
          *((_DWORD *)a3 + 2) = v10;
          goto LABEL_21;
        }
        v9 = 1579LL;
        goto LABEL_18;
      }
      v15 = 1575LL;
    }
    else
    {
      v15 = 1572LL;
    }
  }
  else
  {
    v15 = 1569LL;
  }
  v8 = wil::details::in1diag3::Return_NtStatus(
         retaddr,
         (void *)v15,
         (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
         (const char *)(unsigned int)v14,
         v17);
LABEL_21:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v17);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v21);
  return v8;
}
