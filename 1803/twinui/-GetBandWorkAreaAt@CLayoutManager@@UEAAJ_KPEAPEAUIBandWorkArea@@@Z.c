/*
 * XREFs of ?GetBandWorkAreaAt@CLayoutManager@@UEAAJ_KPEAPEAUIBandWorkArea@@@Z @ 0x180231800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::GetBandWorkAreaAt(RTL_SRWLOCK *this, __int64 a2, struct IBandWorkArea **a3)
{
  RTL_SRWLOCK *v3; // rbp
  unsigned int v7; // esi
  struct IBandWorkArea *v8; // rbx
  struct IBandWorkArea *v10; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v3 = this + 5;
  AcquireSRWLockShared(this + 5);
  v7 = -2147024809;
  v8 = (struct IBandWorkArea *)*((_QWORD *)this[6].Ptr + a2);
  v10 = v8;
  if ( v8 )
  {
    (*(void (__fastcall **)(struct IBandWorkArea *))(*(_QWORD *)v8 + 8LL))(v8);
    v10 = 0LL;
    v7 = 0;
    *a3 = v8;
  }
  ReleaseSRWLockShared(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v7;
}
