/*
 * XREFs of ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18003DE10
 * Callers:
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18000D258 (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001212C (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18003DA14 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18003DC18 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x18003DD00 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18003DDA0 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18003E454 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18003E884 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x18008FBBC (_lambda_086a4c36dfebb25f64c9c35c8a30669d_--operator().c)
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180090180 (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     GetExtensionApplicationUserModelId @ 0x18010C340 (GetExtensionApplicationUserModelId.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1801129D8 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x18006F3E4 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 */

__int64 __fastcall Common::StringBuffer::SetCapacity(Common::StringBuffer *this, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // esi
  int v5; // eax
  unsigned int v6; // ebp
  _WORD *v7; // rcx
  void *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  if ( a2 > 0x3FFFFFFF )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D,
      (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)0x80070503LL);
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
    v5 = CommonHeapReAllocDefault(*((PVOID *)this + 1), 2LL * *((unsigned int *)this + 4), 2LL * v4, &v11);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v7 = v11;
      *((_QWORD *)this + 1) = v11;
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
      (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
