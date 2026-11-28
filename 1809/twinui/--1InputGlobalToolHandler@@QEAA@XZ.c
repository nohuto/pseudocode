/*
 * XREFs of ??1InputGlobalToolHandler@@QEAA@XZ @ 0x18027C768
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VInputGlobalToolHandler@@@std@@EEAAXXZ @ 0x180266F10 (-_Destroy@-$_Ref_count_obj@VInputGlobalToolHandler@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18003CBF4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009162C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@0@Z @ 0x18027B864 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_18027B864.c)
 *     ?Shutdown@CBacklightController@@QEAAXXZ @ 0x18027E05C (-Shutdown@CBacklightController@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall InputGlobalToolHandler::~InputGlobalToolHandler(InputGlobalToolHandler *this)
{
  CBacklightController *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = (CBacklightController *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CBacklightController::Shutdown(v2);
    v3 = (void *)*((_QWORD *)this + 2);
    if ( v3 )
    {
      operator delete(v3);
      *((_QWORD *)this + 2) = 0LL;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 25);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 22);
  std::wstring::_Tidy((void **)this + 18, 1, 0LL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::erase(
    (_QWORD *)this + 13,
    &v5,
    **((_QWORD ***)this + 13),
    *((_QWORD **)this + 13));
  operator delete(*((void **)this + 13));
  std::vector<HWND__ *>::_Tidy((__int64)this + 80);
  std::vector<HWND__ *>::_Tidy((__int64)this + 56);
  std::vector<HWND__ *>::_Tidy((__int64)this + 32);
  v4 = (void *)*((_QWORD *)this + 2);
  if ( v4 )
    operator delete(v4);
}
