/*
 * XREFs of BuildFunctionConfigurationDescriptor @ 0x1C0009610
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001B10 (DispatchPdoUrb.c)
 * Callees:
 *     WPP_RECORDER_SF__HEX_ @ 0x1C0009940 (WPP_RECORDER_SF__HEX_.c)
 *     memmove @ 0x1C000F080 (memmove.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 */

__int64 __fastcall BuildFunctionConfigurationDescriptor(__int64 a1, void *a2, unsigned int a3, unsigned int *a4)
{
  __int64 v4; // rsi
  _QWORD *v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // rdi
  unsigned __int16 v9; // r14
  unsigned __int64 v10; // r12
  unsigned __int8 ***v11; // r9
  __int64 v12; // r10
  unsigned __int8 *v13; // rax
  _BYTE *v14; // r8
  unsigned __int8 v15; // dl
  char *PoolWithTag; // rax
  char *v17; // r13
  unsigned int v18; // ebx
  char *v19; // rbp
  __int64 v20; // rdx
  __int64 v21; // r15
  char v22; // al
  unsigned __int16 v23; // di
  unsigned int v24; // eax
  _BYTE *v25; // rsi
  _BYTE *v26; // rbx
  __int64 v27; // rcx
  char v28; // cl
  char v29; // cl
  unsigned int v30; // eax
  int v31; // edx
  int v32; // r8d
  __int64 v33; // rcx
  __int64 v35; // [rsp+30h] [rbp-68h]
  _QWORD *v36; // [rsp+40h] [rbp-58h] BYREF
  __int64 v37; // [rsp+48h] [rbp-50h]

  v4 = *(_QWORD *)(a1 + 232);
  v6 = *(_QWORD **)(a1 + 240);
  v36 = v6;
  v35 = v4;
  if ( a3 < 9 || !a2 )
  {
    *a4 = 0;
    return 3221225990LL;
  }
  v7 = *(_DWORD *)(a1 + 12);
  v8 = *(_QWORD *)(v4 + 56);
  v9 = 9;
  v10 = v8 + *(unsigned __int16 *)(v8 + 2);
  if ( v7 )
  {
    v11 = (unsigned __int8 ***)v6[1];
    v12 = v7;
    do
    {
      v13 = **v11;
      v14 = v13 + 2;
      do
      {
        v15 = *v13;
        if ( *v13 < 2u )
          break;
        if ( v13[1] != 11 || (*(_DWORD *)(v4 + 1224) & 2) != 0 )
          v9 += v15;
        v13 += v15;
        if ( (unsigned __int64)v13 >= v10 )
          break;
      }
      while ( v13[1] != 4 || v13[2] == *v14 );
      ++v11;
      --v12;
    }
    while ( v12 );
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, v9, 0x43627355u);
  v17 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v9);
    if ( v9 >= 9u )
    {
      v19 = v17 + 9;
      v20 = a1;
      v21 = 0LL;
      *(_QWORD *)v17 = *(_QWORD *)v8;
      v22 = *(_BYTE *)(v8 + 8);
      v23 = v9 - 9;
      v17[8] = v22;
      v24 = *(_DWORD *)(a1 + 12);
      if ( v24 )
      {
        do
        {
          v25 = **(_BYTE ***)(v36[1] + 8 * v21);
          v26 = v25;
          do
          {
            LOBYTE(v27) = *v26;
            if ( *v26 < 2u )
              break;
            if ( v26[1] != 11 || (*(_DWORD *)(v35 + 1224) & 2) != 0 )
            {
              if ( v23 < (unsigned __int8)v27 )
                goto LABEL_16;
              memmove(v19, v26, (unsigned __int8)v27);
              v27 = (unsigned __int8)*v26;
              v19 += v27;
              v23 -= v27;
            }
            v26 += (unsigned __int8)v27;
            if ( (unsigned __int64)v26 >= v10 )
              break;
          }
          while ( v26[1] != 4 || v26[2] == v25[2] );
          v20 = a1;
          v21 = (unsigned int)(v21 + 1);
          v24 = *(_DWORD *)(a1 + 12);
        }
        while ( (unsigned int)v21 < v24 );
        v4 = v35;
      }
      v17[4] = v24;
      *((_WORD *)v17 + 1) = v9;
      if ( *(_BYTE *)(*(_QWORD *)(v20 + 232) + 1362LL) )
      {
        v28 = v17[7];
        if ( *(_BYTE *)(*(_QWORD *)(v20 + 384) + 57LL) )
          v29 = v28 | 0x20;
        else
          v29 = v28 & 0xDF;
        v17[7] = v29;
      }
      v30 = v9;
      if ( a3 <= v9 )
        v30 = a3;
      *a4 = v30;
      memmove(a2, v17, v30);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v33 = *(_QWORD *)(v4 + 1368);
        v37 = 0LL;
        LOWORD(v37) = *(_WORD *)a4;
        v36 = a2;
        WPP_RECORDER_SF__HEX_(
          v33,
          v31,
          v32,
          24,
          (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids,
          (__int64)&v36);
      }
      v18 = 0;
      goto LABEL_41;
    }
LABEL_16:
    v18 = -1073741668;
  }
  else
  {
    v18 = -1073741670;
  }
  *a4 = 0;
LABEL_41:
  if ( v17 )
    ExFreePoolWithTag(v17, 0x43627355u);
  return v18;
}
