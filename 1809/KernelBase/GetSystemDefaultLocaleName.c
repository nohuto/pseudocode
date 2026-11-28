/*
 * XREFs of GetSystemDefaultLocaleName @ 0x18007FCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003548C (NlsStrLenW.c)
 *     GetSystemLocaleHashNode @ 0x180039464 (GetSystemLocaleHashNode.c)
 */

int __stdcall GetSystemDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  __int64 v4; // rdi
  __int64 SystemLocaleHashNode; // rax
  int v6; // esi
  char *v7; // r9
  DWORD v9; // ecx

  if ( cchLocaleName < 0 )
    v4 = -1LL;
  else
    v4 = cchLocaleName;
  if ( cchLocaleName >> 31 == -1 )
  {
    v9 = 87;
  }
  else
  {
    SystemLocaleHashNode = GetSystemLocaleHashNode();
    v6 = NlsStrLenW(*(_WORD **)(SystemLocaleHashNode + 24));
    if ( v6 <= cchLocaleName && (int)StringCchCopyW((char *)lpLocaleName, v4, v7) >= 0 )
      return v6 + 1;
    v9 = 122;
  }
  SetLastError_0(v9);
  return 0;
}
