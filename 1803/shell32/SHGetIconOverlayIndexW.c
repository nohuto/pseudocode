/*
 * XREFs of SHGetIconOverlayIndexW @ 0x180235D50
 * Callers:
 *     SHGetIconOverlayIndexA @ 0x180235CE0 (SHGetIconOverlayIndexA.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x1802CCBC8 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x18005D510 (Shell_GetCachedImageIndexW.c)
 *     _GetIconOverlayManagerImpl @ 0x18008E318 (_GetIconOverlayManagerImpl.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

int __stdcall SHGetIconOverlayIndexW(LPCWSTR pszIconPath, int iIconIndex)
{
  int v2; // esi
  int CachedImageIndexW; // edi
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h] BYREF

  v2 = -1;
  if ( pszIconPath )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, 0);
  }
  else
  {
    switch ( iIconIndex )
    {
      case -4:
        CachedImageIndexW = dword_1805F97D4;
        break;
      case -3:
        CachedImageIndexW = dword_1805F97C4;
        break;
      case 268435454:
        CachedImageIndexW = dword_1805F97B4;
        break;
      case 268435455:
        CachedImageIndexW = dword_1805F97A4;
        break;
      default:
        return v2;
    }
  }
  if ( CachedImageIndexW >= 0 && (int)GetIconOverlayManagerImpl(1, &v6) >= 0 )
  {
    v4 = v6;
    v7 = -1;
    if ( (*(int (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v6 + 56LL))(
           v6,
           (unsigned int)CachedImageIndexW,
           &v7,
           1LL) >= 0 )
      v2 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
