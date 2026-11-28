/*
 * XREFs of ?SubscribeToServices@CImmersiveShellHookService@@EEAAJPEAUIServiceProvider@@@Z @ 0x18032E130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::SubscribeToServices(
        CImmersiveShellHookService *this,
        struct IServiceProvider *a2)
{
  char *v2; // rbx
  __int64 result; // rax
  _QWORD *v6; // rbx

  v2 = (char *)this + 192;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  result = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
             a2,
             &IID_IClassicWindowManager,
             &GUID_6c6cbabd_6e36_4f9d_a349_c8852d0e7ee5,
             v2);
  if ( (int)result >= 0 )
  {
    v6 = (_QWORD *)((char *)this + 208);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
    result = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
               a2,
               &IID_IImmersiveWindowMessageService,
               &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
               (char *)this + 208);
    if ( (int)result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(*(_QWORD *)*v6 + 24LL))(
                 *v6,
                 *((unsigned int *)this + 40),
                 ((unsigned __int64)this + 64) & -(__int64)(this != (CImmersiveShellHookService *)48),
                 (char *)this + 164);
      if ( (int)result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(*(_QWORD *)*v6 + 24LL))(
                   *v6,
                   *((unsigned int *)this + 44),
                   ((unsigned __int64)this + 64) & -(__int64)(this != (CImmersiveShellHookService *)48),
                   (char *)this + 180);
        if ( (int)result >= 0 )
          return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(*(_QWORD *)*v6 + 24LL))(
                   *v6,
                   *((unsigned int *)this + 46),
                   ((unsigned __int64)this + 64) & -(__int64)(this != (CImmersiveShellHookService *)48),
                   (char *)this + 188);
      }
    }
  }
  return result;
}
