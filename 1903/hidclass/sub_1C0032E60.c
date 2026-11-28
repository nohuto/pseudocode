/*
 * XREFs of sub_1C0032E60 @ 0x1C0032E60
 * Callers:
 *     sub_1C0016188 @ 0x1C0016188 (sub_1C0016188.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 */

__int64 __fastcall sub_1C0032E60(unsigned int *a1, __int64 a2, __int64 a3)
{
  ULONG v5; // esi
  __int64 result; // rax
  unsigned __int32 v7; // edi
  __m128 *PoolWithQuotaTag; // rbx
  NTSTATUS v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // rdx
  __int64 v14; // rcx
  _OWORD *v15; // rdx
  _OWORD *v16; // rax
  __int64 v17; // rcx
  ULONG ReturnLength; // [rsp+20h] [rbp-168h] BYREF
  __m128 *v19; // [rsp+28h] [rbp-160h]
  __m128 SystemInformation[19]; // [rsp+30h] [rbp-158h] BYREF

  v5 = 304;
  sub_1C00104C0(SystemInformation, 0, 0x130uLL);
  if ( dword_1C00253C0 != 1 )
    return 3221225473LL;
  v7 = 0;
  if ( qword_1C00253B8 )
    return qword_1C00253B8(a1, 272LL, a3);
  result = (a3 & 7) != 0 ? 0xC00000F1 : 0;
  if ( (a3 & 7) == 0 )
  {
    PoolWithQuotaTag = SystemInformation;
    while ( 1 )
    {
      v9 = ZwQuerySystemInformation(SystemModuleInformation, PoolWithQuotaTag, v5, &ReturnLength);
      v10 = v9;
      if ( v9 >= 0 )
        break;
      if ( v9 != -1073741820 )
        goto LABEL_19;
      if ( PoolWithQuotaTag != SystemInformation )
        ExFreePoolWithTag(PoolWithQuotaTag, 0);
      PoolWithQuotaTag = (__m128 *)ExAllocatePoolWithQuotaTag(PagedPool, ReturnLength, 0x4B787541u);
      v19 = PoolWithQuotaTag;
      if ( !PoolWithQuotaTag )
        return 3221225626LL;
      v5 = ReturnLength;
    }
    v11 = PoolWithQuotaTag->m128_u32[0];
    if ( (unsigned __int64)(272 * v11) <= 0xFFFFFFFF )
    {
      v12 = 272 * v11;
      if ( a3 )
      {
        if ( *a1 >= v12 )
        {
          while ( v7 < PoolWithQuotaTag->m128_i32[0] )
          {
            v13 = a3 + 272LL * v7;
            v14 = 296LL * v7;
            *(_QWORD *)v13 = PoolWithQuotaTag[1].m128_u64[(unsigned __int64)v14 / 8 + 1];
            *(_DWORD *)(v13 + 8) = PoolWithQuotaTag[2].m128_i32[(unsigned __int64)v14 / 4];
            *(_WORD *)(v13 + 12) = PoolWithQuotaTag[2].m128_i16[(unsigned __int64)v14 / 2 + 7];
            v15 = (_OWORD *)(v13 + 14);
            v16 = (_OWORD *)&PoolWithQuotaTag[3].m128_f32[(unsigned __int64)v14 / 4];
            v17 = 2LL;
            do
            {
              *v15 = *v16;
              v15[1] = v16[1];
              v15[2] = v16[2];
              v15[3] = v16[3];
              v15[4] = v16[4];
              v15[5] = v16[5];
              v15[6] = v16[6];
              v15 += 8;
              *(v15 - 1) = v16[7];
              v16 += 8;
              --v17;
            }
            while ( v17 );
            ++v7;
          }
        }
        else
        {
          v10 = -1073741789;
        }
      }
      *a1 = v12;
    }
    else
    {
      v10 = -1073741675;
    }
LABEL_19:
    if ( PoolWithQuotaTag != SystemInformation )
      ExFreePoolWithTag(PoolWithQuotaTag, 0);
    return v10;
  }
  return result;
}
