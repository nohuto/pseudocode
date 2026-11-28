/*
 * XREFs of EfspValidateAndParseFsctl @ 0x1C025B488
 * Callers:
 *     EfsDeleteContextOnError @ 0x1C0258BC0 (EfsDeleteContextOnError.c)
 *     EfsFileControl @ 0x1C0258C70 (EfsFileControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     EfspTraceLogAssert @ 0x1C02608AC (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspValidateAndParseFsctl(__int64 a1, unsigned int a2, _BYTE *a3, _DWORD *a4)
{
  unsigned int v6; // r13d
  _DWORD *PoolWithQuotaTag; // r14
  int v8; // r15d
  int v9; // edi
  char v10; // bl
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned int v14; // esi
  const void *v15; // r9
  const void *v16; // rdx
  unsigned int v17; // eax
  unsigned int v18; // eax
  int v19; // r15d
  __int64 v20; // rdx
  _QWORD Buf1[2]; // [rsp+70h] [rbp-58h] BYREF

  v6 = 0;
  PoolWithQuotaTag = 0LL;
  v8 = 0;
  v9 = 0;
  Buf1[0] = 0LL;
  Buf1[1] = 0LL;
  v10 = 0;
  memset(a4, 0, 0x30uLL);
  v12 = a1;
  if ( a2 >= 0x20 )
  {
    v11 = 21327LL;
    if ( *(_WORD *)(a1 + 4) == 21327 )
    {
      v10 = 1;
      *a3 = 1;
    }
  }
  if ( v10 )
  {
    if ( a2 < 0x20 )
    {
      v13 = 3622LL;
LABEL_7:
      v9 = -1073741808;
      EfspTraceLogAssert(v11, 5LL, v13, 3221225488LL);
      goto LABEL_74;
    }
    v14 = a2 - 32;
  }
  else
  {
    if ( a2 < 0x10 )
    {
      v13 = 3636LL;
      goto LABEL_7;
    }
    v14 = a2 - 16;
  }
  if ( v14 )
  {
    if ( (v14 & 0xF) != 0 )
    {
      v13 = 3655LL;
      goto LABEL_7;
    }
    PoolWithQuotaTag = ExAllocatePoolWithQuotaTag((POOL_TYPE)520, v14, 0x63736645u);
    if ( !PoolWithQuotaTag )
    {
      v9 = -1073741670;
      goto LABEL_74;
    }
    v12 = a1;
  }
  if ( v10 )
  {
    v11 = v12 + 16;
    v15 = (const void *)(v12 + 16);
  }
  else
  {
    v11 = v12;
    v15 = (const void *)(a1 + 16);
  }
  *a4 = *(_DWORD *)v11;
  a4[1] = *(_DWORD *)(v11 + 4);
  a4[2] = *(_DWORD *)(v11 + 8);
  if ( *(_DWORD *)(v11 + 12) == v14 )
  {
    if ( v14 )
    {
      if ( v10 )
        v16 = (const void *)(v12 + 32);
      else
        v16 = v15;
      memmove(PoolWithQuotaTag, v16, v14);
    }
  }
  else
  {
    v9 = -1073741808;
    EfspTraceLogAssert(v11, 5LL, 3711LL, 3221225488LL);
  }
  if ( v9 >= 0 )
  {
    v17 = a4[1];
    if ( v17 )
    {
      if ( v17 != 1 )
      {
        if ( v17 <= 3 )
          goto LABEL_39;
        if ( v17 != 4 )
        {
          if ( v17 - 5 > 5 )
          {
            v13 = 3848LL;
            goto LABEL_7;
          }
          goto LABEL_39;
        }
      }
      v11 = (unsigned int)a4[2];
      if ( (v11 & 1) == 0 )
      {
        v8 = 1;
        goto LABEL_39;
      }
      v8 = 2;
      if ( v17 == 1 || (v11 & 2) != 0 )
LABEL_38:
        v8 = 3;
LABEL_39:
      if ( v8 == 3 )
      {
        if ( v14 < 0x38 )
        {
          v13 = 3866LL;
          goto LABEL_7;
        }
        v20 = (unsigned int)*PoolWithQuotaTag;
        v11 = v20 + 68;
        if ( v14 < (unsigned __int64)(v20 + 68) )
        {
          v13 = 3873LL;
          goto LABEL_7;
        }
        v11 = (__int64)PoolWithQuotaTag + v20 + 56;
        v6 = v20 + *(_DWORD *)v11 + 56;
        *((_QWORD *)a4 + 3) = PoolWithQuotaTag;
        *((_QWORD *)a4 + 2) = v11;
        goto LABEL_66;
      }
      if ( v8 == 1 )
      {
        if ( v14 < 0x38 )
        {
          v13 = 3891LL;
          goto LABEL_7;
        }
        v6 = *PoolWithQuotaTag + 56;
        *((_QWORD *)a4 + 3) = PoolWithQuotaTag;
        goto LABEL_66;
      }
      if ( v8 != 2 )
      {
LABEL_66:
        if ( v6 )
        {
          if ( v6 > v14 || ((v6 + 15) & 0xFFFFFFF0) != v14 || v14 - v6 > 0x10 )
          {
            v13 = 3934LL;
            goto LABEL_7;
          }
          if ( memcmp(Buf1, (char *)PoolWithQuotaTag + v6, v14 - v6) )
          {
            v13 = 3942LL;
            goto LABEL_7;
          }
        }
        *((_QWORD *)a4 + 4) = PoolWithQuotaTag;
        PoolWithQuotaTag = 0LL;
        a4[10] = v14;
        a4[3] = v8;
        goto LABEL_74;
      }
LABEL_63:
      if ( v14 < 0xC )
      {
        v13 = 3905LL;
        goto LABEL_7;
      }
      v6 = *PoolWithQuotaTag;
      *((_QWORD *)a4 + 2) = PoolWithQuotaTag;
      goto LABEL_66;
    }
    v11 = (unsigned int)a4[2];
    v18 = a4[2] & 0xF77FFFFF;
    switch ( v18 )
    {
      case 1u:
        goto LABEL_38;
      case 2u:
        goto LABEL_39;
      case 3u:
        v11 = (unsigned int)-(v11 & 0x800000);
        v19 = -((_DWORD)v11 == 0);
        break;
      case 4u:
        v11 = (unsigned int)-(v11 & 0x8000000);
        v19 = -((_DWORD)v11 != 0);
        break;
      default:
        if ( v18 != -2147483646 )
        {
          if ( v18 == -2147483645 )
          {
            v8 = 2;
            goto LABEL_63;
          }
          if ( v18 != -2147483644 )
          {
            v13 = 3821LL;
            goto LABEL_7;
          }
        }
        goto LABEL_39;
    }
    v8 = v19 & 3;
    goto LABEL_39;
  }
LABEL_74:
  if ( PoolWithQuotaTag )
    ExFreePoolWithTag(PoolWithQuotaTag, 0);
  return (unsigned int)v9;
}
