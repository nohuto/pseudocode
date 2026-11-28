/*
 * XREFs of sub_1800FAB00 @ 0x1800FAB00
 * Callers:
 *     sub_1800FA090 @ 0x1800FA090 (sub_1800FA090.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800FB4AC @ 0x1800FB4AC (sub_1800FB4AC.c)
 */

__int64 __fastcall sub_1800FAB00(LPCWSTR lpString2, __int64 a2)
{
  _RTL_RUN_ONCE *v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // r8
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  PWSTR v11; // rax
  PWSTR v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  _RTL_RUN_ONCE *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  _RTL_CRITICAL_SECTION *v19; // rax
  __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rbx
  PWSTR v26; // rax
  PWSTR v27; // rbx

  v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  sub_1800B465C(v4 + 7);
  v6 = 0;
  while ( 1 )
  {
    v7 = Global_WindowsStorage_Untyped_MountPoint(v5);
    v9 = (_QWORD *)sub_1800FB4AC(v7 + 264, v6, v8);
    v10 = v9;
    if ( v9 )
    {
      v5 = *v9;
      if ( *v9 )
      {
        v5 = *(_QWORD *)(v5 + 576);
        if ( v5 )
        {
          if ( !lstrcmpiW(*(LPCWSTR *)(v5 + 112), lpString2) )
            break;
        }
      }
    }
    if ( ++v6 >= 0x1A )
      goto LABEL_11;
  }
  v11 = StrDupW((PCWSTR)(*v10 + 52LL));
  v12 = v11;
  if ( v11 && (unsigned int)sub_18009ED20(a2, 0x7FFFFFFF, (__int64)v11) == -1 )
    LocalFree(v12);
LABEL_11:
  v13 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v13 + 56));
  v15 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v14);
  sub_1800B465C(v15);
  v17 = *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v16) + 240);
  if ( v17 )
    v18 = *(_DWORD *)v17;
  else
    v18 = 0;
  if ( v18 > 0 )
  {
    v21 = 0LL;
    v22 = (unsigned int)v18;
    do
    {
      v23 = Global_WindowsStorage_Untyped_MountPoint(v17);
      v24 = sub_1800A7B40(*(int **)(v23 + 240), v21);
      v25 = v24;
      if ( v24 )
      {
        v17 = *(_QWORD *)(v24 + 576);
        if ( v17 )
        {
          if ( !lstrcmpiW(*(LPCWSTR *)(v17 + 112), lpString2) )
          {
            v26 = StrDupW((PCWSTR)(v25 + 52));
            v27 = v26;
            if ( v26 )
            {
              if ( (unsigned int)sub_18009ED20(a2, 0x7FFFFFFF, (__int64)v26) == -1 )
                LocalFree(v27);
            }
          }
        }
      }
      ++v21;
      --v22;
    }
    while ( v22 );
  }
  v19 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v17);
  LeaveCriticalSection(v19);
  return 0LL;
}
