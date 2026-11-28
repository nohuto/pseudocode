/*
 * XREFs of ?NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AEAAJ_N@Z @ 0x1803700C4
 * Callers:
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x180370620 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18001B2B0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8ad3f418415a7c27417d9d19a8e692f2___ @ 0x18036E550 (Windows--Internal--ComTaskPool--QueueTask__lambda_8ad3f418415a7c27417d9d19a8e692f2___.c)
 */

__int64 __fastcall TabletModeController::NotifyTabletModeAvailabilityChangeListeners(
        TabletModeController *this,
        char a2)
{
  int CallbackArray; // eax
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12[2]; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IObjectArray *v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 84, &v14);
  v5 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    v6 = (unsigned int)CallbackArray;
    v7 = 728LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)v6);
    goto LABEL_6;
  }
  v12[0] = (__int64)v14;
  LOBYTE(v11) = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v12);
  v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_8ad3f418415a7c27417d9d19a8e692f2___(
         v9,
         v8,
         *((_DWORD *)this + 167),
         &v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  if ( v5 < 0 )
  {
    v6 = (unsigned int)v5;
    v7 = 737LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v5;
}
