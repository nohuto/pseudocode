/*
 * XREFs of ?ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z @ 0x18018E100
 * Callers:
 *     ?Activate@DesktopAppXActivator@@UEAAJPEBG00PEAPEAX@Z @ 0x18018E0D0 (-Activate@DesktopAppXActivator@@UEAAJPEBG00PEAPEAX@Z.c)
 * Callees:
 *     ?ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z @ 0x18018E180 (-ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z.c)
 */

int __fastcall DesktopAppXActivator::ActivateWithOptions(
        DesktopAppXActivator *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        void **a7)
{
  int result; // eax
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    result = DesktopAppXActivator::ActivateWithOptionsAndArgs(this, a2, a3, a4, a5, a6, 0LL, a7);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x108,
             (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
             v8);
  }
  return result;
}
