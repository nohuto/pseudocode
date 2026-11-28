/*
 * XREFs of SHELL32_CFSDropTarget_CreateInstance @ 0x180075E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180075EC0 @ 0x180075EC0 (sub_180075EC0.c)
 */

__int64 __fastcall SHELL32_CFSDropTarget_CreateInstance(__int64 a1, __int64 a2, __int64 *a3)
{
  LPVOID v6; // rax
  __int64 v7; // r9
  __int64 v8; // rcx

  v6 = sub_180040F50(0xB0uLL);
  v7 = 0LL;
  if ( v6 )
    v7 = sub_180075EC0(v6, a1, a2, 0LL);
  v8 = (v7 + 16) & -(__int64)(v7 != 0);
  *a3 = v8;
  return v8 == 0 ? 0x8007000E : 0;
}
