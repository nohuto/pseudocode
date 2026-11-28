/*
 * XREFs of sub_1804D1DBC @ 0x1804D1DBC
 * Callers:
 *     sub_1804CFFFC @ 0x1804CFFFC (sub_1804CFFFC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804CFFFC @ 0x1804CFFFC (sub_1804CFFFC.c)
 */

__int64 __fastcall sub_1804D1DBC(__int64 a1)
{
  int v1; // edx
  unsigned int v3; // ebx
  HWND v5; // rsi
  HWND Focus; // rax

  v1 = *(_DWORD *)(a1 + 104);
  if ( (v1 & 2) != 0 )
  {
    v3 = 0;
    if ( (v1 & 8) != 0 || (int)sub_1804CFFFC(a1, -4) >= 0 )
    {
      LOBYTE(v3) = (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8) + 176LL))(
                     *(_QWORD *)(a1 + 8),
                     1LL) == 0;
      return v3;
    }
    return 0LL;
  }
  if ( (v1 & 4) == 0 )
    return 0LL;
  v5 = **(HWND **)(a1 + 88);
  if ( (v1 & 8) == 0 )
    return (int)sub_1804CFFFC(a1, -4) >= 0;
  Focus = GetFocus();
  if ( !IsChild(v5, Focus) )
    SetFocus(v5);
  return 1LL;
}
