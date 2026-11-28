/*
 * XREFs of ??$ShowBanners@AA_N@FileExplorerTelemetry@@SGXAA_N@Z @ 0x69D08653
 * Callers:
 *     ?IsBannersEnabled@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAE_NXZ @ 0x698DAAD2 (-IsBannersEnabled@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAE_NXZ.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall FileExplorerTelemetry::ShowBanners<bool &>(char *this)
{
  struct FileExplorerLogging *v2; // eax
  _QWORD *v3; // ecx
  int v4; // ecx
  char v6; // [esp+Fh] [ebp-39h] BYREF
  _BYTE v7[32]; // [esp+10h] [ebp-38h] BYREF
  char *v8; // [esp+30h] [ebp-18h]
  int v9; // [esp+34h] [ebp-14h]
  int v10; // [esp+38h] [ebp-10h]
  int v11; // [esp+3Ch] [ebp-Ch]

  v2 = FileExplorerLogging::Instance();
  v3 = (_QWORD *)*((_DWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v2) = _tlgKeywordOn(v3, 0x800000000000LL);
    if ( (_BYTE)v2 )
    {
      v6 = *this;
      v8 = &v6;
      v9 = 0;
      v10 = 1;
      v11 = 0;
      LOBYTE(v2) = _tlgWriteTransfer_EtwEventWriteTransfer(
                     v4,
                     (unsigned __int8 *)byte_69873AA1,
                     0,
                     0,
                     3u,
                     (PEVENT_DATA_DESCRIPTOR)v7);
    }
  }
  return (char)v2;
}
