/*
 * XREFs of ?GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x18015FB5C
 * Callers:
 *     ??0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x18015AA20 (--0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x18015AB10 (--1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ?GetPossibleValues@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18015C0C0 (-GetPossibleValues@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInsp.c)
 *     ?SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18015C4E0 (-SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@XZ @ 0x180033C40 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_180033C40.c)
 *     ??0?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EB244 (--0-$CGetValueAsyncSingletonHandler@V-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@_N@DataModel@.c)
 *     atexit @ 0x1802357F8 (atexit.c)
 *     _Init_thread_footer @ 0x180239464 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1802394D4 (_Init_thread_header.c)
 */

// Hidden C++ exception states: #wind=2
struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance(
        void)
{
  if ( dword_1803A2D2C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1803A2D2C);
    if ( dword_1803A2D2C == -1 )
    {
      SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,bool>::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,bool>((__int64)&qword_1803A2D30);
      qword_1803A2D30 = (__int64)&SystemSettings::PenSettings::EnumerateModernAppsSingleton::`vftable'{for `IInspectable'};
      qword_1803A2D38 = (__int64)&SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
      qword_1803A2D58 = (__int64)&SystemSettings::PenSettings::EnumerateModernAppsSingleton::`vftable';
      qword_1803A2E00 = 0LL;
      qword_1803A2E08 = 0LL;
      qword_1803A2E00 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::wstring>>>::_Buyheadnode();
      qword_1803A2E10 = 0LL;
      atexit(SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__);
      Init_thread_footer(&dword_1803A2D2C);
    }
  }
  return (struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *)&qword_1803A2D30;
}
