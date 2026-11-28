/*
 * XREFs of sub_1C000DBE0 @ 0x1C000DBE0
 * Callers:
 *     sub_1C002E0E0 @ 0x1C002E0E0 (sub_1C002E0E0.c)
 * Callees:
 *     sub_1C0010180 @ 0x1C0010180 (sub_1C0010180.c)
 *     sub_1C0017424 @ 0x1C0017424 (sub_1C0017424.c)
 */

__int64 __fastcall sub_1C000DBE0(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  __int64 v4; // r10
  unsigned int v5; // eax
  unsigned int v6; // esi
  __int64 v10; // rdi
  unsigned int v11; // r9d
  char v12; // cl
  unsigned int v13; // eax
  __int64 result; // rax
  __int64 v15; // [rsp+20h] [rbp-18h] BYREF
  int v16; // [rsp+28h] [rbp-10h]

  v4 = *(_QWORD *)(a1 + 88);
  v5 = 0;
  v6 = 0;
  v15 = 0LL;
  v16 = 0;
  v10 = 0LL;
  if ( !v4 )
    goto LABEL_11;
  v11 = *(_DWORD *)(a1 + 96);
  if ( !v11 )
    goto LABEL_11;
  while ( *(unsigned __int8 *)(v4 + 40LL * v5 + 4) != a2 )
  {
    if ( ++v5 >= v11 )
      goto LABEL_11;
  }
  v10 = v4 + 40LL * v5;
  if ( !v10 )
  {
LABEL_11:
    sub_1C0017424(a1, a2);
    if ( !v10 )
      return 3221225534LL;
  }
  LODWORD(v15) = *(unsigned __int16 *)(v10 + 26);
  v12 = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 296LL);
  HIWORD(v15) = *(_WORD *)(a1 + 32);
  v16 = *(_DWORD *)(a1 + 34);
  v13 = *a4;
  BYTE4(v15) = v12;
  if ( v13 < 0xC )
    v6 = -1073741306;
  else
    v13 = 12;
  sub_1C0010180(a3, &v15, v13);
  result = v6;
  *a4 = 12;
  return result;
}
