/*
 * XREFs of ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1801D3AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620BC (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801CD3B0 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1801CDDE4 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801D6FAC (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@@Z @ 0x1801D74F4 (-AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@.c)
 *     ?SetColor@DCompThumbnailFrame@@QEAAXKM@Z @ 0x1801D7610 (-SetColor@DCompThumbnailFrame@@QEAAXKM@Z.c)
 *     ?SetThickness@DCompThumbnailFrame@@QEAAXH@Z @ 0x1801D7770 (-SetThickness@DCompThumbnailFrame@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::SetFrame(
        CDCompAbstractThumbnail *this,
        const struct DCompThumbnailFrameInfo *a2,
        const struct DCompThumbnailFrameInfo *a3)
{
  struct IDCompositionVisual **v6; // rsi
  __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF

  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v14,
    (CDCompAbstractThumbnail *)((char *)this - 24));
  v6 = (struct IDCompositionVisual **)((char *)this + 152);
  if ( !*((_QWORD *)this + 19) )
  {
    v17 = 0LL;
    v7 = *((_QWORD *)this + 56);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, &v17);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1145LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      goto LABEL_16;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this - 1) + 128LL))(
           *((_QWORD *)this - 1),
           v17,
           0LL,
           0LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1146LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)this + 19, &v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  DCompThumbnailFrame::SetThickness((CDCompAbstractThumbnail *)((char *)this + 296), *(_DWORD *)a3);
  DCompThumbnailFrame::SetColor(
    (CDCompAbstractThumbnail *)((char *)this + 296),
    *((_DWORD *)a3 + 1),
    *((float *)a3 + 2));
  DCompThumbnailFrame::SetThickness((CDCompAbstractThumbnail *)((char *)this + 176), -*(_DWORD *)a2);
  DCompThumbnailFrame::SetColor(
    (CDCompAbstractThumbnail *)((char *)this + 176),
    *((_DWORD *)a2 + 1),
    *((float *)a2 + 2));
  CDCompAbstractThumbnail::_SetFrameSize((CDCompAbstractThumbnail *)((char *)this - 24));
  if ( *((_QWORD *)this + 45)
    || (v11 = DCompThumbnailFrame::AddToVisual(
                (CDCompAbstractThumbnail *)((char *)this + 296),
                *((struct IDCompositionDesktopDevice **)this + 56),
                *v6),
        v9 = v11,
        v11 >= 0) )
  {
    if ( *((_QWORD *)this + 30)
      || (v11 = DCompThumbnailFrame::AddToVisual(
                  (CDCompAbstractThumbnail *)((char *)this + 176),
                  *((struct IDCompositionDesktopDevice **)this + 56),
                  *v6),
          v9 = v11,
          v11 >= 0) )
    {
      v9 = 0;
      goto LABEL_16;
    }
    v12 = 1166LL;
  }
  else
  {
    v12 = 1161LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v11);
LABEL_16:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v9;
}
