/*
 * XREFs of sub_1800448C4 @ 0x1800448C4
 * Callers:
 *     sub_1800446E0 @ 0x1800446E0 (sub_1800446E0.c)
 *     sub_180044854 @ 0x180044854 (sub_180044854.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800448C4(__int64 a1, __int64 *a2)
{
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int v8; // eax
  int v9; // ecx
  unsigned int v10; // ecx
  _DWORD *v11; // rdx

  if ( *(_DWORD *)(a1 + 208) )
  {
    v4 = *(_DWORD *)(a1 + 168);
    if ( v4 )
    {
      if ( v4 == 2 && PathIsRootW(*(LPCWSTR *)(a1 + 248)) && !PathIsUNCW(*(LPCWSTR *)(a1 + 248)) )
      {
        if ( GetDriveTypeW(*(LPCWSTR *)(a1 + 248)) == 5 || GetDriveTypeW(*(LPCWSTR *)(a1 + 248)) == 2 )
          *(_DWORD *)(a1 + 168) = 21;
        else
          *(_DWORD *)(a1 + 168) = 20;
      }
      if ( a2 )
      {
        v8 = *(_DWORD *)(a1 + 168);
        if ( v8 > 8 || (v9 = 300, !_bittest(&v9, v8)) )
        {
          v10 = 0;
          v11 = &unk_180625FD0;
          while ( v8 != *v11 )
          {
            ++v10;
            v11 += 2;
            if ( v10 >= 0x10 )
              goto LABEL_24;
          }
          v8 = *((_DWORD *)&unk_180625FD0 + 2 * (int)v10 + 1);
        }
        if ( !v8 )
LABEL_24:
          v8 = 5;
        *a2 = (int)v8;
      }
    }
    else if ( a2 )
    {
      v5 = *(_QWORD *)(a1 + 160);
      v6 = 42LL;
      if ( v5 )
        v6 = v5;
      *a2 = v6;
    }
    return *(unsigned int *)(a1 + 168);
  }
  else
  {
    if ( a2 )
      *a2 = 42LL;
    return 2147483658LL;
  }
}
