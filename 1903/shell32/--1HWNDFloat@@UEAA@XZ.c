/*
 * XREFs of ??1HWNDFloat@@UEAA@XZ @ 0x1800FA264
 * Callers:
 *     ??_GCAppControlHost@@UEAAPEAXI@Z @ 0x1800FA230 (--_GCAppControlHost@@UEAAPEAXI@Z.c)
 *     ??_EHWNDFloat@@UEAAPEAXI@Z @ 0x1803EEC90 (--_EHWNDFloat@@UEAAPEAXI@Z.c)
 *     ??_ECEditElement@@MEAAPEAXI@Z @ 0x1803F4850 (--_ECEditElement@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall HWNDFloat::~HWNDFloat(HWNDFloat *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &HWNDFloat::`vftable';
  v2 = *((_QWORD *)this + 39);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 224LL))(v2);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 16LL))(*((_QWORD *)this + 39));
    *((_QWORD *)this + 39) = 0LL;
  }
  DirectUI::ElementWithHWND::~ElementWithHWND(this);
}
