/*
 * XREFs of ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x18004D790
 * Callers:
 *     ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x1800902D0 (-AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z.c)
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180090590 (-GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?Release@CStreamWithLayoutType@@W7EAAKXZ @ 0x180127090 (-Release@CStreamWithLayoutType@@W7EAAKXZ.c)
 *     ?GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1802C1A60 (-GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStreamWithLayoutType::Release(CStreamWithLayoutType *this)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CStreamWithLayoutType::`vftable'{for `IStream'};
    *((_QWORD *)this + 1) = &CStreamWithLayoutType::`vftable'{for `ILayoutType'};
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
