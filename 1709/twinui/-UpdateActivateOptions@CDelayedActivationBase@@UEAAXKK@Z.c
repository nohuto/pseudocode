/*
 * XREFs of ?UpdateActivateOptions@CDelayedActivationBase@@UEAAXKK@Z @ 0x1800B8F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDelayedActivationBase::UpdateActivateOptions(
        CDelayedActivationBase *this,
        unsigned int dwMask,
        unsigned int dwValue)
{
  *(_DWORD *)&this->gap18 = dwValue & dwMask | *(_DWORD *)&this->gap18 & ~dwMask;
}
