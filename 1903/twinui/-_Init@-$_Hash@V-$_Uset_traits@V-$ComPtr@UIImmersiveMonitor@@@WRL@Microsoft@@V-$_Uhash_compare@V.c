/*
 * XREFs of ?_Init@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x180025550
 * Callers:
 *     ??0CompactOverlayManager@@QEAA@XZ @ 0x180025404 (--0CompactOverlayManager@@QEAA@XZ.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x18009C4D4 (-_Check_size@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_com.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x18009C570 (-erase@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V.c)
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801993B0 (-UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18001DF5C (-_Reallocate@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$C.c)
 *     ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x18001F238 (-_Insert_n@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEAUH.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

void __fastcall std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Init(
        std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor> >,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor> > >,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor> >,0> > *this,
        unsigned __int64 _Buckets,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> > *a4)
{
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > >,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > > > > *p_Vec; // rbx
  unsigned __int64 v6; // rdi
  std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > > > > v8; // r8
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > _Val; // [rsp+50h] [rbp+8h] BYREF
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > > > > result; // [rsp+58h] [rbp+10h] BYREF

  p_Vec = (std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > >,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > > > > *)&this->_Vec;
  v6 = 2 * _Buckets;
  if ( this->_Vec._Myend - this->_Vec._Myfirst < 2 * _Buckets )
  {
    if ( v6 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>>>>::_Reallocate(
      (std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> *)&this->_Vec,
      v6,
      a3,
      a4);
  }
  v8._Ptr = p_Vec->_Myfirst;
  _Val._Ptr = (std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *)this->_List._Myhead;
  p_Vec->_Mylast = v8._Ptr;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>>>>>>::_Insert_n(
    p_Vec,
    &result,
    v8,
    v6,
    &_Val);
  this->_Mask = _Buckets - 1;
  this->_Maxidx = _Buckets;
}
