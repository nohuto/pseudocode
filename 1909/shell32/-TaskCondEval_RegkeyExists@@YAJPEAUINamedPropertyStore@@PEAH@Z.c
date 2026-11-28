/*
 * XREFs of ?TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802B8EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z @ 0x180012DCC (-GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z.c)
 *     INamedPropertyStore_GetString @ 0x18004FF64 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     SHRegSubKeyExistsW @ 0x18052D9C0 (SHRegSubKeyExistsW.c)
 */

__int64 __fastcall TaskCondEval_RegkeyExists(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v3; // ebx
  int String; // edi
  unsigned __int16 *v6; // [rsp+20h] [rbp-28h] BYREF
  HKEY v7; // [rsp+28h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  String = INamedPropertyStore_GetString((__int64)a1, (__int64)L"Regkey", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    if ( GetRegkey((PCNZWCH)pv, &v7, (const unsigned __int16 **)&v6) )
      v3 = SHRegSubKeyExistsW(v7, v6) != 0;
    CoTaskMemFree(pv);
  }
  *a2 = v3;
  return (unsigned int)String;
}
