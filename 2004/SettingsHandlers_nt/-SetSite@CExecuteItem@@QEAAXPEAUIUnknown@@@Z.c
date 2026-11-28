/*
 * XREFs of ?SetSite@CExecuteItem@@QEAAXPEAUIUnknown@@@Z @ 0x1801CEF2C
 * Callers:
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18016B4D0 (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CExecuteItem::SetSite(CExecuteItem *this, struct IUnknown *a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // rcx

  v2 = (_QWORD *)((char *)this + 176);
  v4 = *((_QWORD *)this + 22);
  *v2 = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))a2->QueryInterface)(
      a2,
      &GUID_00000000_0000_0000_c000_000000000046,
      v2);
}
