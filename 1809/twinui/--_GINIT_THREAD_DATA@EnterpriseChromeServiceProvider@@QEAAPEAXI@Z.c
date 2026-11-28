/*
 * XREFs of ??_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z @ 0x1801E2C58
 * Callers:
 *     ??1?$CAutoMemPtr@UINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@@@QEAA@XZ @ 0x1801E2A14 (--1-$CAutoMemPtr@UINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@@@QEAA@XZ.c)
 *     ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x1801E2E04 (-StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 *     ?s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CAKPEAX@Z @ 0x1801E3430 (-s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

EnterpriseChromeServiceProvider::INIT_THREAD_DATA *__fastcall EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(
        EnterpriseChromeServiceProvider::INIT_THREAD_DATA *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
  operator delete(this);
  return this;
}
