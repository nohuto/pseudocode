/*
 * XREFs of ??R_lambda_7c3334e9d0cb5dc854124445ccbd3d92_@@QBEJXZ @ 0x699A2E30
 * Callers:
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV?$CCaseInsensitiveStringHashTable@PAUNewMenuEntry@@@@PAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@@Z @ 0x69C71409 (-AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV-$CCaseInsensitiveStringHashTable@PAUNewMenu.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@QAEXPAD@Z @ 0x6990865F (-reset@-$unique_storage@U-$resource_policy@PADP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_const.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall _lambda_7c3334e9d0cb5dc854124445ccbd3d92_::operator()(int **this)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, HSTRING *); // edi
  void *v4; // eax
  void *v5; // esi
  int *v6; // eax
  void *Instance; // eax
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, _DWORD, _DWORD, int, LPCWCH *); // edi
  void *v10; // eax
  const WCHAR *StringRawBuffer; // eax
  unsigned int v13; // [esp+0h] [ebp-30h]
  const char *v14; // [esp+4h] [ebp-2Ch]
  int v15; // [esp+8h] [ebp-28h]
  void *v16; // [esp+14h] [ebp-1Ch] BYREF
  HSTRING string; // [esp+18h] [ebp-18h] BYREF
  LPCWCH lpString1[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v19; // [esp+2Ch] [ebp-4h]

  string = 0;
  v19 = 0;
  v2 = **this;
  v3 = *(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v2 + 96);
  WindowsDeleteString(0);
  string = 0;
  v4 = (void *)v3(v3, v2, &string);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v16 = 0;
    LOBYTE(v19) = 1;
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)&v16);
    Instance = (void *)CoCreateInstance(
                         &_GUID_591209c7_767b_42b2_9fba_44ee4615f2c7,
                         0,
                         3u,
                         &_GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
                         (LPVOID *)v6);
    v5 = Instance;
    if ( (int)Instance >= 0 )
    {
      lpString1[0] = 0;
      LOBYTE(v19) = 2;
      v8 = v16;
      v9 = *(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, int, LPCWCH *))(*(_DWORD *)v16 + 12);
      wil::details::unique_storage<wil::details::resource_policy<char *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,char *,char *,0,std::nullptr_t>>::reset(
        lpString1,
        0);
      v10 = (void *)v9(v9, v8, *this[1], 0, 1, lpString1);
      v5 = v10;
      if ( (int)v10 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
        v5 = 0;
        *(_BYTE *)this[2] = CompareStringOrdinal(lpString1[0], -1, StringRawBuffer, -1, 1) == 2;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          v10,
          v13,
          v14,
          v15);
      }
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)lpString1);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        Instance,
        v13,
        v14,
        v15);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      v4,
      v13,
      v14,
      v15);
  }
  WindowsDeleteString(string);
  return v5;
}
