/*
 * XREFs of ??_G?$_CancellationTokenCallback@V_lambda_cef198b90b48c5c98bd59f7c1dcac0b2_@@@details@Concurrency@@UEAAPEAXI@Z @ 0x180081600
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18006EC98 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ??1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ @ 0x1800786B0 (--1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Concurrency::details::_CancellationTokenRegistration *__fastcall Concurrency::details::_CancellationTokenCallback<_lambda_cef198b90b48c5c98bd59f7c1dcac0b2_>::`scalar deleting destructor'(
        Concurrency::details::_CancellationTokenRegistration *this,
        char a2)
{
  Concurrency::details::_RefCounter *v4; // rcx

  v4 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 24);
  if ( v4 )
    Concurrency::details::_RefCounter::_Release(v4);
  Concurrency::details::_CancellationTokenRegistration::~_CancellationTokenRegistration(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC8);
  return this;
}
