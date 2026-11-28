/*
 * XREFs of ??1CPinnedList@@UEAA@XZ @ 0x18004BD74
 * Callers:
 *     ??_E?$CComObject@VCStartMenuPin@@@ATL@@UEAAPEAXI@Z @ 0x18001A0D4 (--_E-$CComObject@VCStartMenuPin@@@ATL@@UEAAPEAXI@Z.c)
 *     ??_G?$CComObject@VCTaskbandPin@@@ATL@@UEAAPEAXI@Z @ 0x18004B9C4 (--_G-$CComObject@VCTaskbandPin@@@ATL@@UEAAPEAXI@Z.c)
 *     ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z @ 0x18031AD9C (--_G-$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z.c)
 *     ??_ECStartMenuPin@@UEAAPEAXI@Z @ 0x18031ADE4 (--_ECStartMenuPin@@UEAAPEAXI@Z.c)
 *     ??_G?$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z @ 0x1803ABAF0 (--_G-$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z.c)
 *     ??_GCTaskbandPin@@UEAAPEAXI@Z @ 0x1803ABB38 (--_GCTaskbandPin@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPinnedList::~CPinnedList(LPVOID *this)
{
  LPVOID v2; // rcx
  LPVOID v3; // rcx

  CoTaskMemFree(this[12]);
  v2 = this[10];
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  this[6] = &CObjectWithSite::`vftable';
  v3 = this[7];
  this[7] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
}
