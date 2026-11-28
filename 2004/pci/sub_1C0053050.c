/*
 * XREFs of sub_1C0053050 @ 0x1C0053050
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00530A8 @ 0x1C00530A8 (sub_1C00530A8.c)
 *     sub_1C006144C @ 0x1C006144C (sub_1C006144C.c)
 */

__int64 __fastcall sub_1C0053050(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ecx
  int v6; // eax
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( *(_DWORD *)(a2 + 8) == 1 )
  {
    v6 = sub_1C006144C(a3, &v7);
  }
  else
  {
    if ( *(_DWORD *)(a2 + 8) != 4 )
      return (unsigned int)-1073741637;
    v6 = sub_1C00530A8(a3, &v7);
  }
  v4 = v6;
  if ( v6 >= 0 )
    *(_QWORD *)(a1 + 56) = v7;
  return v4;
}
