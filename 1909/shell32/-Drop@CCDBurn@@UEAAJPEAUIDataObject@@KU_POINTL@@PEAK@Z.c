/*
 * XREFs of ?Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801AA690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800237C8 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18004E364 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?DragLeave@CCDBurn@@UEAAJXZ @ 0x1801AA510 (-DragLeave@CCDBurn@@UEAAJXZ.c)
 *     ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z @ 0x1801B1A04 (-_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z.c)
 */

__int64 __fastcall CCDBurn::Drop(
        CCDBurn *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int v7; // esi
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  bool v10; // zf
  unsigned int v11; // eax
  HWND phwnd; // [rsp+20h] [rbp-38h] BYREF
  struct IDataObject *v14; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+30h] [rbp-28h] BYREF

  v7 = -2147024882;
  v8 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v9 = v8;
  if ( v8 )
    v8[1] = 0LL;
  else
    v9 = 0LL;
  if ( v9 )
  {
    GetWindowFromSite(*((IUnknown **)this - 4), &phwnd);
    *((_QWORD *)this + 83) = phwnd;
    *v9 = (char *)this - 40;
    _InterlockedIncrement((volatile signed __int32 *)this + 22);
    v15 = 1;
    v14 = a2;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(v9 + 1);
    Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
      v9 + 1,
      (__int64)&GUID_0000010e_0000_0000_c000_000000000046,
      &v14,
      &v15);
    v10 = *((_DWORD *)this + 160) == 2;
    *((_DWORD *)v9 + 4) = v10;
    if ( v10 )
    {
      *((_DWORD *)this + 160) = 0;
      v11 = 0;
    }
    else
    {
      v11 = *((_DWORD *)this + 160);
    }
    *a5 = v11;
    if ( SHCreateThread(CCDBurn::s_DropThread, v9, 0x28u, 0LL) )
      v7 = 0;
    else
      CCDBurn::_FreeDropParams((struct CDDROPPARAMS *)v9);
  }
  CCDBurn::DragLeave(this);
  return v7;
}
