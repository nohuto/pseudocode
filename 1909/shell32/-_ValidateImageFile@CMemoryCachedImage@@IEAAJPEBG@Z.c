/*
 * XREFs of ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1800C52B0
 * Callers:
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800C51F0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800C53F0 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800C5460 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1800C5494 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMemoryCachedImage::_ValidateImageFile(CMemoryCachedImage *this, const unsigned __int16 *a2)
{
  unsigned int v4; // edx
  int StreamFromParsingName; // edi
  unsigned int v6; // ecx
  struct IStream *v8[2]; // [rsp+20h] [rbp-29h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v10; // [rsp+40h] [rbp-9h]
  int v11; // [rsp+44h] [rbp-5h]
  FILETIME FileTime2; // [rsp+48h] [rbp-1h] BYREF

  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v8);
  StreamFromParsingName = GetStreamFromParsingName(a2, v4, v8);
  if ( StreamFromParsingName >= 0 )
  {
    StreamFromParsingName = ((__int64 (__fastcall *)(struct IStream *, _BYTE *, __int64))v8[0]->lpVtbl->Stat)(
                              v8[0],
                              v9,
                              1LL);
    if ( StreamFromParsingName >= 0 )
    {
      if ( !CMemoryCachedImage::IsSameFile(a2, (const unsigned __int16 *)this + 20)
        || CompareFileTime((const FILETIME *)this + 70, &FileTime2)
        || v11
        || *((_DWORD *)this + 142) != v10 )
      {
        CMemoryCachedImage::Reset(this);
        if ( v11 || (v6 = v10, v10 >= 0x1312D00) )
        {
          StreamFromParsingName = -2147467259;
        }
        else
        {
          *((FILETIME *)this + 70) = FileTime2;
          *((_DWORD *)this + 142) = v6;
        }
      }
      else
      {
        StreamFromParsingName = 1;
      }
    }
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v8);
  return (unsigned int)StreamFromParsingName;
}
