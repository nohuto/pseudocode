/*
 * XREFs of sub_18042C1E0 @ 0x18042C1E0
 * Callers:
 *     sub_1800192C0 @ 0x1800192C0 (sub_1800192C0.c)
 *     sub_180026438 @ 0x180026438 (sub_180026438.c)
 *     sub_1800AAFD4 @ 0x1800AAFD4 (sub_1800AAFD4.c)
 *     sub_18042F680 @ 0x18042F680 (sub_18042F680.c)
 * Callees:
 *     sub_18006568C @ 0x18006568C (sub_18006568C.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042C1E0(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 v5; // rcx
  int v6; // ebx
  int v8; // r12d
  __int64 result; // rax
  int *v10; // rcx
  int *v11; // rax
  int v12; // r15d
  int v13; // r14d
  int v14; // edi
  int v15; // ecx
  __int64 v16; // rax
  int v17; // [rsp+30h] [rbp-48h] BYREF

  *a4 = -1;
  v5 = *(_QWORD *)(a1 + 1072);
  v6 = 0;
  v8 = a2;
  if ( v5 )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v5 + 56LL))(v5, a2, a3, &v17);
    if ( (int)result >= 0 )
    {
      v10 = *(int **)(a1 + 160);
      if ( v10 )
        v6 = *v10;
      if ( v17 >= v6 )
        return 2147500037LL;
      else
        *a4 = v17;
    }
  }
  else
  {
    v11 = *(int **)(a1 + 160);
    v12 = 0;
    if ( v11 )
      v13 = *v11;
    else
      v13 = 0;
    v14 = 0;
    v15 = -1;
    do
    {
      if ( v14 >= v13 )
        break;
      v16 = sub_1800A0920(*(_QWORD *)(a1 + 160), v14);
      v12 += sub_18006568C(*(_QWORD *)(*(_QWORD *)v16 + 40LL));
      if ( v8 >= v12 )
      {
        v15 = *a4;
      }
      else
      {
        *a4 = v14;
        v15 = v14;
      }
      ++v14;
    }
    while ( v15 == -1 );
    result = 2147500037LL;
    if ( v15 != -1 )
      return 0LL;
  }
  return result;
}
