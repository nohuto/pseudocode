/*
 * XREFs of ?Activate@DesktopAppXActivator@@UEAAJPEBG00PEAPEAX@Z @ 0x18016F790
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z @ 0x18016F7C0 (-ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z.c)
 */

__int64 __fastcall DesktopAppXActivator::Activate(
        DesktopAppXActivator *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        void **a5)
{
  return DesktopAppXActivator::ActivateWithOptions(this, a2, a3, a4, 0, 0, a5);
}
