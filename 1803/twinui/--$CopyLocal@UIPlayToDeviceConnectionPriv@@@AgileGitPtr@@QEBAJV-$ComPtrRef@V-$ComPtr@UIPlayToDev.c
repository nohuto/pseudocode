/*
 * XREFs of ??$CopyLocal@UIPlayToDeviceConnectionPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToDeviceConnectionPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180315718
 * Callers:
 *     ?OnConnectionStateChange@CPlayToErrorToastHandler@@UEAAJXZ @ 0x180317F60 (-OnConnectionStateChange@CPlayToErrorToastHandler@@UEAAJXZ.c)
 *     ?_UnregisterEventHandler@CPlayToErrorToastHandler@@AEAAXXZ @ 0x18031ADF8 (-_UnregisterEventHandler@CPlayToErrorToastHandler@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IPlayToDeviceConnectionPriv>(AgileGitPtr *this, void **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return AgileGitPtr::CopyLocal(this, &GUID_55446690_c275_46dc_94ae_6b783c04c425, a2);
}
