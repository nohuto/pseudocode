/*
 * XREFs of ?GetSettingsCollection@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x1800FFF90
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800D1C00 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180100574 (-_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180100A20 (-_Initialize@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEthernetAdapterProperties::GetSettingsCollection(
        SystemSettings::DataModel::CEthernetAdapterProperties *this)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  result = SystemSettings::DataModel::CEthernetAdapterProperties::_Initialize((SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this - 32));
  if ( (int)result >= 0 )
  {
    result = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
               *((_QWORD *)this + 26),
               &v3);
    if ( (int)result >= 0 && !v3 )
      return SystemSettings::DataModel::CEthernetAdapterProperties::_GetAdapterSettings((SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this - 32));
  }
  return result;
}
