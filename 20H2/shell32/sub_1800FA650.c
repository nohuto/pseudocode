/*
 * XREFs of sub_1800FA650 @ 0x1800FA650
 * Callers:
 *     sub_1800FAC60 @ 0x1800FAC60 (sub_1800FAC60.c)
 * Callees:
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800FA090 @ 0x1800FA090 (sub_1800FA090.c)
 *     sub_1800FB84C @ 0x1800FB84C (sub_1800FB84C.c)
 *     sub_1800FC064 @ 0x1800FC064 (sub_1800FC064.c)
 *     sub_1800FC5D8 @ 0x1800FC5D8 (sub_1800FC5D8.c)
 */

__int64 __fastcall sub_1800FA650(LPCWSTR lpString2, int a2)
{
  _RTL_RUN_ONCE *v4; // rax
  _DWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // ecx

  v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  sub_1800B465C(v4 + 7);
  v5 = (_DWORD *)sub_1800FC5D8(lpString2);
  v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 56));
  if ( v5 )
  {
    v8 = v5[8];
    if ( a2 == 512 )
    {
      v5[8] = v8 | 4;
      sub_1800FC064(v5, &pszStart);
      sub_1800FA090(lpString2, 0);
    }
    else
    {
      v5[8] = v8 & 0xFFFFFFFB;
    }
    sub_1800FB84C(v5);
  }
  return 0LL;
}
