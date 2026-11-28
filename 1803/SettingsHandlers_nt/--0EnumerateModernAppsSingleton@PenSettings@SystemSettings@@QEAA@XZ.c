/*
 * XREFs of ??0EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C74A4
 * Callers:
 *     ?GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C7CB8 (-GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@XZ @ 0x18000FAE0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 *     ??0?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x18010B460 (--0-$CGetValueAsyncSingletonHandler@V-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@_N@DataModel@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::PenSettings::EnumerateModernAppsSingleton::EnumerateModernAppsSingleton(
        SystemSettings::PenSettings::EnumerateModernAppsSingleton *this)
{
  SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,bool>::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,bool>(&qword_1804716C0);
  qword_1804716C0 = (__int64)&SystemSettings::PenSettings::EnumerateModernAppsSingleton::`vftable'{for `IInspectable'};
  qword_1804716C8 = (__int64)&SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  qword_1804716E8 = (__int64)&SystemSettings::PenSettings::EnumerateModernAppsSingleton::`vftable';
  xmmword_180471790 = 0LL;
  *(_QWORD *)&xmmword_180471790 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::wstring>>>::_Buyheadnode();
  qword_1804717A0 = 0LL;
  return &qword_1804716C0;
}
