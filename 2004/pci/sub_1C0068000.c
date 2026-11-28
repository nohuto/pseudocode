/*
 * XREFs of sub_1C0068000 @ 0x1C0068000
 * Callers:
 *     sub_1C0067F20 @ 0x1C0067F20 (sub_1C0067F20.c)
 * Callees:
 *     sub_1C0004CA4 @ 0x1C0004CA4 (sub_1C0004CA4.c)
 *     sub_1C0024160 @ 0x1C0024160 (sub_1C0024160.c)
 */

__int64 sub_1C0068000()
{
  _QWORD *v0; // rdi
  int v1; // ebp
  __int64 i; // rsi
  __int64 v3; // rax
  struct _MDL *PagesForMdl; // rax
  struct _MDL *v5; // r14
  unsigned int v6; // edi
  __m128 *v7; // rsi
  int v8; // eax
  _QWORD *v9; // rdi
  __int64 j; // rbp
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+68h] [rbp+10h] BYREF
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF

  v16 = 0LL;
  v14 = 0;
  v15 = 0LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  v0 = qword_1C0035900;
  v1 = 0;
  while ( v0 )
  {
    for ( i = v0[2]; i; i = sub_1C0004CA4((_QWORD *)i) )
    {
      KeWaitForSingleObject((PVOID)(i + 168), Executive, 0, 0, 0LL);
      v3 = *(_QWORD *)(i + 152);
      while ( v3 )
      {
        v3 = *(_QWORD *)(v3 + 152);
        ++v1;
      }
      KeSetEvent((PRKEVENT)(i + 168), 0, 0);
    }
    v0 = (_QWORD *)*v0;
  }
  PagesForMdl = MmAllocatePagesForMdlEx(
                  0LL,
                  (PHYSICAL_ADDRESS)-1LL,
                  0LL,
                  (736 * v1 + 4111) & 0xFFFFF000,
                  MmCached,
                  0x24u);
  v5 = PagesForMdl;
  if ( PagesForMdl
    && (v7 = (__m128 *)MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000020u)) != 0LL )
  {
    KsrMdlToMemoryRuns(v5, &v15, 1LL, &v14);
    v8 = KsrPersistMemory(&unk_1C002AD08, &v15, v14, &v16);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v7->m128_i32[2] &= 0xFF000000;
      v9 = qword_1C0035900;
      v7->m128_i32[0] = 1481655113;
      v7->m128_i32[1] = 3;
      while ( v9 )
      {
        for ( j = v9[2]; j; j = sub_1C0004CA4((_QWORD *)j) )
        {
          KeWaitForSingleObject((PVOID)(j + 168), Executive, 0, 0, 0LL);
          v11 = *(_QWORD *)(j + 152);
          while ( v11 )
          {
            v12 = 46LL * (v7->m128_i32[2] & 0xFFFFFF);
            v7[v12 + 1].m128_i32[0] = *(_DWORD *)(v11 + 28);
            v7[v12 + 1].m128_i16[5] = 1;
            v7[v12 + 1].m128_i32[1] = *(_DWORD *)(v11 + 32);
            v11 = *(_QWORD *)(v11 + 152);
            v7->m128_i32[2] ^= (v7->m128_i32[2] ^ (v7->m128_i32[2] + 1)) & 0xFFFFFF;
          }
          KeSetEvent((PRKEVENT)(j + 168), 0, 0);
        }
        v9 = (_QWORD *)*v9;
      }
      qword_1C0034600 = (__int64)v7;
      v6 = sub_1C0024160(v7);
    }
    else if ( v8 == -1073741637 )
    {
      v6 = 0;
    }
  }
  else
  {
    v6 = -1073741670;
  }
  KeSetEvent(&Object, 0, 0);
  KeLeaveCriticalRegion();
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return v6;
}
