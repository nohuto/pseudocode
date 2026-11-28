/*
 * XREFs of sub_1802B5F80 @ 0x1802B5F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA35C @ 0x1800AA35C (sub_1800AA35C.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802B5F80(__int64 a1, unsigned int a2, unsigned int *a3, int a4)
{
  int *v4; // r10
  int v5; // esi
  __int64 v6; // rax
  int v10; // ebp
  unsigned int *v11; // rax
  unsigned int v12; // edi
  unsigned int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // edx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdi
  unsigned int v21; // esi
  __int64 v22; // rbx
  __int64 v23; // rax
  _BYTE v26[560]; // [rsp+30h] [rbp-278h] BYREF

  *a3 = -1;
  v4 = &dword_1806D5874;
  v5 = 0;
  v6 = 0LL;
  v10 = -2147467259;
  do
  {
    if ( *v4 == a2 )
    {
      v10 = 0;
      *a3 = *((_DWORD *)&unk_1806D5878 + 4 * v6);
      return (unsigned int)v10;
    }
    v6 = (unsigned int)(v6 + 1);
    v4 += 4;
  }
  while ( (unsigned int)v6 < 4 );
  if ( dword_1806D5AB8 )
  {
    sub_1800AA35C();
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 24));
    v11 = *(unsigned int **)(a1 + 16);
    if ( v11 )
    {
      v12 = *v11;
      v13 = *v11;
      if ( *v11 )
      {
        while ( 1 )
        {
          v14 = sub_1800A0920(*(_QWORD *)(a1 + 16), v5);
          v15 = v14;
          v16 = *(_DWORD *)(v14 + 28);
          if ( v16 == a2 )
            break;
          if ( v13 == v12 && (unsigned int)(*(_DWORD *)(v14 + 32) + 1) <= 1 && (unsigned int)(v16 + 1) <= 1 )
          {
            v17 = *(_QWORD *)(v14 + 8);
            if ( !v17 )
              v17 = *(_QWORD *)(v15 + 16);
            if ( !v17 && !*(_QWORD *)v15 && !*(_WORD *)(v15 + 40) )
              v13 = v5;
          }
          if ( ++v5 >= v12 )
            goto LABEL_18;
        }
        v10 = 0;
        *a3 = *(_DWORD *)(v14 + 32);
      }
      else
      {
LABEL_18:
        if ( a4 && v13 < 0xB )
        {
          if ( v13 == v12 )
          {
            memset(v26, 0, sizeof(v26));
            sub_1800E067C((__int64 *)(a1 + 16), v26);
          }
          v20 = sub_1800A0920(*(_QWORD *)(a1 + 16), v13);
          if ( v20 )
          {
            v21 = v13 + 5;
            v22 = 0LL;
            while ( 1 )
            {
              v23 = Global_WindowsStorage_Untyped_rgshil(v19, v18);
              v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v22 + v23) + 40LL))(
                      *(_QWORD *)(v22 + v23),
                      a2,
                      v21);
              if ( v10 < 0 )
                break;
              v22 += 8LL;
              if ( v22 >= 48 )
              {
                *(_DWORD *)(v20 + 28) = a2;
                *(_DWORD *)(v20 + 32) = v21;
                *a3 = v21;
                break;
              }
            }
          }
        }
      }
    }
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 24));
  }
  return (unsigned int)v10;
}
