/*
 * XREFs of ?ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z @ 0x18018F2F0
 * Callers:
 *     ?Activate@DesktopAppXActivator@@UEAAJPEBG00PEAPEAX@Z @ 0x18018F2C0 (-Activate@DesktopAppXActivator@@UEAAJPEBG00PEAPEAX@Z.c)
 * Callees:
 *     ?ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z @ 0x18018F370 (-ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z.c)
 */

HRESULT __fastcall DesktopAppXActivator::ActivateWithOptions(
        DesktopAppXActivator *this,
        const wchar_t *applicationUserModelId,
        const wchar_t *executable,
        const wchar_t *arguments,
        unsigned int options,
        unsigned int parentProcessId,
        void **processHandle)
{
  HRESULT result; // eax
  const char *v8; // r9
  void *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    result = DesktopAppXActivator::ActivateWithOptionsAndArgs(
               this,
               applicationUserModelId,
               executable,
               arguments,
               options,
               parentProcessId,
               0LL,
               processHandle);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             0x109u,
             "shell\\twinui\\centennial\\centennialactivation.cpp",
             v8);
  }
  return result;
}
