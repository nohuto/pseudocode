/*
 * XREFs of sub_1C004BD28 @ 0x1C004BD28
 * Callers:
 *     sub_1C004BBBC @ 0x1C004BBBC (sub_1C004BBBC.c)
 * Callees:
 *     sub_1C004BE44 @ 0x1C004BE44 (sub_1C004BE44.c)
 */

void __fastcall sub_1C004BD28(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rbx
  int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx

  v7 = *(_QWORD *)(*(_QWORD *)a1 + 952LL);
  if ( v7 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v7 + 40), Executive, 0, 0, 0LL);
    if ( a2 )
    {
      v8 = a2 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
        {
LABEL_7:
          KeSetEvent((PRKEVENT)(v7 + 40), 0, 0);
          KeLeaveCriticalRegion();
          return;
        }
        v9 = a3 + 32;
        if ( *(_QWORD *)(v7 + 144) > *(_QWORD *)(v7 + 240) )
        {
          sub_1C004BE44(v7 + 136, v9);
          if ( !a4 )
            goto LABEL_7;
          v10 = a4 + 32;
          v11 = v7 + 232;
        }
        else
        {
          sub_1C004BE44(v7 + 232, v9);
          if ( !a4 )
            goto LABEL_7;
          v10 = a4 + 32;
          v11 = v7 + 136;
        }
      }
      else
      {
        if ( *(_QWORD *)(v7 + 112) > *(_QWORD *)(v7 + 208) )
        {
          sub_1C004BE44(v7 + 104, a3);
          if ( !a4 )
            goto LABEL_7;
          v11 = v7 + 200;
        }
        else
        {
          sub_1C004BE44(v7 + 200, a3);
          if ( !a4 )
            goto LABEL_7;
          v11 = v7 + 104;
        }
        v10 = a4;
      }
    }
    else
    {
      v10 = a3 + 64;
      v11 = v7 + 168;
    }
    sub_1C004BE44(v11, v10);
    goto LABEL_7;
  }
}
