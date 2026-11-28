/*
 * XREFs of ??1?$ComPtr@VCExtensionList@@@WRL@Microsoft@@QEAA@XZ @ 0x180212D1C
 * Callers:
 *     ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z @ 0x1802151B0 (-GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV-$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExt.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CExtensionList>::~ComPtr<CExtensionList>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(a1);
}
