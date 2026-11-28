/*
 * XREFs of ?SetBackgroundTaskExtensionsList@CApplicationTileInformation@@UEAAJPEAUIXMLDOMNodeList@@@Z @ 0x1803E0FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CApplicationTileInformation::SetBackgroundTaskExtensionsList(
        CApplicationTileInformation *this,
        struct IXMLDOMNodeList *a2)
{
  char *v2; // rbx

  v2 = (char *)this + 96;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 12);
  return ((__int64 (__fastcall *)(struct IXMLDOMNodeList *, GUID *, char *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_2933bf82_7b36_11d2_b20e_00c04f983e60,
           v2);
}
