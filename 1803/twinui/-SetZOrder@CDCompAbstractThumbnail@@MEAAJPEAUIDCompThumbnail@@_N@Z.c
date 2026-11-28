/*
 * XREFs of ?SetZOrder@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@_N@Z @ 0x180179260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x180050BEC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x180050D38 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetZOrder(
        CDCompAbstractThumbnail *this,
        struct IDCompThumbnail *a2,
        char a3)
{
  char *v3; // rsi
  int v7; // ebx
  unsigned __int64 v8; // rsi
  __int64 v9; // r8
  struct _GUID *v11; // [rsp+30h] [rbp-28h] BYREF
  GUID *v12; // [rsp+38h] [rbp-20h] BYREF
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v3 = (char *)this - 24;
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(&v11, (CDCompAbstractThumbnail *)((char *)this - 24));
  v13 = 0LL;
  if ( !a2
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13),
        v7 = (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *, __int64 *))a2)(
               a2,
               &GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6,
               &v13),
        v7 >= 0) )
  {
    v8 = ((unsigned __int64)this + 8) & -(__int64)(v3 != 0LL);
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 55) + 32LL))(
           *((_QWORD *)this + 55),
           v8);
    if ( v7 >= 0 )
    {
      LOBYTE(v9) = a3;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, __int64, __int64))(**((_QWORD **)this + 55) + 24LL))(
             *((_QWORD *)this + 55),
             v8,
             v9,
             v13);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&v12);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v7;
}
