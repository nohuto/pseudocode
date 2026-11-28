/*
 * XREFs of ??1?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAA@XZ @ 0x180078E58
 * Callers:
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoiceInternal_::_1_::dtor$1 @ 0x180244807 (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveDefaultVoiceInternal_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<std::pair<int,ATL::CComBSTR>>::~vector<std::pair<int,ATL::CComBSTR>>(__int64 a1)
{
  BSTR *v2; // rbx
  BSTR *v3; // rsi

  v2 = *(BSTR **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(BSTR **)(a1 + 8);
    if ( v2 != v3 )
    {
      do
      {
        SysFreeString(v2[1]);
        v2 += 2;
      }
      while ( v2 != v3 );
      v2 = *(BSTR **)a1;
    }
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
