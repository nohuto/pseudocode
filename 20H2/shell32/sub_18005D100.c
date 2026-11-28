/*
 * XREFs of sub_18005D100 @ 0x18005D100
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_18005D100(_QWORD *lpMem, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  _QWORD *v7; // rcx
  HKEY v8; // rcx
  __int64 v9; // rcx

  *lpMem = off_18058F230;
  lpMem[1] = off_18058F1E8;
  lpMem[4] = off_18058F1B8;
  lpMem[5] = off_18058F0A8;
  v4 = lpMem[26];
  lpMem[26] = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = lpMem[25];
  lpMem[25] = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = lpMem[94];
  if ( v6 )
  {
    lpMem[94] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *lpMem = off_18058F150;
  lpMem[1] = off_18058F108;
  lpMem[4] = off_18058F0D8;
  lpMem[5] = off_18058F0A8;
  v7 = (_QWORD *)lpMem[6];
  if ( v7 != lpMem + 8 )
    CoTaskMemFree(v7);
  v8 = (HKEY)lpMem[7];
  if ( v8 != HKEY_CLASSES_ROOT )
    RegCloseKey(v8);
  *lpMem = off_18058F070;
  lpMem[1] = off_18058F028;
  v9 = lpMem[3];
  lpMem[3] = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
