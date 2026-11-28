/*
 * XREFs of LoadStringA @ 0x180101790
 * Callers:
 *     <none>
 * Callees:
 *     LoadStringBaseExW @ 0x180015620 (LoadStringBaseExW.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

int __stdcall LoadStringA(HINSTANCE hInstance, UINT uID, LPSTR lpBuffer, int cchBufferMax)
{
  int v6; // eax
  int v7; // eax
  int v8; // ecx
  PCWCH UnicodeString; // [rsp+30h] [rbp-18h] BYREF
  ULONG ResultSize; // [rsp+60h] [rbp+18h] BYREF

  ResultSize = 0;
  v6 = LoadStringBaseExW(hInstance, uID, &UnicodeString, 0, 0);
  if ( v6 )
  {
    v7 = RtlUnicodeToMultiByteN(lpBuffer, cchBufferMax - 1, &ResultSize, UnicodeString, 2 * v6);
    if ( v7 >= 0 )
    {
      v8 = ResultSize;
      if ( (int)ResultSize >= cchBufferMax - 1 )
        v8 = cchBufferMax - 1;
    }
    else
    {
      BaseSetLastNTError(v7);
      v8 = 0;
    }
    ResultSize = v8;
  }
  else
  {
    v8 = ResultSize;
  }
  lpBuffer[v8] = 0;
  return ResultSize;
}
