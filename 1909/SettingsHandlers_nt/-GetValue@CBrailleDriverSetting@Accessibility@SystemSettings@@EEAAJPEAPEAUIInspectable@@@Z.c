/*
 * XREFs of ?GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x180027DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800149C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Reset0@?$_Ptr_base@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAAXPEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@2@PEAV_Ref_count_base@2@@Z @ 0x18002B250 (-_Reset0@-$_Ptr_base@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::GetValue(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct IInspectable **a2)
{
  __int64 v2; // r8
  __int64 v4; // rdx
  const unsigned __int16 *v5; // rcx
  unsigned int String; // ebx
  std::_Ref_count_base *v8[2]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)&xmmword_180366850 + 1);
  v4 = xmmword_180366850;
  *(_OWORD *)v8 = 0LL;
  if ( *((_QWORD *)&xmmword_180366850 + 1) )
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_180366850 + 1) + 8LL));
  std::_Ptr_base<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::_Reset0(
    v8,
    v4,
    v2);
  v5 = (const unsigned __int16 *)v8[0];
  if ( *((_QWORD *)v8[0] + 3) >= 8uLL )
    v5 = *(const unsigned __int16 **)v8[0];
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v5, a2);
  if ( v8[1] )
    std::_Ref_count_base::_Decref(v8[1]);
  return String;
}
