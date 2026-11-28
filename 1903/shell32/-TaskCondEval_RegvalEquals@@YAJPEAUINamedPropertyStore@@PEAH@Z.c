/*
 * XREFs of ?TaskCondEval_RegvalEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18001E310
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z @ 0x18001E56C (-GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z.c)
 *     INamedPropertyStore_GetString @ 0x1800AB394 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall TaskCondEval_RegvalEquals(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v4; // ebx
  int String; // esi
  LPCWSTR pszSubKey; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR pszValue; // [rsp+58h] [rbp-A8h] BYREF
  PCNZWCH lpString1; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp-98h] BYREF
  DWORD pdwType; // [rsp+6Ch] [rbp-94h] BYREF
  wchar_t Buffer[64]; // [rsp+70h] [rbp-90h] BYREF
  int Value[132]; // [rsp+F0h] [rbp-10h] BYREF

  v4 = 0;
  String = INamedPropertyStore_GetString(a1, L"Regkey", &lpString1);
  if ( String >= 0 )
  {
    String = INamedPropertyStore_GetString(a1, L"Regval", &pszValue);
    if ( String >= 0 )
    {
      String = INamedPropertyStore_GetString(a1, L"RegvalExpected", &pv);
      if ( String >= 0 )
      {
        memset_0(Value, 0, 0x208uLL);
        pcbData = 520;
        if ( GetRegkey(lpString1, &hkey, &pszSubKey)
          && !SHRegGetValueW(hkey, pszSubKey, pszValue, 268435478, &pdwType, Value, &pcbData) )
        {
          if ( pdwType == 4 )
          {
            if ( _itow(Value[0], Buffer, 10) )
              v4 = lstrcmpW(Buffer, (LPCWSTR)pv) == 0;
          }
          else if ( pdwType - 1 <= 1 )
          {
            v4 = lstrcmpW((LPCWSTR)Value, (LPCWSTR)pv) == 0;
          }
        }
        CoTaskMemFree(pv);
      }
      CoTaskMemFree((LPVOID)pszValue);
    }
    CoTaskMemFree((LPVOID)lpString1);
  }
  *a2 = v4;
  return (unsigned int)String;
}
