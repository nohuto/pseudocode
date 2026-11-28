/*
 * XREFs of sub_180497E18 @ 0x180497E18
 * Callers:
 *     sub_180496C40 @ 0x180496C40 (sub_180496C40.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 */

__int64 __fastcall sub_180497E18(__int64 a1)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rcx
  int *v4; // rdx
  __int64 v5; // rcx
  int v6; // edi
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  sub_1800B465C(v2 + 7);
  v4 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v3) + 232);
  if ( v4 )
    v6 = *v4;
  else
    v6 = 0;
  v7 = 0;
  if ( v6 > 0 )
  {
    while ( 1 )
    {
      v8 = Global_WindowsStorage_Untyped_MountPoint(v5);
      v9 = sub_1800A7B40(*(int **)(v8 + 232), v7);
      if ( v9 )
      {
        if ( v9 == a1 )
          break;
      }
      if ( ++v7 >= v6 )
        goto LABEL_10;
    }
    v10 = Global_WindowsStorage_Untyped_MountPoint(v5);
    sub_1800A6310(*(_QWORD *)(v10 + 232), v7);
  }
LABEL_10:
  v11 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 56));
  return 0LL;
}
