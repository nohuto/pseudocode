/*
 * XREFs of sub_1800B64E0 @ 0x1800B64E0
 * Callers:
 *     sub_1800B5F50 @ 0x1800B5F50 (sub_1800B5F50.c)
 * Callees:
 *     sub_18006B820 @ 0x18006B820 (sub_18006B820.c)
 */

__int64 __fastcall sub_1800B64E0(__int64 a1, int a2)
{
  int v2; // eax
  __int64 v3; // r9
  unsigned int v4; // r8d
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx

  *(_DWORD *)(a1 + 1004) = a2;
  v2 = sub_18006B820(a2);
  v4 = 2;
  *(_DWORD *)(v3 + 1008) = v2;
  v6 = v5 - 2;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 2;
        if ( !v9 || v9 == 2 )
          v4 = 4;
        else
          v4 = 0;
      }
      else
      {
        v4 = 1;
      }
    }
    else
    {
      v4 = 3;
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 880) + 240LL))(*(_QWORD *)(v3 + 880), v4);
}
