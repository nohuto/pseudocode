/*
 * XREFs of sub_180456F70 @ 0x180456F70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180456204 @ 0x180456204 (sub_180456204.c)
 */

__int64 __fastcall sub_180456F70(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v4; // ebx
  int v6; // eax
  _SID_IDENTIFIER_AUTHORITY v8; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  char v10; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  *(_WORD *)&v8.Value[4] = 1280;
  *(_DWORD *)v8.Value = 0;
  v6 = sub_180456204(&v10, a2, &v8);
  if ( v6 < 0 )
    sub_1801E13B8((int)retaddr, 19, (int)"onecoreuap\\internal\\shell\\inc\\private\\SystemSettingsHelpers.h", v6);
  if ( (unsigned int)SHCORE_190(&unk_1806018F0) == 1 || v10 )
    v4 = 2;
  *a4 = v4;
  return 0LL;
}
