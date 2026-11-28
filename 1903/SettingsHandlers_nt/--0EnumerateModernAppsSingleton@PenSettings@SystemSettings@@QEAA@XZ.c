/*
 * XREFs of ??0EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAA@XZ @ 0x18019AF84
 * Callers:
 *     ?GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x18019B7EC (-GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@XZ @ 0x18000EC90 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 *     ??0?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x18013B794 (--0-$CGetValueAsyncSingletonHandler@V-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@_N@DataModel@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::PenSettings::EnumerateModernAppsSingleton::EnumerateModernAppsSingleton(
        SystemSettings::PenSettings::EnumerateModernAppsSingleton *this)
{
  SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,bool>::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,bool>(&qword_180374260);
  qword_180374260 = (__int64)&SystemSettings::PenSettings::EnumerateModernAppsSingleton::`vftable'{for `IInspectable'};
  qword_180374268 = (__int64)&SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  qword_180374288 = (__int64)&SystemSettings::PenSettings::EnumerateModernAppsSingleton::`vftable';
  qword_180374330 = 0LL;
  qword_180374338 = 0LL;
  qword_180374330 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::wstring>>>::_Buyheadnode();
  qword_180374340 = 0LL;
  return &qword_180374260;
}
