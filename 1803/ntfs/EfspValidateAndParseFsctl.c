/*
 * XREFs of EfspValidateAndParseFsctl @ 0x1C022695C
 * Callers:
 *     EfsDeleteContextOnError @ 0x1C02248C0 (EfsDeleteContextOnError.c)
 *     EfsFileControl @ 0x1C0224980 (EfsFileControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

__int64 __fastcall EfspValidateAndParseFsctl(__int64 a1, unsigned int a2, _BYTE *a3, _DWORD *a4)
{
  unsigned int v6; // r13d
  _DWORD *PoolWithQuotaTag; // rsi
  int v8; // r14d
  int v9; // ebx
  char v10; // r12
  _DWORD *v11; // r9
  unsigned int v12; // edi
  const void *v13; // rdx
  _DWORD *v14; // rcx
  unsigned int v15; // eax
  int v16; // ecx
  __int64 v17; // rdx
  _DWORD *v18; // rcx
  int v19; // ecx
  unsigned int v20; // eax
  int v21; // r14d
  _QWORD Buf1[2]; // [rsp+70h] [rbp-58h] BYREF

  v6 = 0;
  PoolWithQuotaTag = 0LL;
  v8 = 0;
  v9 = 0;
  Buf1[0] = 0LL;
  Buf1[1] = 0LL;
  v10 = 0;
  memset(a4, 0, 0x30uLL);
  v11 = (_DWORD *)a1;
  if ( a2 >= 0x20 && *(_WORD *)(a1 + 4) == 21327 )
  {
    v10 = 1;
    *a3 = 1;
  }
  if ( v10 )
  {
    if ( a2 < 0x20 )
    {
LABEL_6:
      v9 = -1073741808;
      goto LABEL_63;
    }
    v12 = a2 - 32;
  }
  else
  {
    if ( a2 < 0x10 )
      goto LABEL_6;
    v12 = a2 - 16;
  }
  if ( v12 )
  {
    if ( (v12 & 0xF) != 0 )
      goto LABEL_6;
    PoolWithQuotaTag = ExAllocatePoolWithQuotaTag((POOL_TYPE)520, v12, 0x63736645u);
    if ( !PoolWithQuotaTag )
    {
      v9 = -1073741670;
      goto LABEL_63;
    }
    v11 = (_DWORD *)a1;
  }
  v13 = (const void *)(a1 + 16);
  v14 = v11;
  if ( v10 )
    v14 = (_DWORD *)(a1 + 16);
  *a4 = *v14;
  a4[1] = v14[1];
  a4[2] = v14[2];
  if ( v14[3] == v12 )
  {
    if ( v12 )
    {
      if ( v10 )
        v13 = v11 + 8;
      memmove(PoolWithQuotaTag, v13, v12);
    }
  }
  else
  {
    v9 = -1073741808;
  }
  if ( v9 >= 0 )
  {
    v15 = a4[1];
    if ( v15 )
    {
      if ( v15 == 1 )
      {
LABEL_30:
        v16 = a4[2];
        if ( (v16 & 1) == 0 )
        {
          v8 = 1;
          goto LABEL_34;
        }
        v8 = 2;
        if ( v15 != 1 && (v16 & 2) == 0 )
          goto LABEL_34;
        goto LABEL_33;
      }
      if ( v15 > 3 )
      {
        if ( v15 != 4 )
        {
          if ( v15 - 5 > 5 )
            goto LABEL_6;
          goto LABEL_34;
        }
        goto LABEL_30;
      }
LABEL_34:
      if ( v8 == 3 )
      {
        if ( v12 < 0x20 )
          goto LABEL_6;
        v17 = (unsigned int)*PoolWithQuotaTag;
        if ( v12 < (unsigned __int64)(v17 + 44) )
          goto LABEL_6;
        v18 = (_DWORD *)((char *)PoolWithQuotaTag + v17 + 32);
        v6 = v17 + *v18 + 32;
        *((_QWORD *)a4 + 3) = PoolWithQuotaTag;
        *((_QWORD *)a4 + 2) = v18;
        goto LABEL_57;
      }
      if ( v8 == 1 )
      {
        if ( v12 < 0x20 )
          goto LABEL_6;
        v6 = *PoolWithQuotaTag + 32;
        *((_QWORD *)a4 + 3) = PoolWithQuotaTag;
        goto LABEL_57;
      }
      if ( v8 != 2 )
      {
LABEL_57:
        if ( v6
          && (v6 > v12
           || ((v6 + 15) & 0xFFFFFFF0) != v12
           || v12 - v6 > 0x10
           || memcmp(Buf1, (char *)PoolWithQuotaTag + v6, v12 - v6)) )
        {
          goto LABEL_6;
        }
        *((_QWORD *)a4 + 4) = PoolWithQuotaTag;
        PoolWithQuotaTag = 0LL;
        a4[10] = v12;
        a4[3] = v8;
        goto LABEL_63;
      }
LABEL_55:
      if ( v12 < 0xC )
        goto LABEL_6;
      v6 = *PoolWithQuotaTag;
      *((_QWORD *)a4 + 2) = PoolWithQuotaTag;
      goto LABEL_57;
    }
    v19 = a4[2];
    v20 = v19 & 0xF77FFFFF;
    if ( (v19 & 0xF77FFFFF) == 1 )
    {
LABEL_33:
      v8 = 3;
      goto LABEL_34;
    }
    switch ( v20 )
    {
      case 2u:
        goto LABEL_34;
      case 3u:
        v21 = -((v19 & 0x800000) == 0);
        break;
      case 4u:
        v21 = -((v19 & 0x8000000) != 0);
        break;
      default:
        if ( v20 != -2147483646 )
        {
          if ( v20 == -2147483645 )
          {
            v8 = 2;
            goto LABEL_55;
          }
          if ( v20 != -2147483644 )
            goto LABEL_6;
        }
        goto LABEL_34;
    }
    v8 = v21 & 3;
    goto LABEL_34;
  }
LABEL_63:
  if ( PoolWithQuotaTag )
    ExFreePoolWithTag(PoolWithQuotaTag, 0);
  return (unsigned int)v9;
}
