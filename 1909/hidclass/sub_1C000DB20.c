/*
 * XREFs of sub_1C000DB20 @ 0x1C000DB20
 * Callers:
 *     sub_1C002DE60 @ 0x1C002DE60 (sub_1C002DE60.c)
 * Callees:
 *     sub_1C0010180 @ 0x1C0010180 (sub_1C0010180.c)
 *     sub_1C0017424 @ 0x1C0017424 (sub_1C0017424.c)
 */

__int64 __fastcall sub_1C000DB20(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  __int64 v4; // r10
  unsigned int v5; // esi
  __int64 v8; // rbx
  unsigned int v9; // edi
  unsigned int v10; // eax
  unsigned int v11; // eax
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 88);
  v5 = 0;
  v8 = 0LL;
  if ( !v4 )
    goto LABEL_11;
  v9 = *(_DWORD *)(a1 + 96);
  v10 = 0;
  if ( !v9 )
    goto LABEL_11;
  while ( *(unsigned __int8 *)(v4 + 40LL * v10 + 4) != a2 )
  {
    if ( ++v10 >= v9 )
      goto LABEL_11;
  }
  v8 = v4 + 40LL * v10;
  if ( !v8 )
  {
LABEL_11:
    sub_1C0017424(a1, a2);
    if ( !v8 )
      return 3221225534LL;
  }
  v11 = *a4;
  if ( *a4 < *(unsigned __int16 *)(v8 + 26) )
    v5 = -1073741306;
  else
    v11 = *(unsigned __int16 *)(v8 + 26);
  sub_1C0010180(a3, *(_QWORD *)(v8 + 32), v11);
  result = v5;
  *a4 = *(unsigned __int16 *)(v8 + 26);
  return result;
}
