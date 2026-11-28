/*
 * XREFs of ?_SetDialogContent@CAssociationWarning@@AEAAJPEBG@Z @ 0x18014FCB8
 * Callers:
 *     ?CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z @ 0x18014EEA0 (-CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18014F448 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x180405178 (SHFormatResMessageArgAlloc.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAssociationWarning::_SetDialogContent(CAssociationWarning *this, const WCHAR *a2)
{
  int v4; // ebx
  void *v5; // rbx
  unsigned int v6; // r8d
  LPVOID pv[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 *v9; // [rsp+60h] [rbp+20h] BYREF
  void *ppv; // [rsp+68h] [rbp+28h] BYREF

  pv[1] = (LPVOID)-2LL;
  pv[0] = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v4 >= 0 )
  {
    v5 = ppv;
    CoTaskMemFree(pv[0]);
    v4 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v5 + 136LL))(
           v5,
           &PKEY_ItemNameDisplay,
           pv);
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      CoTaskMemFree(0LL);
      v4 = SHFormatResMessageArgAlloc(&_ImageBase, 10404LL, &v9, pv[0], *((_QWORD *)this + 2));
      if ( v4 >= 0 )
        v4 = CMessageDialogHelper::SetContent(*(CMessageDialogHelper **)this, (const WCHAR *)v9, v6);
      CoTaskMemFree(v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  CoTaskMemFree(pv[0]);
  return (unsigned int)v4;
}
