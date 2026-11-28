/*
 * XREFs of sub_1800FC5D8 @ 0x1800FC5D8
 * Callers:
 *     sub_1800FA650 @ 0x1800FA650 (sub_1800FA650.c)
 *     sub_180352AF0 @ 0x180352AF0 (sub_180352AF0.c)
 *     sub_18039CB14 @ 0x18039CB14 (sub_18039CB14.c)
 *     sub_180455888 @ 0x180455888 (sub_180455888.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_1800FC5D8(LPCWSTR lpString2)
{
  __int64 v2; // rbx
  int *v3; // rdx
  __int64 v4; // rcx
  int v5; // esi
  int i; // edi
  __int64 v7; // rax
  __int64 v8; // rax

  v2 = 0LL;
  v3 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(lpString2) + 224);
  if ( v3 )
    v5 = *v3;
  else
    v5 = 0;
  for ( i = 0; i < v5; ++i )
  {
    v7 = Global_WindowsStorage_Untyped_MountPoint(v4);
    v8 = sub_1800A7B40(*(int **)(v7 + 224), i);
    v2 = v8;
    if ( v8 )
    {
      if ( !lstrcmpiW(*(LPCWSTR *)(v8 + 112), lpString2) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v2 + 184));
        return v2;
      }
      v2 = 0LL;
    }
  }
  return v2;
}
