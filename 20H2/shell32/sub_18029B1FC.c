/*
 * XREFs of sub_18029B1FC @ 0x18029B1FC
 * Callers:
 *     sub_180299DD0 @ 0x180299DD0 (sub_180299DD0.c)
 *     sub_18029A4E0 @ 0x18029A4E0 (sub_18029A4E0.c)
 * Callees:
 *     sub_180298D4C @ 0x180298D4C (sub_180298D4C.c)
 *     sub_18029A154 @ 0x18029A154 (sub_18029A154.c)
 *     sub_18029AF38 @ 0x18029AF38 (sub_18029AF38.c)
 *     sub_18029B2A4 @ 0x18029B2A4 (sub_18029B2A4.c)
 */

__int64 __fastcall sub_18029B1FC(__int64 a1, int a2, char a3, __int64 a4, _QWORD *a5)
{
  int v8; // eax
  __int64 v9; // r9
  UINT DpiForSystem; // eax
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx

  *a5 = 0LL;
  v8 = sub_18029A154(a2);
  if ( v8 == -1 )
  {
    DpiForSystem = GetDpiForSystem();
    v11 = sub_180298D4C(a2, DpiForSystem);
    if ( v11 > *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v13, v12) + 48) )
      sub_18029B2A4(a1, v11, v11, (unsigned int)&stru_1805F3270, (__int64)a5);
  }
  else if ( !a3 )
  {
    sub_18029AF38(a1, v8, 1, v9, a5);
  }
  return 0LL;
}
