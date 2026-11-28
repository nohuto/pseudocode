/*
 * XREFs of ?GetHomeGroupUserTileCRC@@YAJPEBGPEAPEAG@Z @ 0x18047E070
 * Callers:
 *     ?_SetIconId@COtherUsersFolder@@AEAAJPEBGPEAUIBindCtx@@PEAUIPropertyStore@@@Z @ 0x1802D1DA4 (-_SetIconId@COtherUsersFolder@@AEAAJPEBGPEAUIBindCtx@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??0CRC64@@QEAA@PEBXI@Z @ 0x18047DD20 (--0CRC64@@QEAA@PEBXI@Z.c)
 *     ?s_GetTileData@CHomeGroupUserTileHelper@@SAJPEBGPEAPEAEPEAK@Z @ 0x18047E6B4 (-s_GetTileData@CHomeGroupUserTileHelper@@SAJPEBGPEAPEAEPEAK@Z.c)
 */

__int64 __fastcall GetHomeGroupUserTileCRC(const unsigned __int16 *a1, char **a2)
{
  int TileData; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v8; // [rsp+20h] [rbp-248h]
  unsigned int v9[2]; // [rsp+30h] [rbp-238h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-230h] BYREF
  WCHAR v11[264]; // [rsp+40h] [rbp-228h] BYREF

  *a2 = 0LL;
  TileData = CHomeGroupUserTileHelper::s_GetTileData(a1, (unsigned __int8 **)&pv, v9);
  if ( TileData >= 0 )
  {
    CRC64::CRC64((CRC64 *)v9, (unsigned __int8 *)pv, v9[0]);
    TileData = StringCchPrintfW(v11, 260LL, L"%0I64x", *(_QWORD *)v9);
    if ( TileData >= 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( v11[v6] );
      TileData = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v11, v6, v8, a2);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)TileData;
}
