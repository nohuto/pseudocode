/*
 * XREFs of ?OnSingletonDeinit@ColorSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x180176C80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Personalization::ColorSingleton::OnSingletonDeinit(
        SystemSettings::Personalization::ColorSingleton *this)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx

  v1 = (__int64 *)((char *)this + 168);
  v3 = *((_QWORD *)this + 21);
  if ( v3 && *((_QWORD *)this + 22) )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 88LL))(v3, *((_QWORD *)this + 22));
    *((_QWORD *)this + 22) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
}
