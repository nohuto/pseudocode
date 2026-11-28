/*
 * XREFs of sub_1802600B0 @ 0x1802600B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180262808 @ 0x180262808 (sub_180262808.c)
 */

__int64 __fastcall sub_1802600B0(__int64 a1, unsigned int a2, _QWORD *a3, unsigned int *a4)
{
  __int64 v5; // rbp
  unsigned int v6; // ebx
  __int64 result; // rax
  int *v10; // rax
  int v11; // r15d
  unsigned int v12; // esi
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  char v16[8]; // [rsp+30h] [rbp-48h] BYREF

  v5 = a2;
  v6 = 0;
  *a3 = 0LL;
  sub_180262808(a1 - 16);
  if ( *(_BYTE *)(a1 + 14) )
  {
    if ( *(_BYTE *)(a1 + 15) )
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *, char *))(**(_QWORD **)(a1 + 32) + 24LL))(
                 *(_QWORD *)(a1 + 32),
                 1LL,
                 a3,
                 v16);
    else
      result = (***(__int64 (__fastcall ****)(_QWORD, IID *, _QWORD *))(a1 + 40))(
                 *(_QWORD *)(a1 + 40),
                 &stru_1805F3F88,
                 a3);
    *(_BYTE *)(a1 + 15) = 1;
    if ( a4 )
    {
      LOBYTE(v6) = (_DWORD)result == 0;
      *a4 = v6;
    }
  }
  else
  {
    memset(a3, 0, 8 * v5);
    v10 = *(int **)(a1 + 48);
    if ( v10 )
      v11 = *v10;
    else
      v11 = 0;
    v12 = 0;
    while ( *(_DWORD *)(a1 + 16) < v11 && v12 < (unsigned int)v5 )
    {
      v13 = *(int *)(a1 + 16);
      *(_DWORD *)(a1 + 16) = v13 + 1;
      v14 = v12++;
      v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 8LL) + 8 * v13);
      a3[v14] = v15;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    }
    if ( a4 )
      *a4 = v12;
    return v12 != (_DWORD)v5;
  }
  return result;
}
