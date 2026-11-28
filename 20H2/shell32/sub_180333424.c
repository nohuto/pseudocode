/*
 * XREFs of sub_180333424 @ 0x180333424
 * Callers:
 *     sub_18033530C @ 0x18033530C (sub_18033530C.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180333424(__int64 a1, int a2, int a3)
{
  __int64 v3; // r9
  __int64 v5; // rax
  BOOL v6; // r8d
  unsigned __int64 v7; // rdi
  WCHAR *v8; // rbx

  v3 = *(_QWORD *)(a1 + 624);
  v5 = a3;
  v6 = 1;
  v7 = v3 + 2 * v5;
  v8 = (WCHAR *)(v3 + 2LL * a2);
  do
  {
    if ( (unsigned __int64)v8 >= v7 )
      break;
    v6 = IsCharSpaceW(*v8) || StrChrIW_0(*(PCWSTR *)(a1 + 440), *v8);
    ++v8;
  }
  while ( v6 );
  return v6;
}
