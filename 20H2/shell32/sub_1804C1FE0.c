/*
 * XREFs of sub_1804C1FE0 @ 0x1804C1FE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804C16F8 @ 0x1804C16F8 (sub_1804C16F8.c)
 */

__int64 __fastcall sub_1804C1FE0(__int64 a1, const WCHAR *a2, _WORD *a3)
{
  unsigned int v6; // ebx
  int v7; // eax

  v6 = -2147024809;
  if ( a2 && a3 )
  {
    v6 = -2147467259;
    v7 = StrCmpICW(a2, L"IgnorePolicies");
    if ( !v7 && *a3 == 11 )
    {
      LOBYTE(v7) = a3[4] == 0xFFFF;
      *(_DWORD *)(a1 + 1108) = v7;
      return 0;
    }
    if ( !StrCmpICW(a2, L"TSConnectEvent") && *a3 == 11 )
    {
      sub_1804C16F8();
      return 0;
    }
  }
  return v6;
}
