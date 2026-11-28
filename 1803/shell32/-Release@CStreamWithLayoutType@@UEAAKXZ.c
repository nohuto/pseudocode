/*
 * XREFs of ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x180026FE0
 * Callers:
 *     ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x180026CB0 (-AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180075670 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x1800761BC (-_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z.c)
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x1800780C0 (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1800A6BD0 (-GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?Release@CStreamWithLayoutType@@W7EAAKXZ @ 0x1800F0A90 (-Release@CStreamWithLayoutType@@W7EAAKXZ.c)
 *     ?GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180269720 (-GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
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
