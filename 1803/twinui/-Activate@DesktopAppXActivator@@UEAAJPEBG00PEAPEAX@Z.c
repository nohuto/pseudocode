/*
 * XREFs of ?Activate@DesktopAppXActivator@@UEAAJPEBG00PEAPEAX@Z @ 0x18011C520
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z @ 0x18011C550 (-ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z.c)
 */

int __fastcall DesktopAppXActivator::Activate(
        DesktopAppXActivator *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        void **a5)
{
  return DesktopAppXActivator::ActivateWithOptions(this, a2, a3, a4, 0, 0, a5);
}
