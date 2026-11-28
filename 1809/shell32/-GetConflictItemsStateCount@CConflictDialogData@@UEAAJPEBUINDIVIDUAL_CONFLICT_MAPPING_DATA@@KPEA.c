/*
 * XREFs of ?GetConflictItemsStateCount@CConflictDialogData@@UEAAJPEBUINDIVIDUAL_CONFLICT_MAPPING_DATA@@KPEAK111@Z @ 0x1804434C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConflictDialogData::GetConflictItemsStateCount(
        CConflictDialogData *this,
        const struct INDIVIDUAL_CONFLICT_MAPPING_DATA *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  unsigned int v9; // edx
  unsigned int v10; // r13d
  unsigned int v12; // r11d
  unsigned int v13; // ebx
  signed int v17; // r8d
  __int64 v18; // r9
  __int64 v19; // rcx
  unsigned int v20; // ebx
  int v21; // edx
  int v22; // ecx
  int v23; // eax
  int v24; // edx
  unsigned int v26; // [rsp+48h] [rbp+28h]
  unsigned int v27; // [rsp+58h] [rbp+38h]

  *a4 = 0;
  v9 = 0;
  v10 = 0;
  v12 = 0;
  v13 = 0;
  v26 = 0;
  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  if ( a2 && a3 <= *((_DWORD *)this + 16) )
  {
    v17 = *((_BYTE *)this + 44) == 0 ? 0x8000000E : 0;
    if ( *((_BYTE *)this + 44) && (v18 = 0LL, a3) )
    {
      while ( 1 )
      {
        v27 = v13;
        if ( v17 < 0 )
          break;
        v19 = *((unsigned int *)a2 + 2 * v18);
        if ( (unsigned int)v19 >= *((_DWORD *)this + 16) )
        {
          v17 = -2147024809;
        }
        else
        {
          v20 = v12;
          v21 = *(_DWORD *)(*((_QWORD *)this + 7) + 4 * v19);
          v22 = ((v21 - 9) & 0xFFFFFFFD) == 0;
          v23 = *((_DWORD *)a2 + 2 * v18 + 1);
          v24 = (unsigned int)(v21 - 10) <= 1;
          v10 += v22;
          v26 += v24;
          v12 += v22;
          if ( !v23 )
            v12 = v20;
          v13 = v27 + v24;
          if ( !v23 )
            v13 = v27;
        }
        v18 = (unsigned int)(v18 + 1);
        if ( (unsigned int)v18 >= a3 )
        {
          v9 = v26;
          goto LABEL_15;
        }
      }
    }
    else
    {
LABEL_15:
      if ( v17 >= 0 )
      {
        *a4 = v10;
        *a5 = v9;
        *a6 = v12;
        *a7 = v13;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v17;
}
