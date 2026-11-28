/*
 * XREFs of ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x180479BE8
 * Callers:
 *     _lambda_475671f048efd22ad428394eae8c92be_::operator() @ 0x18011EE20 (_lambda_475671f048efd22ad428394eae8c92be_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetStreamSize@CLegacyViewState@@AEAAKPEAUIStream@@@Z @ 0x180479CF0 (-_GetStreamSize@CLegacyViewState@@AEAAKPEAUIStream@@@Z.c)
 *     ?_LoadOrderBlob@CLegacyViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z @ 0x180479DD4 (-_LoadOrderBlob@CLegacyViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z.c)
 *     ?_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z @ 0x180479EE8 (-_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z.c)
 *     SHPropertyBag_ReadStreamScreenResForDpi @ 0x1804F5FF4 (SHPropertyBag_ReadStreamScreenResForDpi.c)
 */

__int64 __fastcall CLegacyViewState::LoadFromPropertyBag(CLegacyViewState *this, HWND *a2, struct IPropertyBag *a3)
{
  HRESULT v6; // edi
  CLegacyViewState *v7; // rcx
  unsigned int StreamSize; // eax
  struct CListViewHost *v9; // rdx
  CLegacyViewState *v10; // rcx
  unsigned int v11; // eax
  IStream *v13; // [rsp+20h] [rbp-38h] BYREF
  DWORD value; // [rsp+28h] [rbp-30h] BYREF

  v6 = PSPropertyBag_ReadDWORD(a3, L"Mode", &value);
  if ( v6 >= 0 )
  {
    if ( PSPropertyBag_ReadStream(a3, L"ItemOrder", &v13) >= 0 )
    {
      StreamSize = CLegacyViewState::_GetStreamSize(v7, v13);
      CLegacyViewState::_LoadOrderBlob(this, v9, StreamSize, v13);
      ((void (__fastcall *)(IStream *))v13->lpVtbl->Release)(v13);
    }
    GetDpiForWindow(a2[103]);
    if ( (int)SHPropertyBag_ReadStreamScreenResForDpi(a3) >= 0 )
    {
      v11 = CLegacyViewState::_GetStreamSize(v10, v13);
      CLegacyViewState::_LoadPositionBlob(this, v11, v13);
      ((void (__fastcall *)(IStream *))v13->lpVtbl->Release)(v13);
    }
  }
  return (unsigned int)v6;
}
