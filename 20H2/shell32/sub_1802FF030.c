/*
 * XREFs of sub_1802FF030 @ 0x1802FF030
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802FFFC0 @ 0x1802FFFC0 (sub_1802FFFC0.c)
 */

__int64 __fastcall sub_1802FF030(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v5; // rdx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // r8d
  int v10; // edx
  int v11; // eax
  int v12; // ecx
  int v14; // [rsp+30h] [rbp+8h] BYREF
  int v15; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0;
  v5 = *(_QWORD *)(a1 + 80);
  v7 = *(_QWORD *)(a1 - 8);
  if ( v5 && *(_BYTE *)(v5 + 80) )
  {
    v8 = *(_DWORD *)(v5 + 84);
    v9 = *(_DWORD *)(v5 + 88);
    v10 = 0;
  }
  else
  {
    v11 = sub_1802FFFC0(v7, &v15, &v14);
    v9 = v14;
    v10 = v11;
    v8 = v15;
  }
  if ( v10 >= 0 )
  {
    v12 = *(_DWORD *)(a1 + 64);
    if ( v12 > 0 && (v12 <= 2 || v12 == 5 || v12 == 7) )
    {
      if ( v8 > 0 && (v8 <= 2 || v8 == 5 || v8 == 7) && v9 >= *(_DWORD *)(a1 + 68) && v9 <= *(_DWORD *)(a1 + 72) )
        goto LABEL_18;
    }
    else if ( v8 == v12 )
    {
LABEL_18:
      *a4 |= 8u;
    }
  }
  return (unsigned int)v10;
}
