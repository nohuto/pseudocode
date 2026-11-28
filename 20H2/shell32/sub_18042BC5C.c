/*
 * XREFs of sub_18042BC5C @ 0x18042BC5C
 * Callers:
 *     sub_18042BD20 @ 0x18042BD20 (sub_18042BD20.c)
 * Callees:
 *     sub_18042B5AC @ 0x18042B5AC (sub_18042B5AC.c)
 *     sub_18042C774 @ 0x18042C774 (sub_18042C774.c)
 */

__int64 __fastcall sub_18042BC5C(_DWORD *a1, int a2, int a3, int *a4)
{
  int v8; // ebp
  int v9; // r8d
  int v10; // edx
  int v11; // r8d
  int v12; // edi
  int v13; // esi
  int v14; // r13d
  int v15; // eax
  __int64 result; // rax

  v8 = sub_18042C774();
  v10 = *a1 % v9;
  v11 = *a1 / v9;
  if ( v11 <= 0 )
    v11 = 1;
  v12 = a3 + v10 / v11;
  v13 = sub_18042B5AC((__int64)a1, a2, v12);
  v14 = (int)(float)((float)a3 * 0.1);
  while ( a3 < v8 )
  {
    if ( *a1 % a3 < v14 )
    {
      v15 = sub_18042B5AC((__int64)a1, a2, a3);
      if ( v15 < v13 )
      {
        v12 = a3;
        v13 = v15;
      }
    }
    ++a3;
  }
  result = 0LL;
  *a4 = v12;
  return result;
}
