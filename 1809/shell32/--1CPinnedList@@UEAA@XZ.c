/*
 * XREFs of ??1CPinnedList@@UEAA@XZ @ 0x18004E078
 * Callers:
 *     ??_G?$CComObject@VCTaskbandPin@@@ATL@@UEAAPEAXI@Z @ 0x18004DDF8 (--_G-$CComObject@VCTaskbandPin@@@ATL@@UEAAPEAXI@Z.c)
 *     ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z @ 0x1802E39E4 (--_G-$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z.c)
 *     ??_ECStartMenuPin@@UEAAPEAXI@Z @ 0x1802E3A28 (--_ECStartMenuPin@@UEAAPEAXI@Z.c)
 *     ??_E?$CComObject@VCStartMenuPin@@@ATL@@UEAAPEAXI@Z @ 0x1802E3A60 (--_E-$CComObject@VCStartMenuPin@@@ATL@@UEAAPEAXI@Z.c)
 *     ??_G?$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z @ 0x180373144 (--_G-$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPinnedList::~CPinnedList(LPVOID *this)
{
  LPVOID v2; // rcx

  CoTaskMemFree(this[12]);
  v2 = this[10];
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  this[6] = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>(this + 7);
}
