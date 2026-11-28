/*
 * XREFs of sub_18039CF94 @ 0x18039CF94
 * Callers:
 *     sub_18039CE08 @ 0x18039CE08 (sub_18039CE08.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_18039CF94(LPCWSTR lpString2, __int64 *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  int *v6; // r8
  int v7; // esi
  int i; // edi
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 result; // rax

  *a2 = 0LL;
  v4 = 0LL;
  v6 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(lpString2) + 240);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  for ( i = 0; i < v7; ++i )
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v5);
    v10 = sub_1800A7B40(*(int **)(v9 + 240), i);
    v4 = v10;
    if ( v10 )
    {
      if ( !lstrcmpiW((LPCWSTR)(v10 + 52), lpString2) )
        break;
      v4 = 0LL;
    }
  }
  result = 2147500037LL;
  if ( v4 )
  {
    *a2 = v4;
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 48));
    return 0LL;
  }
  return result;
}
