/*
 * XREFs of sub_1804C7C40 @ 0x1804C7C40
 * Callers:
 *     sub_1804CA524 @ 0x1804CA524 (sub_1804CA524.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804C7C40(__int64 a1, __int64 a2)
{
  const WCHAR *v3; // rdx

  v3 = L".lnk;.library-ms;Folder";
  if ( *(_QWORD *)(a1 + 104) )
    v3 = *(const WCHAR **)(a1 + 104);
  if ( PathMatchSpecW((LPCWSTR)(a2 + 3016), v3) )
    return 1LL;
  else
    return *(_DWORD *)(a2 + 16) & 0x10;
}
