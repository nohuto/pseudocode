/*
 * XREFs of sub_1800139C0 @ 0x1800139C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180014084 @ 0x180014084 (sub_180014084.c)
 *     sub_1800141E0 @ 0x1800141E0 (sub_1800141E0.c)
 *     sub_18001479C @ 0x18001479C (sub_18001479C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800139C0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v3; // ebp
  int v7; // ecx
  unsigned int v8; // eax
  __int64 v9; // r9
  int v10; // ecx
  char *v11; // rdx
  int v12; // eax
  unsigned int v13; // r9d
  unsigned int v14; // eax
  int v15; // r9d
  int v16; // r10d
  __int64 v17; // rax
  int v18; // r8d
  int v19; // ecx
  int v20; // eax
  __int64 result; // rax

  v3 = 0;
  *(_DWORD *)(a1 + 264) = 0;
  v7 = a3[3] - a3[1];
  if ( v7 <= 16 || v7 >= a3[2] - *a3 )
  {
    *(_DWORD *)(a1 + 264) = 1;
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 160) + 24LL))(a1 + 160);
  }
  else
  {
    sub_180014084(a2, a3);
    v8 = sub_18001479C((unsigned int)(a3[2] - *a3));
    v9 = v8;
    *(_DWORD *)(a1 + 112) = v8;
    v10 = 100 * (a3[2] - *a3) / (a3[3] - a3[1]);
    if ( (int)abs32(v10 - 133) < (int)abs32(v10 - 177) )
    {
      v11 = (char *)&unk_180644DE0;
      v12 = 193;
    }
    else
    {
      v11 = (char *)&unk_180606E10;
      v12 = 194;
    }
    *(_DWORD *)(a1 + 56) = v12;
    *(_QWORD *)(a1 + 120) = &v11[24 * v9];
    v13 = a3[2] - *a3;
    *(_DWORD *)(a1 + 108) = v13;
    v14 = sub_1800141E0(v13);
    v16 = 256;
    if ( v14 < 0x100 )
      v16 = v14;
    v17 = *(_QWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 104) = v16;
    v18 = a3[3] - a3[1];
    v19 = *(_DWORD *)(v17 + 16);
    if ( v18 < v15 * *(_DWORD *)(v17 + 20) / v16 )
      v20 = v19 * v18 / *(_DWORD *)(v17 + 20);
    else
      v20 = v15 * v19 / v16;
    a2[3] = a2[1] + v20;
    a2[2] = *a2 + a3[2] - *a3;
  }
  result = v3;
  *(_OWORD *)(a1 + 12) = *(_OWORD *)a3;
  *(_OWORD *)(a1 + 28) = *(_OWORD *)a2;
  return result;
}
