/*
 * XREFs of ?GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x18021E674
 * Callers:
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x18021DAC4 (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x18021E3C0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?ValidateName@@YAXPEAVCFormatEngine@@PEAUHWND__@@@Z @ 0x18022079C (-ValidateName@@YAXPEAVCFormatEngine@@PEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

struct FORMATINFO *__fastcall GetCurrentEntry(HWND hWnd, struct CFormatEngine *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // eax

  v4 = 0LL;
  v5 = SendMessageW(hWnd, 0x147u, 0LL, 0LL);
  if ( v5 != -1 )
  {
    v6 = SendMessageW(hWnd, 0x150u, v5, 0LL);
    if ( v6 != -1 )
      return (struct FORMATINFO *)(*((_QWORD *)a2 + 106) + 208LL * v6);
  }
  return (struct FORMATINFO *)v4;
}
