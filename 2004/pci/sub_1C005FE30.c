/*
 * XREFs of sub_1C005FE30 @ 0x1C005FE30
 * Callers:
 *     sub_1C0060C10 @ 0x1C0060C10 (sub_1C0060C10.c)
 * Callees:
 *     sub_1C0004CA4 @ 0x1C0004CA4 (sub_1C0004CA4.c)
 */

__int64 __fastcall sub_1C005FE30(int a1, int a2, int a3, int *a4)
{
  unsigned int v8; // esi
  _QWORD *i; // rdi
  __int64 j; // rbx
  __int64 k; // r8
  int v12; // ecx
  int v13; // ecx
  int v14; // edx

  *a4 = 0;
  v8 = -1073741275;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  for ( i = qword_1C0035900; i; i = (_QWORD *)*i )
  {
    for ( j = i[2]; j; j = sub_1C0004CA4((_QWORD *)j) )
    {
      KeWaitForSingleObject((PVOID)(j + 168), Executive, 0, 0, 0LL);
      for ( k = *(_QWORD *)(j + 152); k; k = *(_QWORD *)(k + 152) )
      {
        if ( *(_DWORD *)(k + 28) == a1 )
        {
          v12 = *(_DWORD *)(k + 32);
          if ( (v12 & 0x1F) == a2 && (unsigned __int8)v12 >> 5 == a3 )
          {
            *a4 ^= (*a4 ^ *(_DWORD *)(k + 12)) & 1;
            v13 = *a4 ^ ((unsigned __int8)*a4 ^ (unsigned __int8)(2 * *(_DWORD *)(k + 16))) & 2;
            *a4 = v13;
            v14 = v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(4 * *(_DWORD *)(k + 20))) & 4;
            *a4 = v14;
            *a4 = v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(2 * *(_QWORD *)(k + 1400))) & 8;
            v8 = 0;
            break;
          }
        }
      }
      KeSetEvent((PRKEVENT)(j + 168), 0, 0);
      if ( !v8 )
        break;
    }
  }
  KeSetEvent(&Object, 0, 0);
  KeLeaveCriticalRegion();
  return v8;
}
