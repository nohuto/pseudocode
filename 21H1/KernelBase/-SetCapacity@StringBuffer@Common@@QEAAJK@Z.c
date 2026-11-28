/*
 * XREFs of ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180039D20
 * Callers:
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180038A64 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x180038E64 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x180039930 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180039B34 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x180039C10 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180039CB0 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180040A50 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180041ED4 (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x1800885D8 (_lambda_086a4c36dfebb25f64c9c35c8a30669d_--operator().c)
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180088B9C (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     GetExtensionApplicationUserModelId @ 0x1800E9B90 (GetExtensionApplicationUserModelId.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800F0238 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004133C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x1800692D4 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 */

__int64 __fastcall Common::StringBuffer::SetCapacity(Common::StringBuffer *this, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // esi
  int v5; // eax
  unsigned int v6; // ebp
  _WORD *v7; // rcx
  void *v9; // rcx
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v12; // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  if ( a2 > 0x3FFFFFFF )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)0x80070503LL,
      v10);
    return 2147943683LL;
  }
  else
  {
    if ( !a2 )
    {
      v9 = (void *)*((_QWORD *)this + 1);
      if ( v9 )
      {
        Common::GlobalHeap::Free(v9);
        *((_QWORD *)this + 1) = 0LL;
        *(_DWORD *)this = 0;
      }
      *((_DWORD *)this + 4) = 0;
      return 0LL;
    }
    v4 = a2 + 1;
    if ( a2 + 1 == *((_DWORD *)this + 4) )
      return 0LL;
    v5 = CommonHeapReAllocDefault(*((PVOID *)this + 1), 2LL * *((unsigned int *)this + 4), 2LL * v4, &v12);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v7 = v12;
      *((_QWORD *)this + 1) = v12;
      *((_DWORD *)this + 4) = v4;
      if ( *(_DWORD *)this > (unsigned int)v2 )
      {
        *(_DWORD *)this = v2;
        v7[v2] = 0;
      }
      else if ( *(_DWORD *)this < (unsigned int)v2 && !*(_DWORD *)this )
      {
        *v7 = 0;
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18E,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v5,
      v10);
    return v6;
  }
}
