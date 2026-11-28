/*
 * XREFs of ??_G_CancellationTokenState@details@pplx@@UEAAPEAXI@Z @ 0x180143D70
 * Callers:
 *     <none>
 * Callees:
 *     ??1_CancellationTokenState@details@pplx@@UEAA@XZ @ 0x180142FE8 (--1_CancellationTokenState@details@pplx@@UEAA@XZ.c)
 */

pplx::details::_CancellationTokenState *__fastcall pplx::details::_CancellationTokenState::`scalar deleting destructor'(
        pplx::details::_CancellationTokenState *this,
        char a2)
{
  pplx::details::_CancellationTokenState::~_CancellationTokenState(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
