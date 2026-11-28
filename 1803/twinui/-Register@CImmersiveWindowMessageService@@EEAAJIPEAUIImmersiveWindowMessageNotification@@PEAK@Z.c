/*
 * XREFs of ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180398300
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180042A6C (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?SHCoGetApartmentId@@YAJPEAK@Z @ 0x180042AE0 (-SHCoGetApartmentId@@YAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Advise@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18032DCBC (-Advise@-$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotif.c)
 *     ?CreateInstance@CMessageNotificationHolder@@SAJIPEAUIImmersiveWindowMessageNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x18039812C (-CreateInstance@CMessageNotificationHolder@@SAJIPEAUIImmersiveWindowMessageNotification@@AEBU_GU.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveWindowMessageService::Register(
        CImmersiveWindowMessageService *this,
        unsigned int a2,
        struct IImmersiveWindowMessageNotification *a3,
        unsigned int *a4)
{
  unsigned __int64 v8; // rdi
  signed int ApartmentId; // ebx
  const struct _GUID *v10; // r8
  int v11; // esi
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v14; // [rsp+70h] [rbp+8h] BYREF
  void *v15; // [rsp+88h] [rbp+20h] BYREF

  v8 = ((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v8 + 0x2C)) || *(_DWORD *)(v8 + 40) == -3 )
    goto LABEL_8;
  ApartmentId = SHCoGetApartmentId(&v14);
  if ( ApartmentId >= 0 && v14 != *(_DWORD *)(v8 + 40) )
    ApartmentId = -2147417842;
  if ( ApartmentId >= 0 )
LABEL_8:
    ApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v8) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      200LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)ApartmentId);
  *a4 = 0;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v11 = CMessageNotificationHolder::CreateInstance(a2, a3, v10, &v15);
  if ( v11 >= 0 )
    v11 = CEventSource<IImmersiveSessionIdleNotification>::Advise((__int64)this + 104, (__int64)v15, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( ApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v8);
  return (unsigned int)v11;
}
