/*
 * XREFs of GetSystemDefaultLocaleName @ 0x180043920
 * Callers:
 *     <none>
 * Callees:
 *     NlsStrLenW @ 0x180010D30 (NlsStrLenW.c)
 *     GetSystemLocaleHashNode @ 0x180011EB4 (GetSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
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
