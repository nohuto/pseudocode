/*
 * XREFs of ?StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAXXZ @ 0x180188F04
 * Callers:
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x1801886DC (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 *     ?UnsubscribeFromServices@EnterpriseChromeServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x180189150 (-UnsubscribeFromServices@EnterpriseChromeServiceProvider@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall EnterpriseChromeServiceProvider::StopEnterpriseChromeManagerThread(
        EnterpriseChromeServiceProvider *this)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx
  void *v4; // rcx
  char *v5; // rcx

  v1 = (__int64 *)((char *)this + 160);
  v3 = *((_QWORD *)this + 20);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  }
  v4 = (void *)*((_QWORD *)this + 24);
  if ( v4 )
  {
    SetEvent(v4);
    v5 = (char *)*((_QWORD *)this + 24);
    *((_QWORD *)this + 24) = 0LL;
    if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v5);
  }
  *((_BYTE *)this + 186) = 0;
}
