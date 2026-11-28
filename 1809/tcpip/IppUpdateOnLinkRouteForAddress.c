/*
 * XREFs of IppUpdateOnLinkRouteForAddress @ 0x1C00B362C
 * Callers:
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00A256C (IppCommitSetAllLocalAddressParameters.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00B2FA4 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00B3B90 (IppAddAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     IppUpdateUnicastRouteUnderLock @ 0x1C00B3D4C (IppUpdateUnicastRouteUnderLock.c)
 *     CopyPrefix @ 0x1C00B3FDC (CopyPrefix.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall IppUpdateOnLinkRouteForAddress(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // ebp
  unsigned int v6; // ebx
  __int16 v7; // bx
  __int64 result; // rax
  _DWORD v9[8]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v10[16]; // [rsp+80h] [rbp-38h] BYREF

  v4 = *(_DWORD *)(a2 + 160);
  v6 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  if ( v4 == 8 * v6 )
    return 0LL;
  memset(v9, 255, sizeof(v9));
  v9[4] = 2;
  if ( a3 == 3 && (*(_BYTE *)(a2 + 56) & 0x10) == 0 )
    return 0LL;
  CopyPrefix(v10, **(_QWORD **)(a2 + 16), v4, v6);
  v7 = 0;
  result = IppUpdateUnicastRouteUnderLock(
             a3,
             *(_QWORD *)(a2 + 8),
             0,
             (unsigned int)v10,
             v4,
             0LL,
             0,
             0,
             (__int64)v9,
             0LL,
             0LL);
  if ( (int)result >= 0 )
  {
    if ( a3 == 6 )
      v7 = 16;
    *(_WORD *)(a2 + 56) = *(_WORD *)(a2 + 56) & 0xFFEF | v7;
  }
  return result;
}
