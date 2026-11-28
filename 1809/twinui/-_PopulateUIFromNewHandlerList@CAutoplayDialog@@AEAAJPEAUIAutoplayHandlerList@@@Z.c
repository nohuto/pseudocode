/*
 * XREFs of ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x18015C43C
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x18015AF5C (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z @ 0x1801522D0 (-AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z @ 0x180152470 (-AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     ?RemoveAllGroups@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x180154180 (-RemoveAllGroups@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x18015D790 (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x180405178 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIFromNewHandlerList(
        CAutoplayDialog *this,
        struct IAutoplayHandlerList *a2)
{
  __int64 v4; // r9
  int Instance; // ebx
  int v6; // eax
  __int64 v7; // r9
  struct IAutoplayHandler *ppv; // [rsp+60h] [rbp+30h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp+38h] BYREF

  CAutoPlayHandlerChooser::RemoveAllGroups(this);
  Instance = SHFormatResMessageArgAlloc(&_ImageBase, 9905LL, &hMem, v4);
  if ( Instance >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Instance = CoCreateInstance(
                 &CLSID_AutoplayHandler,
                 0LL,
                 3u,
                 &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                 (LPVOID *)&ppv);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   *((_QWORD *)this + 43));
      if ( Instance >= 0 )
      {
        v6 = *((_QWORD *)this + 51)
           ? CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, ppv)
           : (*(unsigned __int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 128LL))(
               ppv,
               *((_QWORD *)this + 2));
        Instance = v6;
        if ( v6 >= 0 )
          Instance = CAutoPlayHandlerChooser::AddHandlerToNewGroup(
                       (__int64)this,
                       (__int64)ppv,
                       (const unsigned __int16 *)hMem,
                       1);
      }
    }
    LocalFree(hMem);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( Instance >= 0 )
    {
      Instance = SHFormatResMessageArgAlloc(&_ImageBase, 9906LL, &hMem, v7);
      if ( Instance >= 0 )
      {
        Instance = CAutoPlayHandlerChooser::AddHandlerGroup(
                     (__int64)this,
                     (__int64)a2,
                     (const unsigned __int16 *)hMem,
                     2);
        LocalFree(hMem);
      }
    }
  }
  return (unsigned int)Instance;
}
