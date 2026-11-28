/*
 * XREFs of ?Load@CPropertyThumbnailHandler@@UEAAJPEBGK@Z @ 0x1803D2320
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromParsingName @ 0x18003A8C0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyThumbnailHandler::Load(
        CPropertyThumbnailHandler *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  HRESULT v6; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  v6 = -2147024809;
  if ( a2 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v6 = SHCreateItemFromParsingName(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(char *, void *, _QWORD))(*((_QWORD *)this - 2) + 24LL))(
             (char *)this - 16,
             ppv,
             a3);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v6;
}
