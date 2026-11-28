/*
 * XREFs of sub_1800AA1F4 @ 0x1800AA1F4
 * Callers:
 *     sub_1800AA0F0 @ 0x1800AA0F0 (sub_1800AA0F0.c)
 *     sub_1800AA190 @ 0x1800AA190 (sub_1800AA190.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1802B5A9C @ 0x1802B5A9C (sub_1802B5A9C.c)
 *     sub_1802B61E0 @ 0x1802B61E0 (sub_1802B61E0.c)
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 */

__int64 __fastcall sub_1800AA1F4(__int64 a1, __int64 a2, __int64 a3, int a4, int *a5, int a6)
{
  int v6; // r12d
  __int64 v7; // rbx
  RTL_SRWLOCK *v8; // rbp
  int *v9; // rax
  int v10; // r15d
  int v11; // esi
  int v12; // edi
  __int64 v13; // rbx
  int v15; // r12d
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  char v20; // si
  __int64 v21; // rdi
  __int64 v22; // rax
  bool v23; // zf
  int v24; // [rsp+30h] [rbp-C8h]
  unsigned int v25; // [rsp+34h] [rbp-C4h]
  int v26; // [rsp+38h] [rbp-C0h] BYREF
  int v27; // [rsp+3Ch] [rbp-BCh]
  __int64 v28; // [rsp+40h] [rbp-B8h]
  __int64 v29; // [rsp+48h] [rbp-B0h]
  _BYTE v30[16]; // [rsp+50h] [rbp-A8h] BYREF
  _WORD v31[40]; // [rsp+60h] [rbp-98h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+0h]

  v6 = a4;
  v7 = a1;
  v27 = a4;
  v25 = a3;
  v28 = a2;
  v29 = a1;
  if ( (qword_1806DA480 & 0x1000000) != 0 )
    sub_1800C9170(a1, &unk_1806231E0, a3, 1LL, v30);
  *a5 = -1;
  if ( (unsigned int)(a6 - 1) <= 1 )
  {
    v8 = (RTL_SRWLOCK *)(v7 + 24);
    AcquireSRWLockShared((PSRWLOCK)(v7 + 24));
    v9 = *(int **)(v7 + 16);
    v10 = 0;
    if ( v9 )
      v11 = *v9;
    else
      v11 = 0;
    v24 = v11;
    ReleaseSRWLockShared((PSRWLOCK)(v7 + 24));
    v12 = -2147467259;
    while ( 1 )
    {
      if ( v10 >= v11 )
        goto LABEL_13;
      AcquireSRWLockShared(v8);
      v13 = sub_1800A0920(*(_QWORD *)(v7 + 16), v10);
      ReleaseSRWLockShared(v8);
      if ( v13 )
      {
        if ( *(_DWORD *)(v13 + 36) < v6 )
        {
          a1 = *(_QWORD *)v13;
          if ( *(_QWORD *)v13 )
          {
            if ( !(*(unsigned int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, v28, v25) )
              break;
          }
        }
      }
LABEL_12:
      v7 = v29;
      ++v10;
      if ( v12 >= 0 )
        goto LABEL_13;
    }
    v15 = v10 + 5;
    v26 = v10 + 5;
    if ( a6 == 2 )
      v16 = *(_DWORD *)(v13 + 28);
    else
      v16 = *(_DWORD *)(v13 + 32);
    *a5 = v16;
    if ( v16 != -1 )
    {
LABEL_45:
      v6 = v27;
      v12 = -2147467259;
      if ( v16 != -1 )
        v12 = 0;
      goto LABEL_12;
    }
    AcquireSRWLockExclusive(v8);
    v19 = *(_DWORD *)(v13 + 28);
    if ( v19 == -1 )
    {
      v19 = sub_1802B61E0(v18, v13);
      if ( v19 == -1 )
      {
        *(_QWORD *)(v13 + 28) = 0LL;
LABEL_44:
        ReleaseSRWLockExclusive(v8);
        v16 = *a5;
        goto LABEL_45;
      }
      *(_DWORD *)(v13 + 28) = v19;
    }
    if ( v19 > 0 )
    {
      if ( a6 != 2 )
      {
        if ( *(_DWORD *)(v13 + 32) == -1 && v15 < 15 )
        {
          v20 = 1;
          v21 = 0LL;
          do
          {
            if ( v21 >= 6 )
              break;
            v22 = Global_WindowsStorage_Untyped_rgshil(0LL, v17);
            if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v22 + 8 * v21) + 40LL))(
                   *(_QWORD *)(v22 + 8 * v21),
                   *(unsigned int *)(v13 + 28),
                   (unsigned int)v15) < 0 )
            {
              v20 = 0;
              if ( v21 > 0 )
                sub_180524954(0LL);
            }
            else
            {
              v20 = 1;
            }
            ++v21;
          }
          while ( v20 );
          v23 = v20 == 0;
          v11 = v24;
          if ( !v23 )
            *(_DWORD *)(v13 + 32) = v15;
        }
        v19 = *(_DWORD *)(v13 + 32);
        if ( v19 == -1 )
        {
          v31[0] = 0;
          if ( (int)api_ms_win_shlwapi_ie_l1_1_0_24(v13 + 8, v31, 39LL) < 0 )
            sub_1801E13B8(retaddr, 1017LL, "shell\\shell32\\ovrlaymn.cpp");
          sub_1802B5A9C(v31, &v26);
          v19 = *(_DWORD *)(v13 + 32);
        }
      }
      *a5 = v19;
    }
    goto LABEL_44;
  }
  v12 = -2147024809;
LABEL_13:
  if ( (qword_1806DA480 & 0x1000000) != 0 )
    sub_1800C9170(a1, &unk_180621750, a3, 1LL, v30);
  return (unsigned int)v12;
}
