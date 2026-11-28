/*
 * XREFs of ??$As@UIImmersiveRawInputTouchNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputTouchNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802DD22C
 * Callers:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_878ff018db01015d54dded09d3bd70ea___ @ 0x1802DD49C (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_1802DD49C.c)
 *     ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x1802DDC70 (-ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputTouchNotification>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_d2b08b38_7c1c_41f5_aadc_463939cea269,
           a2);
}
