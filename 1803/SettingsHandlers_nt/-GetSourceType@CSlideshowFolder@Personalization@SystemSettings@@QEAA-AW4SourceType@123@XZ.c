/*
 * XREFs of ?GetSourceType@CSlideshowFolder@Personalization@SystemSettings@@QEAA?AW4SourceType@123@XZ @ 0x1801AB31C
 * Callers:
 *     ?_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801A39C4 (-_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@.c)
 *     ?GetProperty@CSlideshowFolder@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801AB2A0 (-GetProperty@CSlideshowFolder@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z @ 0x1801A2BF4 (-IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::GetSourceType(__int64 a1)
{
  __int64 result; // rax
  const unsigned __int16 *v3; // rdx
  PWSTR v4; // rax
  int v5; // ecx
  PWSTR ppszName; // [rsp+60h] [rbp+20h] BYREF
  void *ppv; // [rsp+68h] [rbp+28h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+70h] [rbp+30h] BYREF

  result = *(unsigned int *)(a1 + 232);
  if ( !(_DWORD)result )
  {
    *(_DWORD *)(a1 + 232) = 1;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( SHBindToFolderIDListParentEx(
           0LL,
           *(LPCITEMIDLIST *)(*(_QWORD *)(a1 + 224) + 8LL),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &ppv,
           &ppidlLast) >= 0 )
    {
      LODWORD(ppszName) = 0x1000000;
      if ( (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST *, PWSTR *))(*(_QWORD *)ppv + 72LL))(
             ppv,
             1LL,
             &ppidlLast,
             &ppszName) >= 0 )
      {
        ppszName = 0LL;
        if ( SHGetNameFromIDList(*(LPCITEMIDLIST *)(*(_QWORD *)(a1 + 224) + 8LL), SIGDN_FILESYSPATH, &ppszName) >= 0 )
        {
          v4 = ppszName;
          if ( ppszName && *ppszName )
          {
            v5 = SystemSettings::Personalization::IsCloudBrandNameFolder(ppszName, v3) + 1;
            v4 = ppszName;
          }
          else
          {
            v5 = 3;
          }
          *(_DWORD *)(a1 + 232) = v5;
          CoTaskMemFree(v4);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return *(unsigned int *)(a1 + 232);
  }
  return result;
}
