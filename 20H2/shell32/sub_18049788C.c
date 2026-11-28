/*
 * XREFs of sub_18049788C @ 0x18049788C
 * Callers:
 *     sub_180497A3C @ 0x180497A3C (sub_180497A3C.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180496B30 @ 0x180496B30 (sub_180496B30.c)
 *     sub_180497338 @ 0x180497338 (sub_180497338.c)
 */

__int64 __fastcall sub_18049788C(PCWSTR pszSrch)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rcx
  int *v4; // rdx
  __int64 v5; // rcx
  int v6; // esi
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  LPVOID v11; // rax
  PWSTR v12; // rax
  PWSTR v13; // rax
  __int64 v14; // rax
  __int64 v16; // rcx
  __int64 v17; // rax

  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(pszSrch);
  sub_1800B465C(v2 + 7);
  v4 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v3) + 232);
  if ( v4 )
    v6 = *v4;
  else
    v6 = 0;
  v7 = 0;
  if ( v6 <= 0 )
    goto LABEL_12;
  while ( 1 )
  {
    v8 = Global_WindowsStorage_Untyped_MountPoint(v5);
    v9 = sub_1800A7B40(*(int **)(v8 + 232), v7);
    v10 = v9;
    if ( v9 )
      break;
LABEL_8:
    if ( ++v7 >= v6 )
      goto LABEL_11;
  }
  if ( lstrcmpiW(*(LPCWSTR *)(v9 + 160), pszSrch) )
  {
    v10 = 0LL;
    goto LABEL_8;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v10 + 184));
LABEL_11:
  if ( !v10 )
  {
LABEL_12:
    v11 = sub_1801119B0(0xC0uLL);
    if ( v11 )
      v10 = sub_180496B30((__int64)v11);
    else
      v10 = 0LL;
    if ( v10 )
    {
      v12 = StrDupW(pszSrch);
      *(_QWORD *)(v10 + 160) = v12;
      if ( !v12 )
        goto LABEL_18;
      v13 = StrDupW(pszSrch);
      *(_QWORD *)(v10 + 168) = v13;
      if ( !v13 )
        goto LABEL_18;
      while ( 1 )
      {
        v16 = *v13;
        if ( !(_WORD)v16 )
          break;
        if ( (_WORD)v16 == 92 )
          *v13 = 35;
        ++v13;
      }
      v17 = Global_WindowsStorage_Untyped_MountPoint(v16);
      if ( (unsigned int)sub_18009ED20(*(_QWORD *)(v17 + 232), 0x7FFFFFFF, v10) != -1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 184));
      }
      else
      {
LABEL_18:
        sub_180497338(v10);
        v10 = 0LL;
      }
    }
  }
  v14 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 56));
  return v10;
}
