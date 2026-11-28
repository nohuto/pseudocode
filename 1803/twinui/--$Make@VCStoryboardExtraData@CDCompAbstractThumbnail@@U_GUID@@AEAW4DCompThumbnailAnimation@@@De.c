/*
 * XREFs of ??$Make@VCStoryboardExtraData@CDCompAbstractThumbnail@@U_GUID@@AEAW4DCompThumbnailAnimation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoryboardExtraData@CDCompAbstractThumbnail@@@12@$$QEAU_GUID@@AEAW4DCompThumbnailAnimation@@@Z @ 0x1800490A0
 * Callers:
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18004A6A4 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStoryboardExtraData@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1800429B8 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStoryboardExtraData@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CStoryboardExtraData,_GUID,enum DCompThumbnailAnimation &>(
        _QWORD *a1,
        __int128 *a2,
        int *a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  int v8; // esi
  struct Microsoft::WRL::Details::ModuleBase *v9; // rcx
  __int128 v10; // xmm0

  *a1 = 0LL;
  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v8 = *a3;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStoryboardExtraData>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStoryboardExtraData>((__int64)v6);
    v9 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStoryboardExtraData>::`vftable';
    if ( v9 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v9 + 8LL))(v9);
    *(_QWORD *)v7 = &CDCompAbstractThumbnail::CStoryboardExtraData::`vftable';
    v10 = *a2;
    v7[8] = v8;
    *((_BYTE *)v7 + 36) = 0;
    *((_OWORD *)v7 + 1) = v10;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v7;
  }
  return a1;
}
