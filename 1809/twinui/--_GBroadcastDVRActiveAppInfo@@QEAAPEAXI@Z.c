/*
 * XREFs of ??_GBroadcastDVRActiveAppInfo@@QEAAPEAXI@Z @ 0x180163514
 * Callers:
 *     ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x18008DDC0 (-_Destroy@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
BroadcastDVRActiveAppInfo *__fastcall BroadcastDVRActiveAppInfo::`scalar deleting destructor'(
        BroadcastDVRActiveAppInfo *this,
        char a2)
{
  __int64 v4; // rcx
  HSTRING v5; // rcx

  v4 = *((_QWORD *)this + 8);
  if ( v4 )
  {
    *((_QWORD *)this + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = (HSTRING)*((_QWORD *)this + 6);
  if ( v5 )
    WindowsDeleteString(v5);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
