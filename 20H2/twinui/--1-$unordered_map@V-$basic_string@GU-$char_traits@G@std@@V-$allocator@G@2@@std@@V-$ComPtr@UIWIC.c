/*
 * XREFs of ??1?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1802D8D58
 * Callers:
 *     _InkWorkspaceHostedAppsManager::InkWorkspaceHostedAppsManager_::_1_::dtor$1 @ 0x1800DEAE6 (_InkWorkspaceHostedAppsManager--InkWorkspaceHostedAppsManager_--_1_--dtor$1.c)
 *     _InkWorkspaceHostedAppsManager::InkWorkspaceHostedAppsManager_::_1_::dtor$3 @ 0x1800DEB18 (_InkWorkspaceHostedAppsManager--InkWorkspaceHostedAppsManager_--_1_--dtor$3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180068100 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::unordered_map<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>>::~unordered_map<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>>(
        __int64 a1)
{
  void *v2; // rcx
  void **v3; // r14
  void **v4; // rcx
  void **v5; // rdi

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  v3 = **(void ****)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  v4 = *(void ***)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v3 != v4 )
  {
    do
    {
      v5 = (void **)*v3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v3 + 6);
      std::wstring::_Tidy(v3 + 2, 1, 0LL);
      operator delete(v3);
      v4 = *(void ***)a1;
      v3 = v5;
    }
    while ( v5 != *(void ***)a1 );
  }
  operator delete(v4);
}
