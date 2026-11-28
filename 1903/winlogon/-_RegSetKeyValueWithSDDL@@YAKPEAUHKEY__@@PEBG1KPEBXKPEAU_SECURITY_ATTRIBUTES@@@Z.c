/*
 * XREFs of ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x14006DE98
 * Callers:
 *     ?SetCamCxhOnlyUser@@YAJHPEBG@Z @ 0x140069C48 (-SetCamCxhOnlyUser@@YAJHPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _RegSetKeyValueWithSDDL(HKEY a1, const WCHAR *a2, unsigned __int16 *a3, __int64 a4, BYTE *lpData)
{
  HKEY v5; // rdi
  unsigned __int32 v6; // ebx
  LSTATUS v7; // eax
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  hKey = (HKEY)a3;
  v5 = a1;
  v6 = 0;
  if ( a2 && *a2 )
  {
    v7 = RegCreateKeyExW(a1, a2, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
    a1 = hKey;
    v6 = v7;
  }
  else
  {
    hKey = a1;
  }
  if ( !v6 )
  {
    v6 = RegSetValueExW(a1, L"CxhOnlyUse", 0, 4u, lpData, 4u);
    if ( hKey != v5 )
      RegCloseKey(hKey);
  }
  return v6;
}
