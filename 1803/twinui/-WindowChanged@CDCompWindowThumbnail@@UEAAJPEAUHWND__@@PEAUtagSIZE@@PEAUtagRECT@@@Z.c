/*
 * XREFs of ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801797B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x180050BEC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x180050D38 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ?_GetSize@CDCompWindowThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z @ 0x180094B2C (-_GetSize@CDCompWindowThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z.c)
 *     ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x180094B8C (-_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CDCompWindowThumbnail::WindowChanged(
        CDCompWindowThumbnail *this,
        HWND a2,
        struct tagSIZE *a3,
        struct tagRECT *a4)
{
  CDCompWindowThumbnail *v4; // rdi
  int Size; // ebx
  struct _GUID *v11; // [rsp+20h] [rbp-38h] BYREF
  GUID *v12; // [rsp+28h] [rbp-30h] BYREF
  struct tagSIZE v13; // [rsp+60h] [rbp+8h] BYREF

  v4 = (CDCompWindowThumbnail *)((char *)this - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(&v11, (CDCompWindowThumbnail *)((char *)this - 24));
  Size = 0;
  if ( a2 != *((HWND *)this + 71) )
  {
    *((_QWORD *)this + 71) = a2;
    Size = CDCompWindowThumbnail::_GetSize(v4, a3, a4, &v13);
    if ( Size >= 0 )
      Size = CDCompWindowThumbnail::_CreateChildVisual(v4, &v13, a4);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&v12);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v11);
  return (unsigned int)Size;
}
