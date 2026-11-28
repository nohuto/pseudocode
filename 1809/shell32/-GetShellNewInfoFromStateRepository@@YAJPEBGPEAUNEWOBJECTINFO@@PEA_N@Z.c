/*
 * XREFs of ?GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z @ 0x18049B6AC
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_12ba9438c98e7808548cbee5a82fdf1f___::Run @ 0x18049D420 (Windows--Internal--ComTaskPool--CResultTaskWrapper__lambda_12ba9438c98e7808548cbee5a82fdf1f___--.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180030EDC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z @ 0x18049B3AC (-GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z.c)
 *     ?LookupStringFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x18049C298 (-LookupStringFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?ReadPathFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEAG_K@Z @ 0x18049C700 (-ReadPathFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@.c)
 *     ?TryDisplayNameAsResource@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEAPEAG@Z @ 0x18049E378 (-TryDisplayNameAsResource@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEA.c)
 *     ?TryGetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x18049EB7C (-TryGetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateReposi.c)
 *     ?_IsPermittedNewMenuExtension@@YAHPEBG@Z @ 0x1804A21B8 (-_IsPermittedNewMenuExtension@@YAHPEBG@Z.c)
 */

__int64 __fastcall GetShellNewInfoFromStateRepository(wchar_t *pszStr1, struct NEWOBJECTINFO *a2, bool *a3)
{
  unsigned int v6; // esi
  int ShellNewFileTypeAndFTAFromStateRepository; // eax
  int v8; // ebx
  unsigned int v9; // r14d
  struct IInspectable *v10; // rbx
  int PathFromFileTypeAssociation; // eax
  __int64 v12; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned __int64 v14; // r9
  int v15; // ebx
  const unsigned __int16 *v16; // rax
  int ItemTypeTextForNewFile; // eax
  __int64 v18; // rdx
  PCWSTR v19; // rax
  _BYTE Src[1728]; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING v22; // [rsp+6E0h] [rbp+5E0h] BYREF
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v23; // [rsp+6E8h] [rbp+5E8h] BYREF
  HSTRING string; // [rsp+6F0h] [rbp+5F0h] BYREF
  struct IInspectable *v25; // [rsp+6F8h] [rbp+5F8h] BYREF
  unsigned __int16 *v26; // [rsp+700h] [rbp+600h] BYREF
  __int64 v27; // [rsp+708h] [rbp+608h]
  __int64 v28; // [rsp+710h] [rbp+610h]
  wil::details::in1diag3 *retaddr; // [rsp+758h] [rbp+658h]

  memset_0(Src, 0, 0x6B8uLL);
  memcpy_0(a2, Src, 0x6B8uLL);
  v6 = 0;
  *a3 = 0;
  if ( (unsigned int)_IsPermittedNewMenuExtension(pszStr1) )
  {
    v25 = 0LL;
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
    ShellNewFileTypeAndFTAFromStateRepository = TryGetShellNewFileTypeAndFTAFromStateRepository(
                                                  pszStr1,
                                                  &v23,
                                                  (struct Windows::Foundation::Collections::IPropertySet **)&v25);
    v8 = ShellNewFileTypeAndFTAFromStateRepository;
    if ( ShellNewFileTypeAndFTAFromStateRepository == -2147023728 )
    {
LABEL_5:
      v9 = v6;
LABEL_25:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
      return v9;
    }
    if ( ShellNewFileTypeAndFTAFromStateRepository < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        641LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)ShellNewFileTypeAndFTAFromStateRepository);
      v6 = v8;
      goto LABEL_5;
    }
    if ( v23 )
    {
      v10 = v25;
      if ( v25 )
      {
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        PathFromFileTypeAssociation = LookupStringFromPropertySet(v10, L"@ShellNewFileName", &string);
        v9 = PathFromFileTypeAssociation;
        if ( PathFromFileTypeAssociation < 0 )
        {
          v12 = 647LL;
LABEL_12:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v12,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)PathFromFileTypeAssociation);
LABEL_24:
          WindowsDeleteString(string);
          string = 0LL;
          goto LABEL_25;
        }
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        PathFromFileTypeAssociation = ReadPathFromFileTypeAssociation(
                                        v23,
                                        StringRawBuffer,
                                        (unsigned __int16 *)a2 + 600,
                                        v14);
        v9 = PathFromFileTypeAssociation;
        if ( PathFromFileTypeAssociation < 0 )
        {
          v12 = 649LL;
          goto LABEL_12;
        }
        v22 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        WindowsDeleteString(0LL);
        v22 = 0LL;
        v15 = LookupStringFromPropertySet(v10, L"@ShellNewDisplayName", &v22);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        if ( v15 < 0 )
        {
          v27 = -1LL;
          v28 = -1LL;
          ItemTypeTextForNewFile = GetItemTypeTextForNewFile((PCWSTR)a2 + 600, &v26);
          v9 = ItemTypeTextForNewFile;
          if ( ItemTypeTextForNewFile < 0 )
          {
            v18 = 672LL;
            goto LABEL_23;
          }
        }
        else
        {
          v27 = -1LL;
          v28 = -1LL;
          v16 = WindowsGetStringRawBuffer(v22, 0LL);
          ItemTypeTextForNewFile = TryDisplayNameAsResource(v23, v16, &v26);
          v9 = ItemTypeTextForNewFile;
          if ( ItemTypeTextForNewFile < 0 )
          {
            v18 = 659LL;
LABEL_23:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v18,
              (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
              (const char *)(unsigned int)ItemTypeTextForNewFile);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
            WindowsDeleteString(v22);
            v22 = 0LL;
            goto LABEL_24;
          }
          if ( !v26 )
          {
            v19 = WindowsGetStringRawBuffer(v22, 0LL);
            ItemTypeTextForNewFile = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                       (__int64)&v26,
                                       (__int64)v19,
                                       0xFFFFFFFFFFFFFFFFuLL);
            v9 = ItemTypeTextForNewFile;
            if ( ItemTypeTextForNewFile < 0 )
            {
              v18 = 664LL;
              goto LABEL_23;
            }
          }
        }
        ItemTypeTextForNewFile = StringCchCopyW((char *)a2 + 32, 64LL, (char *)v26);
        v9 = ItemTypeTextForNewFile;
        if ( ItemTypeTextForNewFile < 0 )
        {
          v18 = 675LL;
          goto LABEL_23;
        }
        *a3 = 1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        WindowsDeleteString(v22);
        v22 = 0LL;
        WindowsDeleteString(string);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
  }
  return 0LL;
}
