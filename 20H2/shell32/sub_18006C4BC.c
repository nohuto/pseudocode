/*
 * XREFs of sub_18006C4BC @ 0x18006C4BC
 * Callers:
 *     sub_180024AA0 @ 0x180024AA0 (sub_180024AA0.c)
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_180110A0C @ 0x180110A0C (sub_180110A0C.c)
 *     sub_1804DAF30 @ 0x1804DAF30 (sub_1804DAF30.c)
 *     sub_1804DC79C @ 0x1804DC79C (sub_1804DC79C.c)
 *     sub_1804DC910 @ 0x1804DC910 (sub_1804DC910.c)
 *     sub_1805673B4 @ 0x1805673B4 (sub_1805673B4.c)
 * Callees:
 *     sub_180065908 @ 0x180065908 (sub_180065908.c)
 *     sub_18006C81C @ 0x18006C81C (sub_18006C81C.c)
 *     sub_18006C83C @ 0x18006C83C (sub_18006C83C.c)
 *     sub_18006C86C @ 0x18006C86C (sub_18006C86C.c)
 *     sub_180566890 @ 0x180566890 (sub_180566890.c)
 *     sub_180567228 @ 0x180567228 (sub_180567228.c)
 *     sub_180567ED0 @ 0x180567ED0 (sub_180567ED0.c)
 *     sub_18056818C @ 0x18056818C (sub_18056818C.c)
 *     sub_1805687E0 @ 0x1805687E0 (sub_1805687E0.c)
 *     sub_180569434 @ 0x180569434 (sub_180569434.c)
 *     sub_18056AC30 @ 0x18056AC30 (sub_18056AC30.c)
 *     sub_18056AF04 @ 0x18056AF04 (sub_18056AF04.c)
 */

__int64 __fastcall sub_18006C4BC(__int64 a1, volatile signed __int32 **a2)
{
  char v4; // r8
  int v5; // ebx
  __int64 v6; // rdx
  void *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rsi
  void *v11; // rcx
  volatile signed __int32 *v12; // rcx
  __int64 v13; // [rsp+28h] [rbp-49h] BYREF
  int v14; // [rsp+30h] [rbp-41h]
  LPVOID v15; // [rsp+38h] [rbp-39h]
  __int64 v16; // [rsp+40h] [rbp-31h]
  int v17; // [rsp+48h] [rbp-29h]
  __int64 v18; // [rsp+50h] [rbp-21h] BYREF
  int v19; // [rsp+58h] [rbp-19h]
  LPVOID lpMem; // [rsp+60h] [rbp-11h]
  __int64 v21; // [rsp+68h] [rbp-9h]
  int v22; // [rsp+70h] [rbp-1h]
  __int128 v23; // [rsp+78h] [rbp+7h] BYREF
  LPVOID v24; // [rsp+88h] [rbp+17h]
  __int128 v25; // [rsp+98h] [rbp+27h] BYREF
  LPVOID v26; // [rsp+A8h] [rbp+37h]
  BOOL v27; // [rsp+D8h] [rbp+67h] BYREF

  sub_18006C83C();
  v4 = *(_BYTE *)(a1 + 56) & 0x2B;
  v5 = 0;
  v27 = v4 == 0;
  if ( v4 )
    goto LABEL_9;
  if ( a2 )
  {
    v12 = *a2;
    v27 = *a2 != 0LL;
    if ( v12 )
    {
      _InterlockedIncrement(v12);
      v7 = (void *)*a2;
      if ( !*a2 )
        goto LABEL_9;
      sub_180567ED0(a1, *a2);
LABEL_15:
      v11 = v7;
LABEL_20:
      sub_180569434(v11);
      goto LABEL_8;
    }
    v18 = 1800000LL;
    v19 = 1000;
    lpMem = 0LL;
    v21 = 0LL;
    v22 = 0;
    v5 = sub_180065908(&v18, 0);
    if ( v5 >= 0 )
    {
      sub_18056AF04(&v18, 0LL);
      HIDWORD(v21) = 4;
      sub_18056AC30(&v18, 0LL);
    }
    v11 = lpMem;
    if ( lpMem )
      goto LABEL_20;
  }
  else
  {
    v13 = 1800000LL;
    v14 = 1000;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0;
    v5 = sub_180065908(&v13, 1);
    if ( v5 < 0 || (v5 = sub_18006C86C(&v13, v6, &v27), v5 < 0) || !v27 )
    {
      v7 = v15;
      goto LABEL_7;
    }
    if ( v15 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v15);
      v7 = v15;
      sub_180567ED0(a1, v15);
      sub_180569434(v7);
LABEL_7:
      if ( !v7 )
        goto LABEL_8;
      goto LABEL_15;
    }
  }
LABEL_8:
  if ( v5 < 0 )
    goto LABEL_28;
LABEL_9:
  v8 = sub_18006C81C(a1);
  v9 = v8;
  if ( v27 )
  {
    if ( v8 )
    {
      KillTimer(*(HWND *)(a1 + 24), *(_QWORD *)(a1 + 32));
      LODWORD(v15) = 0;
      v25 = (unsigned __int64)&sub_180567110;
      v26 = v15;
      v5 = sub_18056818C(a1, &v25, a2, 0LL, &sub_180567110, 0LL, v15);
      sub_180567228(v9);
    }
    else
    {
      LODWORD(v15) = 0;
      v23 = (unsigned __int64)&sub_180567450;
      v24 = v15;
      v5 = sub_18056818C(a1, &v23, a2, 0LL, &sub_180567450, 0LL, v15);
    }
LABEL_28:
    if ( v27 && v5 >= 0 )
      return (unsigned int)v5;
    goto LABEL_12;
  }
  if ( v8 )
  {
    KillTimer(*(HWND *)(a1 + 24), *(_QWORD *)(a1 + 32));
    v5 = 0;
    sub_1805687E0(a1);
    sub_180567228(v9);
  }
LABEL_12:
  if ( a2 )
    sub_180566890(a2);
  return (unsigned int)v5;
}
