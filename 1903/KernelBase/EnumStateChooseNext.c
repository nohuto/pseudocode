/*
 * XREFs of EnumStateChooseNext @ 0x18000F030
 * Callers:
 *     EnumStateGetNextEnum @ 0x18000EF4C (EnumStateGetNextEnum.c)
 * Callees:
 *     EnumClassKey @ 0x18000F1A4 (EnumClassKey.c)
 *     EnumStateCompareSubtrees @ 0x18000F404 (EnumStateCompareSubtrees.c)
 *     EnumSubtreeStateClear @ 0x18000F550 (EnumSubtreeStateClear.c)
 */

__int64 __fastcall EnumStateChooseNext(__int64 a1, int a2, int a3, int a4, int a5, _QWORD *a6)
{
  int v6; // r13d
  int v8; // ebp
  unsigned int v10; // edi
  int v11; // r14d
  int v12; // r15d
  void *v13; // rcx
  void *v14; // rcx
  int v15; // eax
  __int64 result; // rax

  v6 = 0;
  v8 = a3;
  v10 = -2147483622;
  if ( a3 == a4 )
    return v10;
  while ( 1 )
  {
    v11 = 0;
    v12 = 0;
    v10 = -2147483622;
    if ( v6 )
      EnumSubtreeStateClear(*a6);
    v13 = *(void **)(a1 + 40);
    if ( v13 )
    {
      if ( *(_QWORD *)(a1 + 64) )
      {
        v11 = 1;
      }
      else if ( !*(_DWORD *)(a1 + 80) )
      {
        result = EnumClassKey(v13);
        v10 = result;
        LOBYTE(v11) = (int)result >= 0;
        if ( (int)result < 0 )
        {
          if ( (_DWORD)result != -2147483622 )
            return result;
          if ( a5 <= 0 )
          {
            *(_DWORD *)(a1 + 76) += a5;
            v12 = 1;
          }
          else
          {
            *(_DWORD *)(a1 + 80) = 1;
          }
        }
      }
    }
    v14 = *(void **)(a1 + 48);
    if ( v14 )
    {
      if ( *(_QWORD *)(a1 + 376) )
        break;
      if ( !*(_DWORD *)(a1 + 392) )
      {
        v15 = EnumClassKey(v14);
        v10 = v15;
        if ( v15 >= 0 )
          break;
        if ( v15 == -2147483622 )
        {
          if ( a5 <= 0 )
          {
            *(_DWORD *)(a1 + 388) += a5;
            v12 = 1;
          }
          else
          {
            *(_DWORD *)(a1 + 392) = 1;
          }
        }
      }
    }
    if ( v11 )
      break;
    if ( !v12 )
      return v10;
LABEL_12:
    v8 += a5;
    if ( v8 == a4 )
      return v10;
  }
  if ( *(_DWORD *)(a1 + 80) && *(_DWORD *)(a1 + 392) && a5 < 0 )
    v8 = a4 - a5;
  v10 = EnumStateCompareSubtrees(a1, (unsigned int)a5, a6);
  if ( (v10 & 0x80000000) == 0 )
  {
    v6 = 1;
    goto LABEL_12;
  }
  *(_DWORD *)(a1 + 56) = a2;
  return v10;
}
