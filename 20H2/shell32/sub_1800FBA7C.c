/*
 * XREFs of sub_1800FBA7C @ 0x1800FBA7C
 * Callers:
 *     sub_1800FA9E0 @ 0x1800FA9E0 (sub_1800FA9E0.c)
 *     sub_1800FAE50 @ 0x1800FAE50 (sub_1800FAE50.c)
 *     sub_180455FD4 @ 0x180455FD4 (sub_180455FD4.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 */

__int64 __fastcall sub_1800FBA7C(LPCWSTR lpString2)
{
  __int64 v2; // rsi
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  int *v5; // rdx
  __int64 v6; // rcx
  int v7; // edi
  int i; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax

  v2 = 0LL;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  sub_1800B465C(v3 + 7);
  v5 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v4) + 224);
  if ( v5 )
    v7 = *v5;
  else
    v7 = 0;
  for ( i = 0; i < v7; ++i )
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v6);
    v10 = sub_1800A7B40(*(int **)(v9 + 224), i);
    v2 = v10;
    if ( v10 )
    {
      if ( !lstrcmpiW(*(LPCWSTR *)(v10 + 112), lpString2) )
      {
        v11 = Global_WindowsStorage_Untyped_MountPoint(v6);
        sub_1800A6310(*(_QWORD *)(v11 + 224), i);
        break;
      }
      v2 = 0LL;
    }
  }
  v12 = Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 56));
  return v2;
}
