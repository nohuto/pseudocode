/*
 * XREFs of sub_18047E11C @ 0x18047E11C
 * Callers:
 *     sub_18047E0B8 @ 0x18047E0B8 (sub_18047E0B8.c)
 * Callees:
 *     sub_18047C9B0 @ 0x18047C9B0 (sub_18047C9B0.c)
 *     sub_18047D5FC @ 0x18047D5FC (sub_18047D5FC.c)
 *     sub_18047E07C @ 0x18047E07C (sub_18047E07C.c)
 */

_BOOL8 __fastcall sub_18047E11C(__int64 a1, __int64 *a2, int a3)
{
  int v3; // edi
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rax
  WCHAR *v9; // rbx

  v3 = a3;
  if ( *((_DWORD *)a2 + 4) == *(_DWORD *)(a1 + 136) )
  {
    *(_DWORD *)(a1 + 220) = (unsigned int)a3 >> 31;
    if ( a3 >= 0 )
    {
      v6 = a1 + 176;
      sub_18047C9B0(a1 + 176);
      v7 = *a2;
      *a2 = 0LL;
      v3 = 0;
      *(_QWORD *)v6 = v7;
      v8 = a2[1];
      a2[1] = 0LL;
      *(_QWORD *)(v6 + 8) = v8;
      *(_DWORD *)(v6 + 16) = *((_DWORD *)a2 + 4);
      *(_DWORD *)(a1 + 216) = 1;
      *(_DWORD *)(a1 + 164) = 0;
      if ( *(_DWORD *)(a1 + 160) )
      {
        v9 = *(WCHAR **)(a1 + 152);
        *(_DWORD *)(a1 + 160) = 0;
        *(_QWORD *)(a1 + 152) = 0LL;
        v3 = sub_18047D5FC(a1 + 88, a1, v6, v9);
        CoTaskMemFree(v9);
      }
    }
  }
  if ( v3 )
    sub_18047E07C(a1);
  return v3 >= 0;
}
