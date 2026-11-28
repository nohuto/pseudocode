/*
 * XREFs of sub_1800FAE50 @ 0x1800FAE50
 * Callers:
 *     sub_1800FB55C @ 0x1800FB55C (sub_1800FB55C.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800FB3E4 @ 0x1800FB3E4 (sub_1800FB3E4.c)
 *     sub_1800FB400 @ 0x1800FB400 (sub_1800FB400.c)
 *     sub_1800FB4AC @ 0x1800FB4AC (sub_1800FB4AC.c)
 *     sub_1800FBA7C @ 0x1800FBA7C (sub_1800FBA7C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800FAE50(LPCWSTR lpString2, __int64 *a2, __int64 a3)
{
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r14
  unsigned int v9; // ebx
  __int64 *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // r8
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rbx
  _RTL_RUN_ONCE *v17; // rax
  __int64 v18; // rcx
  int *v19; // rcx
  int v20; // edi
  int v21; // ebx
  _RTL_CRITICAL_SECTION *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v27; // rbp
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rsi
  __int64 v31; // rax
  _BYTE v32[16]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v33[16]; // [rsp+40h] [rbp-58h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)lpString2, &stru_180621F70, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v32);
  *a2 = 0LL;
  v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  sub_1800B465C(v6 + 7);
  v8 = sub_1800FBA7C(lpString2);
  if ( !v8 )
    goto LABEL_17;
  v9 = 0;
  while ( 1 )
  {
    v7 = Global_WindowsStorage_Untyped_MountPoint(v7) + 264;
    if ( v9 > 0x19 )
      goto LABEL_21;
    v10 = (__int64 *)(v7 + 32LL * (int)v9);
    if ( !v10 )
      goto LABEL_21;
    v7 = *v10;
    if ( !*v10 )
      goto LABEL_21;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 48));
    v11 = *v10;
    if ( !*v10 )
      goto LABEL_21;
    if ( *(_QWORD *)(v11 + 576) == v8 )
      break;
    sub_180045DDC(*v10);
LABEL_21:
    if ( (int)++v9 >= 26 )
      goto LABEL_13;
  }
  v12 = Global_WindowsStorage_Untyped_MountPoint(v7);
  v14 = (_QWORD *)sub_1800FB4AC(v12 + 264, v9, v13);
  v16 = v14;
  if ( v14 )
  {
    sub_1800FB400(v15, *v14);
    sub_1800FB3E4(v16);
  }
  sub_18009ED20(a3, 0x7FFFFFFF, v11);
LABEL_13:
  v17 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v7);
  sub_1800B465C(v17);
  v19 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v18) + 240);
  if ( v19 )
    v20 = *v19;
  else
    v20 = 0;
  v21 = 0;
  if ( v20 > 0 )
  {
    v27 = 0LL;
    do
    {
      v28 = Global_WindowsStorage_Untyped_MountPoint(v19);
      v29 = sub_1800A7B40(*(int **)(v28 + 240), v27);
      v30 = v29;
      if ( v29 )
      {
        if ( *(_QWORD *)(v29 + 576) == v8 )
        {
          v31 = Global_WindowsStorage_Untyped_MountPoint(v19);
          sub_1800A6310(*(_QWORD *)(v31 + 240), v21);
          if ( (unsigned int)sub_18009ED20(a3, 0x7FFFFFFF, v30) == -1 )
            sub_180045DDC(v30);
        }
      }
      ++v21;
      ++v27;
    }
    while ( v21 < v20 );
  }
  v22 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v19);
  LeaveCriticalSection(v22);
LABEL_17:
  *a2 = v8;
  v23 = Global_WindowsStorage_Untyped_MountPoint(v7);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v23 + 56));
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v24, &stru_180622FB0, v25, 1u, (PEVENT_DATA_DESCRIPTOR)v33);
  return 0LL;
}
