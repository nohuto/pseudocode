/*
 * XREFs of sub_180042670 @ 0x180042670
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180583E34 @ 0x180583E34 (sub_180583E34.c)
 */

__int64 __fastcall sub_180042670(__int64 a1)
{
  const WCHAR *v1; // r12
  __int16 v2; // di
  __int64 v4; // rsi
  int v5; // r13d
  float v6; // xmm1_4
  float v7; // xmm1_4
  int v9; // ebx
  __int64 v10; // rdx
  void *retaddr; // [rsp+58h] [rbp+0h]

  v1 = *(const WCHAR **)(a1 + 32);
  v2 = 0;
  if ( !v1 )
  {
    v9 = sub_180583E34(L"IconGridItemWorker has null name");
    if ( v9 >= 0 )
      return (unsigned int)v9;
    v10 = 45LL;
LABEL_23:
    sub_18006CA9C(retaddr, v10, "shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp", (unsigned int)v9);
    return (unsigned int)v9;
  }
  v4 = *(_QWORD *)(a1 + 48);
  if ( *(_BYTE *)(v4 + 33) )
  {
    v5 = *(_DWORD *)(a1 + 40);
    if ( *(__int16 *)(v4 + 40) <= 0 )
    {
LABEL_7:
      v2 = -1;
    }
    else
    {
      while ( *(_DWORD *)(*(_QWORD *)(v4 + 56) + 4LL * v2) != v5
           || CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v4 + 48) + 8LL * v2), -1, v1, -1, 1) != 2 )
      {
        if ( ++v2 >= *(__int16 *)(v4 + 40) )
          goto LABEL_7;
      }
    }
    if ( v2 == -1 )
    {
      v9 = sub_180583E34(L"IconGridItemWorker has an icon not found in the icon name table");
      if ( v9 >= 0 )
        return (unsigned int)v9;
      v10 = 54LL;
      goto LABEL_23;
    }
  }
  if ( *(_DWORD *)(a1 + 24) >= 0x10u )
  {
    v9 = sub_180583E34(L"IconGridItemWorker has a monitor index that's too large");
    if ( v9 >= 0 )
      return (unsigned int)v9;
    v10 = 60LL;
    goto LABEL_23;
  }
  v6 = *(float *)(a1 + 16);
  if ( v6 >= -1.0 && v6 <= 1000.0 )
  {
    v7 = *(float *)(a1 + 20);
    if ( v7 >= -1.0 && v7 <= 1000.0 )
      return 0LL;
  }
  v9 = sub_180583E34(L"GridWorkspaceWorker has invalid icon location");
  if ( v9 < 0 )
  {
    v10 = 65LL;
    goto LABEL_23;
  }
  return (unsigned int)v9;
}
