/*
 * XREFs of ?QueryInterface@CLauncherUIOptions@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180100360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLauncherUIOptions::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::QueryInterface(
           (CLauncherUIOptions *)(a1 - 16),
           a2,
           a3);
}
