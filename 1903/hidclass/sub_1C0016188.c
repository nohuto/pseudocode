/*
 * XREFs of sub_1C0016188 @ 0x1C0016188
 * Callers:
 *     sub_1C0032180 @ 0x1C0032180 (sub_1C0032180.c)
 * Callees:
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0032DF4 @ 0x1C0032DF4 (sub_1C0032DF4.c)
 *     sub_1C0032E60 @ 0x1C0032E60 (sub_1C0032E60.c)
 */

__int64 __fastcall sub_1C0016188(__int64 a1, unsigned __int64 *a2)
{
  __m128 *v3; // rdi
  __int64 v4; // rdx
  int v5; // ebx
  unsigned int v6; // ebx
  unsigned int v7; // ebp
  __m128 *PoolWithTag; // rax
  __int64 v9; // rdx
  int v10; // r8d
  __m128 *v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned int NumberOfBytes; // [rsp+30h] [rbp+8h] BYREF
  int NumberOfBytes_4; // [rsp+34h] [rbp+Ch]

  NumberOfBytes_4 = HIDWORD(a1);
  NumberOfBytes = 0;
  v3 = 0LL;
  v5 = sub_1C0032DF4();
  if ( v5 >= 0 )
  {
    v5 = sub_1C0032E60(&NumberOfBytes, v4, 0LL);
    if ( v5 >= 0 && NumberOfBytes )
    {
      v6 = NumberOfBytes;
      v7 = NumberOfBytes / 0x110;
      PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PagedPool, NumberOfBytes, 0x43646948u);
      v3 = PoolWithTag;
      if ( PoolWithTag )
        sub_1C00104C0(PoolWithTag, 0, v6);
      if ( v3 )
      {
        v5 = sub_1C0032E60(&NumberOfBytes, v9, v3);
        if ( v5 >= 0 )
        {
          v10 = 0;
          v11 = v3;
          if ( v7 )
          {
            while ( 1 )
            {
              v12 = v11->m128_u64[0];
              if ( (unsigned __int64)&sub_1C0032180 >= v11->m128_u64[0]
                && (unsigned __int64)&sub_1C0032180 < v12 + v11->m128_u32[2] )
              {
                break;
              }
              v11 += 17;
              if ( ++v10 >= v7 )
                goto LABEL_13;
            }
            *a2 = v12;
            v5 = 0;
          }
          else
          {
LABEL_13:
            v5 = -1073741275;
          }
        }
      }
      else
      {
        v5 = -1073741670;
      }
    }
    else
    {
      *a2 = 0LL;
    }
    if ( v3 )
      ExFreePoolWithTag(v3, 0);
  }
  return (unsigned int)v5;
}
