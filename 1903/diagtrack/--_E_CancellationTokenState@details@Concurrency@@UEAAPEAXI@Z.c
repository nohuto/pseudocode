/*
 * XREFs of ??_E_CancellationTokenState@details@Concurrency@@UEAAPEAXI@Z @ 0x18004A390
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1_CancellationTokenState@details@Concurrency@@UEAA@XZ @ 0x180049A10 (--1_CancellationTokenState@details@Concurrency@@UEAA@XZ.c)
 */

Concurrency::details::_CancellationTokenState *__fastcall Concurrency::details::_CancellationTokenState::`vector deleting destructor'(
        Concurrency::details::_CancellationTokenState *this,
        char a2)
{
  Concurrency::details::_CancellationTokenState::~_CancellationTokenState(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
