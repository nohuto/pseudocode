/*
 * XREFs of ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1800843C0
 * Callers:
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x180084300 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800611C0 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800844A0 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1800844D4 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMemoryCachedImage::_ValidateImageFile(CMemoryCachedImage *this, PCWSTR pszPath)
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
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v8);
  StreamFromParsingName = GetStreamFromParsingName(pszPath, v4, v8);
  if ( StreamFromParsingName >= 0 )
  {
    StreamFromParsingName = ((__int64 (__fastcall *)(struct IStream *, _BYTE *, __int64))v8[0]->lpVtbl->Stat)(
                              v8[0],
                              v9,
                              1LL);
    if ( StreamFromParsingName >= 0 )
    {
      if ( !CMemoryCachedImage::IsSameFile(pszPath, (const unsigned __int16 *)this + 20)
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
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v8);
  return (unsigned int)StreamFromParsingName;
}
