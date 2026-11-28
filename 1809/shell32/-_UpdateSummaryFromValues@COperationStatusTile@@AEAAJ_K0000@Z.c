/*
 * XREFs of ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x1802E0BA0
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1802D10E0 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x1802E0B34 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800136A0 (SHFormatResMessageArgAlloc.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180018E24 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?SetSummary@OperationTileElement@@QEAAJPEBG@Z @ 0x1802D2E0C (-SetSummary@OperationTileElement@@QEAAJPEBG@Z.c)
 *     ?_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z @ 0x1802E09F8 (-_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall COperationStatusTile::_UpdateSummaryFromValues(
        OperationTileElement **this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        LONGLONG qdw)
{
  __int64 v8; // rdx
  int updated; // ebx
  HLOCAL v10; // rcx
  int v11; // ecx
  unsigned int v12; // ebx
  unsigned int v13; // ecx
  unsigned int v14; // esi
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL v17; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v18[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszBuf[264]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v20[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  if ( *((_DWORD *)this + 54) == 1 )
  {
    StrFormatByteSizeW(qdw, pszBuf, 0x104u);
    AddCommas64(a5, v18, 0x28u);
    v17 = 0LL;
    LocalFree(0LL);
    v8 = 32920LL;
    if ( a5 != 1 )
      v8 = 32898LL;
    updated = SHFormatResMessageArgAlloc((__int64)g_hinst, v8, (__int64)&v17, v18, pszBuf);
    if ( updated >= 0 )
    {
      hMem = 0LL;
      LocalFree(0LL);
      updated = SHFormatResMessageArgAlloc((__int64)g_hinst, 32897LL, (__int64)&hMem, v17);
      if ( updated >= 0 )
        updated = OperationTileElement::SetSummary(this[19], (const unsigned __int16 *)hMem);
      LocalFree(hMem);
    }
    v10 = v17;
    goto LABEL_22;
  }
  if ( *((_DWORD *)this + 50) == 3 )
  {
    v11 = *((_DWORD *)this + 36);
    if ( (unsigned int)(v11 - 2) <= 2 || v11 == 8 )
    {
      AddCommas64(a4, v18, 0x28u);
      hMem = 0LL;
      LocalFree(0LL);
      updated = SHFormatResMessageArgAlloc((__int64)g_hinst, 32894 - (unsigned int)(a4 != 1), (__int64)&hMem, v18);
      if ( updated < 0 )
      {
LABEL_21:
        v10 = hMem;
LABEL_22:
        LocalFree(v10);
        return (unsigned int)updated;
      }
      v17 = 0LL;
      v12 = 0;
      switch ( *((_DWORD *)this + 36) )
      {
        case 2:
          goto LABEL_17;
        case 3:
          v12 = 32976;
          break;
        case 4:
          v12 = 32977;
          break;
        case 8:
LABEL_17:
          v12 = 32978;
          break;
      }
      LocalFree(0LL);
      updated = SHFormatResMessageArgAlloc((__int64)g_hinst, v12, (__int64)&v17, hMem);
      if ( updated >= 0 )
        updated = COperationStatusTile::_UpdateSummary((COperationStatusTile *)this, (const unsigned __int16 *)v17);
      LocalFree(v17);
      goto LABEL_21;
    }
  }
  v13 = *((_DWORD *)this + 129);
  v14 = 0;
  if ( v13 <= 0x3E8 )
  {
    if ( v13 )
      v14 = v13 / 0xA;
  }
  else
  {
    v14 = 100;
  }
  updated = 0;
  if ( !LoadStringW(g_hinst, 0x80B0u, pszBuf, 260) )
    updated = ResultFromKnownLastError();
  if ( updated >= 0 )
  {
    updated = StringCchPrintfW(v20, 260LL, pszBuf, v14);
    if ( updated >= 0 )
      return (unsigned int)COperationStatusTile::_UpdateSummary((COperationStatusTile *)this, v20);
  }
  return (unsigned int)updated;
}
