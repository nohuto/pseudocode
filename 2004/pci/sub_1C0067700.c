/*
 * XREFs of sub_1C0067700 @ 0x1C0067700
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0021F98 @ 0x1C0021F98 (sub_1C0021F98.c)
 *     sub_1C0022410 @ 0x1C0022410 (sub_1C0022410.c)
 */

__int64 __fastcall sub_1C0067700(__int64 *a1, int *a2, __int64 a3, __int64 a4)
{
  int v6; // edx
  ULONG_PTR v7; // rbx
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0;
  if ( !a2 || !a1 || !a3 )
    return 3221225485LL;
  v6 = *a2;
  v7 = *(_QWORD *)(*a1 + 200);
  if ( (v6 & 7) != 7 || !*((_BYTE *)a1 + 8) || (v6 & *((_DWORD *)a1 + 3)) != v6 )
    return 3221225473LL;
  result = sub_1C0022410(*a1, &v11);
  if ( (int)result < 0 )
    return result;
  if ( !v11 )
    return 3221225473LL;
  result = sub_1C0021F98(v7, v9, v10);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(v7 + 96) |= 4u;
    result = 0LL;
    *(_QWORD *)(v7 + 296) = a3;
    *(_QWORD *)(v7 + 304) = a4;
  }
  return result;
}
