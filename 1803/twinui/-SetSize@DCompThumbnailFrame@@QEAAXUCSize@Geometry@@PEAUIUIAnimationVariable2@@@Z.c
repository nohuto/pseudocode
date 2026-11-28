/*
 * XREFs of ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z @ 0x180097194
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x18004BA90 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x180094F80 (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x180097184 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 */

void __fastcall DCompThumbnailFrame::SetSize(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)((char *)a1 + 12) = a2;
  if ( a1[5] != a3 )
  {
    v6 = a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v6);
    v5 = a1[5];
    a1[5] = a3;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( a1[8] )
    DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)a1);
}
