/*
 * XREFs of ??$_Cleanup@UISettingItem@DataModel@SystemSettings@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUISettingItem@DataModel@SystemSettings@@I@Z @ 0x18008F10C
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@U?$AggregateType@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardInputProfile@23456@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@PEAUICoreKeyboardInputProfile@Core@Text@Internal@UI@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@U?$AggregateType@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardInputProfile@23456@@Internal@Foundation@Windows@@$00@123@IPEAPEAUICoreKeyboardInputProfile@Core@Text@Internal@UI@3@PEAI@Z @ 0x18008F1F4 (--$_IteratorGetMany@U-$IIterator_impl@U-$AggregateType@PEAVCoreKeyboardInputProfile@Core@Text@In.c)
 *     ??$_VectorGetMany@U?$IVectorView_impl@U?$AggregateType@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardInputProfile@23456@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@PEAUICoreKeyboardInputProfile@Core@Text@Internal@UI@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@U?$AggregateType@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardInputProfile@23456@@Internal@Foundation@Windows@@$00@123@IIPEAPEAUICoreKeyboardInputProfile@Core@Text@Internal@UI@3@PEAI@Z @ 0x18008F2C4 (--$_VectorGetMany@U-$IVectorView_impl@U-$AggregateType@PEAVCoreKeyboardInputProfile@Core@Text@In.c)
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUISettingItem@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@123@IPEAPEAUISettingItem@DataModel@SystemSettings@@PEAI@Z @ 0x1800B4830 (--$_IteratorGetMany@U-$IIterator_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections.c)
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUIAppInfo@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@123@IIPEAPEAUIAppInfo@DataModel@SystemSettings@@PEAI@Z @ 0x1800B5040 (--$_VectorGetMany@U-$IVectorView_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Fou.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_Cleanup<SystemSettings::DataModel::ISettingItem,unsigned int>(
        _QWORD *a1,
        unsigned int a2)
{
  __int64 v3; // rdi
  __int64 result; // rax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
      *a1++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
