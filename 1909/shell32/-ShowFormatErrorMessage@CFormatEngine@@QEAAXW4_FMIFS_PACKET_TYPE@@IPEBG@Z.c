/*
 * XREFs of ?ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z @ 0x1801FCE74
 * Callers:
 *     ?FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1801FAAD0 (-FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x180403DBC (-FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CFormatEngine::ShowFormatErrorMessage(__int64 a1, int a2, unsigned __int16 a3, const WCHAR *a4)
{
  int result; // eax

  if ( a2 != 8 || *(_DWORD *)(a1 + 140) )
    return ShellMessageBoxW(g_hinst, *(HWND *)(a1 + 104), (LPCWSTR)a3, a4, 0x30u);
  result = ShellMessageBoxW(g_hinst, *(HWND *)(a1 + 104), (LPCWSTR)a3, a4, 0x134u);
  if ( result == 6 )
    *(_DWORD *)(a1 + 136) = 1;
  return result;
}
