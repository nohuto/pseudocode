/*
 * XREFs of sub_180024E40 @ 0x180024E40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003830 @ 0x180003830 (sub_180003830.c)
 *     sub_180224860 @ 0x180224860 (sub_180224860.c)
 *     sub_180224B6C @ 0x180224B6C (sub_180224B6C.c)
 */

__int64 __fastcall sub_180024E40(__int64 a1, __int64 a2, __int64 a3, IID *a4)
{
  __int64 v4; // r14
  int v7; // ebx
  __int64 result; // rax
  int v10; // edx
  int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  _QWORD v14[7]; // [rsp+40h] [rbp-38h] BYREF

  v4 = a1 - 8;
  v7 = a2;
  if ( (a2 & 0x2000000) != 0 )
  {
    v14[0] = a4;
    result = sub_180224B6C(a1 - 8, a2, a3, v14);
  }
  else
  {
    result = sub_180003830(a1, a2, a3, a4);
  }
  if ( (int)result < 0 && v7 < 0 )
  {
    if ( *(_QWORD *)(a1 + 200) )
    {
      v14[0] = v4;
      v14[1] = a4;
      return sub_180224860(v11, v10, v12, v13, v7, a3, (__int64)v14);
    }
  }
  return result;
}
