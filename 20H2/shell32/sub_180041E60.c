/*
 * XREFs of sub_180041E60 @ 0x180041E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180583E34 @ 0x180583E34 (sub_180583E34.c)
 */

__int64 __fastcall sub_180041E60(__int64 a1)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  int v4; // ebx
  __int64 v5; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 16) > 0x3E7u || *(_DWORD *)(a1 + 20) > 0x3E7u )
  {
    v4 = sub_180583E34(L"GridWorkspaceWorker has invalid Grid size");
    if ( v4 < 0 )
    {
      v5 = 27LL;
      goto LABEL_15;
    }
  }
  else
  {
    v1 = *(float *)(a1 + 24);
    if ( v1 < 0.0 || v1 >= 1.0 || (v2 = *(float *)(a1 + 28), v2 < 0.0) || v2 >= 1.0 )
    {
      v4 = sub_180583E34(L"GridWorkspaceWorker has invalid Gutter size");
      if ( v4 < 0 )
      {
        v5 = 32LL;
        goto LABEL_15;
      }
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 32) & 0xFFFFFFF8) == 0 )
        return 0LL;
      v4 = sub_180583E34(L"GridWorkspaceWorker has invalid info flags");
      if ( v4 < 0 )
      {
        v5 = 37LL;
LABEL_15:
        sub_18006CA9C(
          retaddr,
          v5,
          "shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
          (unsigned int)v4);
      }
    }
  }
  return (unsigned int)v4;
}
