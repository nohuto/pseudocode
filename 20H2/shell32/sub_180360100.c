/*
 * XREFs of sub_180360100 @ 0x180360100
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18035F5FC @ 0x18035F5FC (sub_18035F5FC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180360100(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rcx
  __int64 v5; // rax

  v4 = sub_180040F50(0x20uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_18035F5FC((__int64)v4, *(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28));
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
