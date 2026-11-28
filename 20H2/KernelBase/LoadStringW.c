/*
 * XREFs of LoadStringW @ 0x18005F1A0
 * Callers:
 *     <none>
 * Callees:
 *     LoadStringBaseExW @ 0x18005F1C0 (LoadStringBaseExW.c)
 */

int __stdcall LoadStringW(HINSTANCE hInstance, UINT uID, LPWSTR lpBuffer, int cchBufferMax)
{
  __int16 v5; // [rsp+20h] [rbp-18h]

  v5 = 0;
  return LoadStringBaseExW(hInstance, uID, lpBuffer, cchBufferMax, v5);
}
