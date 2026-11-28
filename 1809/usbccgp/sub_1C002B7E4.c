/*
 * XREFs of sub_1C002B7E4 @ 0x1C002B7E4
 * Callers:
 *     sub_1C002B6B4 @ 0x1C002B6B4 (sub_1C002B6B4.c)
 * Callees:
 *     sub_1C0029F8C @ 0x1C0029F8C (sub_1C0029F8C.c)
 *     sub_1C002AC64 @ 0x1C002AC64 (sub_1C002AC64.c)
 *     sub_1C002ADE0 @ 0x1C002ADE0 (sub_1C002ADE0.c)
 */

__int64 __fastcall sub_1C002B7E4(int a1, __int64 a2, _UNICODE_STRING *a3)
{
  _QWORD *v3; // rdi
  char v7; // al
  __int64 v8; // r8
  char v9; // bl
  POOL_TYPE v10; // ecx
  _QWORD *PoolWithTag; // rax
  _QWORD *v12; // rdx
  _QWORD *v13; // r8
  int v14; // ebx

  v3 = (_QWORD *)(a2 + 16);
  v7 = sub_1C002AC64((_QWORD **)(a2 + 16));
  *(_DWORD *)(v8 + 64) = 0;
  v9 = v7;
  v10 = PoolType;
  *(_BYTE *)(v8 + 1) = v7 + 1;
  PoolWithTag = ExAllocatePoolWithTag(v10, 8LL * (unsigned __int8)(v7 + 1), 0x43627355u);
  a3->Buffer = (PWCH)PoolWithTag;
  if ( PoolWithTag )
  {
    v12 = PoolWithTag + 1;
    v13 = (_QWORD *)*v3;
    *PoolWithTag = *(_QWORD *)(a2 + 32);
    if ( v9 )
    {
      do
      {
        if ( v13 == v3 )
          break;
        *v12++ = v13[4];
        v13 = (_QWORD *)*v13;
        --v9;
      }
      while ( v9 );
      if ( v9 )
        goto LABEL_8;
    }
    if ( v13 != v3 )
LABEL_8:
      v14 = -1073741595;
    else
      v14 = sub_1C0029F8C(a1, a2, a3);
  }
  else
  {
    v14 = -1073741670;
  }
  if ( v14 < 0 )
    sub_1C002ADE0((__m128 *)a3);
  return (unsigned int)v14;
}
