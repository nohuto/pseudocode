/*
 * XREFs of ?GetValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801AA3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032A38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800BABA0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ @ 0x1801AB158 (-_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPowerDuration::GetValue(
        const WCHAR **this,
        struct IInspectable **a2,
        struct IInspectable **a3)
{
  int PossibleValuesAndRecordCurrentValue; // ebx
  const WCHAR *v6; // rax
  struct IInspectable *v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( this[31] )
    PossibleValuesAndRecordCurrentValue = 0;
  else
    PossibleValuesAndRecordCurrentValue = SystemSettings::DataModel::CPowerDuration::_GetPossibleValuesAndRecordCurrentValue((SystemSettings::DataModel::CPowerDuration *)this);
  if ( PossibleValuesAndRecordCurrentValue >= 0 )
  {
    v6 = this[30];
    if ( LOBYTE(v6[6 * *((unsigned int *)this + 68) + 2]) )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      PossibleValuesAndRecordCurrentValue = SystemSettings::DataModel::PropValueHelper::CreateString(this[35], &v8);
      if ( PossibleValuesAndRecordCurrentValue >= 0 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
        PossibleValuesAndRecordCurrentValue = 0;
        *a2 = v8;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    }
    else
    {
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                             *(&SystemSettings::DataModel::CPowerDuration::_sc_rgridpPREDEFINED_DURATIONS
                             + 2 * *(unsigned int *)&v6[6 * *((unsigned int *)this + 68) + 4]),
                             a2,
                             a3);
    }
  }
  return (unsigned int)PossibleValuesAndRecordCurrentValue;
}
