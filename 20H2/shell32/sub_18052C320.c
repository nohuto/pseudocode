/*
 * XREFs of sub_18052C320 @ 0x18052C320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18052C320(__int64 a1, const WCHAR *a2, __int64 a3)
{
  unsigned int v3; // ebx
  SC_HANDLE v7; // rax
  SC_HANDLE v8; // rsi
  SC_HANDLE v9; // rax

  v3 = 0;
  if ( !a3 )
    return 2147942487LL;
  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_WORD *)a3 = 11;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v7 = OpenSCManagerW(0LL, 0LL, 1u);
    v8 = v7;
    if ( v7 )
    {
      v9 = OpenServiceW(v7, a2, 0x32u);
      if ( v9 )
      {
        *(_WORD *)(a3 + 8) = -1;
        CloseServiceHandle(v9);
      }
      CloseServiceHandle(v8);
    }
  }
  return v3;
}
