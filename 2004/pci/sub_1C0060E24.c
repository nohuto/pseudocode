/*
 * XREFs of sub_1C0060E24 @ 0x1C0060E24
 * Callers:
 *     sub_1C0066440 @ 0x1C0066440 (sub_1C0066440.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0041460 @ 0x1C0041460 (sub_1C0041460.c)
 */

char __fastcall sub_1C0060E24(__int64 a1)
{
  char v2; // bl
  __m128 *PoolWithTag; // rax
  __m128 *v4; // rdi
  __int64 v5; // rcx
  unsigned __int32 v6; // edx
  unsigned __int32 v7; // r8d
  __int32 *v8; // rax
  _BYTE InputBuffer[8]; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)257, 0x814uLL, 0x42696350u);
  v4 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C000FAC0(PoolWithTag, 0, 0x814uLL);
    v5 = *(_QWORD *)(a1 + 144);
    qmemcpy(InputBuffer, "AeiBNATA", sizeof(InputBuffer));
    if ( (int)sub_1C0041460(*(PDEVICE_OBJECT *)(v5 + 280), 0x32C004u, InputBuffer, 8u, v4, 0x814u) >= 0 )
    {
      v6 = 0;
      v7 = v4->m128_u32[2];
      if ( v7 )
      {
        v8 = &v4->m128_i32[3];
        while ( !*(_WORD *)v8 )
        {
          if ( v8[1] == ((*(_DWORD *)(a1 + 32) >> 5) & 7 | ((*(_DWORD *)(a1 + 32) & 0x1F) << 16)) )
          {
            v2 = 1;
            break;
          }
          ++v6;
          v8 += 2;
          if ( v6 >= v7 )
            break;
        }
      }
    }
    ExFreePoolWithTag(v4, 0x42696350u);
  }
  return v2;
}
