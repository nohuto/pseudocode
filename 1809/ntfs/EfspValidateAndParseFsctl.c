/*
 * XREFs of EfspValidateAndParseFsctl @ 0x1C0250B38
 * Callers:
 *     EfsDeleteContextOnError @ 0x1C024E380 (EfsDeleteContextOnError.c)
 *     EfsFileControl @ 0x1C024E440 (EfsFileControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspValidateAndParseFsctl(_WORD *a1, unsigned int a2, _BYTE *a3, _DWORD *a4)
{
  _DWORD *PoolWithQuotaTag; // r15
  int v8; // r12d
  int v9; // edi
  char v10; // bl
  unsigned __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // r14d
  const void *v14; // rdx
  unsigned int v15; // eax
  unsigned int v16; // eax
  int v17; // r12d
  unsigned __int64 v18; // rdx
  int v19; // r8d
  unsigned int v20; // edx
  unsigned int v21; // eax
  __int64 v22; // rdx
  unsigned __int64 v23; // rax
  unsigned int v25; // [rsp+24h] [rbp-94h]
  _QWORD Buf1[2]; // [rsp+68h] [rbp-50h] BYREF

  v25 = 0;
  PoolWithQuotaTag = 0LL;
  v8 = 0;
  v9 = 0;
  Buf1[0] = 0LL;
  Buf1[1] = 0LL;
  v10 = 0;
  memset(a4, 0, 0x30uLL);
  if ( a2 >= 0x20 )
  {
    v11 = 21327LL;
    if ( a1[2] == 21327 )
    {
      v10 = 1;
      *a3 = 1;
    }
  }
  if ( v10 )
  {
    if ( a2 < 0x20 )
    {
      v12 = 3650LL;
LABEL_7:
      v9 = -1073741808;
      EfspTraceLogAssert(v11, 5LL, v12, 3221225488LL);
      goto LABEL_86;
    }
    v13 = a2 - 32;
  }
  else
  {
    if ( a2 < 0x10 )
    {
      v12 = 3664LL;
      goto LABEL_7;
    }
    v13 = a2 - 16;
  }
  if ( v13 )
  {
    if ( (v13 & 0xF) != 0 )
    {
      v12 = 3683LL;
      goto LABEL_7;
    }
    PoolWithQuotaTag = ExAllocatePoolWithQuotaTag((POOL_TYPE)520, v13, 0x63736645u);
    if ( !PoolWithQuotaTag )
    {
      v9 = -1073741670;
      goto LABEL_86;
    }
  }
  v14 = a1 + 8;
  v11 = (unsigned __int64)a1;
  if ( v10 )
    v11 = (unsigned __int64)(a1 + 8);
  *a4 = *(_DWORD *)v11;
  a4[1] = *(_DWORD *)(v11 + 4);
  a4[2] = *(_DWORD *)(v11 + 8);
  if ( *(_DWORD *)(v11 + 12) == v13 )
  {
    if ( v13 )
    {
      if ( v10 )
        v14 = a1 + 16;
      memmove(PoolWithQuotaTag, v14, v13);
    }
  }
  else
  {
    v9 = -1073741808;
    EfspTraceLogAssert(v11, 5LL, 3739LL, 3221225488LL);
  }
  if ( v9 >= 0 )
  {
    v15 = a4[1];
    if ( v15 )
    {
      if ( v15 == 1 )
      {
LABEL_32:
        v11 = (unsigned int)a4[2];
        if ( (v11 & 1) == 0 )
        {
          v8 = 1;
          goto LABEL_36;
        }
        v8 = 2;
        if ( v15 != 1 && (v11 & 2) == 0 )
          goto LABEL_36;
        goto LABEL_35;
      }
      if ( v15 > 3 )
      {
        if ( v15 != 4 )
        {
          if ( v15 - 5 > 5 )
          {
            v12 = 3876LL;
            goto LABEL_7;
          }
          goto LABEL_36;
        }
        goto LABEL_32;
      }
LABEL_36:
      if ( v8 == 3 )
      {
        if ( v13 < 0x38 )
        {
          v12 = 3894LL;
          goto LABEL_7;
        }
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_1179355449_62835727_FeatureDescriptorDetails) )
        {
          if ( v13 < 0x44
            || (v18 = (unsigned int)*PoolWithQuotaTag, (unsigned int)v18 > 0x408)
            || (v11 = v13 - 68LL, v18 > v11) )
          {
            v12 = 3906LL;
            goto LABEL_7;
          }
          v19 = v18 + 56;
          v11 = (unsigned __int64)PoolWithQuotaTag + (unsigned int)(v18 + 56);
          v20 = *(_DWORD *)v11;
          if ( *(_DWORD *)v11 < 8u || v20 > v13 - v19 )
          {
            v12 = 3916LL;
            goto LABEL_7;
          }
          v21 = v20 + v19;
        }
        else
        {
          v22 = (unsigned int)*PoolWithQuotaTag;
          v11 = v22 + 68;
          if ( v13 < (unsigned __int64)(v22 + 68) )
          {
            v12 = 3923LL;
            goto LABEL_7;
          }
          v11 = (unsigned __int64)PoolWithQuotaTag + v22 + 56;
          v21 = v22 + *(_DWORD *)v11 + 56;
        }
        v25 = v21;
        *((_QWORD *)a4 + 3) = PoolWithQuotaTag;
        *((_QWORD *)a4 + 2) = v11;
LABEL_65:
        v11 = v25;
LABEL_66:
        if ( (_DWORD)v11 )
        {
          if ( (unsigned int)v11 > v13 || (((_DWORD)v11 + 15) & 0xFFFFFFF0) != v13 || v13 - (unsigned int)v11 > 0x10 )
          {
            v12 = 3996LL;
            goto LABEL_7;
          }
          if ( memcmp(Buf1, (char *)PoolWithQuotaTag + (unsigned int)v11, v13 - (unsigned int)v11) )
          {
            v12 = 4004LL;
            goto LABEL_7;
          }
        }
        *((_QWORD *)a4 + 4) = PoolWithQuotaTag;
        PoolWithQuotaTag = 0LL;
        a4[10] = v13;
        a4[3] = v8;
        goto LABEL_86;
      }
      if ( v8 == 1 )
      {
        if ( v13 < 0x38 )
        {
          v12 = 3943LL;
          goto LABEL_7;
        }
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_1179355449_62835727_FeatureDescriptorDetails) )
        {
          v23 = (unsigned int)*PoolWithQuotaTag;
          if ( (unsigned int)v23 > 0x408 || (v11 = v13 - 56LL, v23 > v11) )
          {
            v12 = 3953LL;
            goto LABEL_7;
          }
        }
        v11 = (unsigned int)(*PoolWithQuotaTag + 56);
        *((_QWORD *)a4 + 3) = PoolWithQuotaTag;
        goto LABEL_66;
      }
      if ( v8 != 2 )
        goto LABEL_65;
LABEL_81:
      if ( v13 < 0xC )
      {
        v12 = 3967LL;
        goto LABEL_7;
      }
      v11 = (unsigned int)*PoolWithQuotaTag;
      *((_QWORD *)a4 + 2) = PoolWithQuotaTag;
      goto LABEL_66;
    }
    v11 = (unsigned int)a4[2];
    v16 = a4[2] & 0xF77FFFFF;
    switch ( v16 )
    {
      case 1u:
LABEL_35:
        v8 = 3;
        goto LABEL_36;
      case 2u:
        goto LABEL_36;
      case 3u:
        v11 = (unsigned int)-(v11 & 0x800000);
        v17 = -((_DWORD)v11 == 0);
        break;
      case 4u:
        v11 = (unsigned int)-(v11 & 0x8000000);
        v17 = -((_DWORD)v11 != 0);
        break;
      default:
        if ( v16 != -2147483646 )
        {
          if ( v16 == -2147483645 )
          {
            v8 = 2;
            goto LABEL_81;
          }
          if ( v16 != -2147483644 )
          {
            v12 = 3849LL;
            goto LABEL_7;
          }
        }
        goto LABEL_36;
    }
    v8 = v17 & 3;
    goto LABEL_36;
  }
LABEL_86:
  if ( PoolWithQuotaTag )
    ExFreePoolWithTag(PoolWithQuotaTag, 0);
  return (unsigned int)v9;
}
