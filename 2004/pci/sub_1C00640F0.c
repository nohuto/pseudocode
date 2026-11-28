/*
 * XREFs of sub_1C00640F0 @ 0x1C00640F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C001F354 @ 0x1C001F354 (sub_1C001F354.c)
 *     sub_1C001F3FC @ 0x1C001F3FC (sub_1C001F3FC.c)
 *     sub_1C00696D4 @ 0x1C00696D4 (sub_1C00696D4.c)
 */

__int64 __fastcall sub_1C00640F0(_QWORD *a1, __int64 a2, unsigned int *a3, PVOID *a4, _QWORD *a5, _DWORD *a6)
{
  _QWORD *v7; // rbp
  char v8; // r14
  unsigned int i; // ebx
  unsigned int v10; // r11d
  _DWORD *v11; // rbx
  unsigned int v12; // esi
  unsigned int j; // edx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // r15d
  unsigned int v18; // edi
  __int64 v19; // r11
  NTSTATUS v20; // r12d
  __int64 *v21; // rbp
  _QWORD *v22; // [rsp+20h] [rbp-58h]
  char v24; // [rsp+88h] [rbp+10h]
  __int64 *v26; // [rsp+98h] [rbp+20h] BYREF

  v26 = 0LL;
  v7 = a1;
  v8 = 0;
  v24 = 0;
  for ( i = 0; i < 2; ++i )
  {
    sub_1C001F354((_QWORD *)((char *)v7 + (i != 0 ? 0x38 : 0) + 128), &v26);
    while ( v26 )
      sub_1C001F3FC((__int64)v7 + (i != 0 ? 0x38 : 0) + 128, v26, &v26, 0);
  }
  v11 = *a4;
  v12 = 0;
  if ( *a4 )
    v12 = *a3;
  if ( !v10 )
  {
    *a5 = v11;
    *a6 = 0;
    return 0LL;
  }
  if ( v12 < v10 )
  {
    v12 = v10;
    v11 = (_DWORD *)sub_1C00696D4(*v7, v10);
    if ( !v11 )
      return 3221225626LL;
    v24 = 1;
    if ( *a4 )
      v8 = 1;
  }
  if ( v11 )
  {
    for ( j = 0; j < v11[4]; v11[v16 + 9] = 0 )
    {
      v15 = j++;
      v16 = 5 * v15;
      *(_OWORD *)&v11[v16 + 5] = 0LL;
    }
    v17 = 0;
    v18 = 0;
    while ( 2 )
    {
      v22 = (_QWORD *)((char *)v7 + (v18 != 0 ? 184LL : 128LL));
      sub_1C001F354(v22, &v26);
      while ( 1 )
      {
        v21 = v26;
        if ( !v26 )
          break;
        v20 = RtlCmEncodeMemIoResource(
                (PCM_PARTIAL_RESOURCE_DESCRIPTOR)&v11[5 * v17 + 5],
                3u,
                v19 + v26[4] - v26[3],
                v26[3]);
        if ( v20 < 0 && v24 )
        {
          ExFreePoolWithTag(v11, 0x42696350u);
          return (unsigned int)v20;
        }
        ++v17;
        sub_1C001F3FC((__int64)v22, v21, &v26, 0);
      }
      v18 += v19;
      if ( v18 < 2 )
      {
        v7 = a1;
        continue;
      }
      break;
    }
    *a6 = v17;
    *a5 = v11;
    *a3 = v12;
    if ( v8 )
      ExFreePoolWithTag(*a4, 0x42696350u);
    return 0LL;
  }
  return 3221225626LL;
}
