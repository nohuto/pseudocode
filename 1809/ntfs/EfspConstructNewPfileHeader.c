/*
 * XREFs of EfspConstructNewPfileHeader @ 0x1C005D2B8
 * Callers:
 *     EfsGenerateKey @ 0x1C0256DA0 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C0256E84 (GenerateDirEfs.c)
 * Callees:
 *     RtlLongLongAdd @ 0x1C00258A8 (RtlLongLongAdd.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     EfspValidatePFileHeaderLayout @ 0x1C00AF090 (EfspValidatePFileHeaderLayout.c)
 *     EfsGetEfsStreamInfo @ 0x1C024EE50 (EfsGetEfsStreamInfo.c)
 *     EfspAquirePFileStream @ 0x1C0254ADC (EfspAquirePFileStream.c)
 *     EfspGetSetPFileInfo @ 0x1C02559A4 (EfspGetSetPFileInfo.c)
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 *     EfspClipSpFree @ 0x1C0257154 (EfspClipSpFree.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1C02571C0 (EfspCreateFileLicenseHeaderAndKey.c)
 */

__int64 __fastcall EfspConstructNewPfileHeader(
        UUID *Src,
        size_t a2,
        int a3,
        _QWORD *a4,
        __int64 a5,
        UUID **a6,
        unsigned int *a7)
{
  UUID *v9; // rdi
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r13
  unsigned int v12; // esi
  signed int EfsStreamInfo; // ebx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // edx
  unsigned int v17; // r8d
  SIZE_T v18; // r10
  signed int v19; // r11d
  unsigned int v20; // r12d
  UUID *PoolWithTag; // rax
  char *v22; // rsi
  __int64 v23; // r15
  unsigned __int64 v24; // rdx
  int v25; // eax
  unsigned int v26; // eax
  _DWORD *v27; // rcx
  __int64 v28; // rax
  size_t Size; // [rsp+40h] [rbp-91h] BYREF
  unsigned __int64 v31; // [rsp+48h] [rbp-89h] BYREF
  int v32; // [rsp+50h] [rbp-81h] BYREF
  SIZE_T NumberOfBytes; // [rsp+58h] [rbp-79h] BYREF
  __int64 v34; // [rsp+60h] [rbp-71h] BYREF
  void *Srca; // [rsp+68h] [rbp-69h] BYREF
  void *v36; // [rsp+70h] [rbp-61h] BYREF
  unsigned __int64 v37; // [rsp+78h] [rbp-59h] BYREF
  __int64 v38; // [rsp+80h] [rbp-51h]
  __int64 v39; // [rsp+88h] [rbp-49h]
  _QWORD *v40; // [rsp+90h] [rbp-41h]
  __int64 v41; // [rsp+98h] [rbp-39h]
  UUID **v42; // [rsp+A0h] [rbp-31h]
  unsigned int *v43; // [rsp+A8h] [rbp-29h]
  UUID Uuid; // [rsp+B0h] [rbp-21h] BYREF

  v41 = a5;
  v42 = a6;
  v9 = 0LL;
  v10 = 0LL;
  v43 = a7;
  v11 = 0LL;
  v40 = a4;
  Srca = 0LL;
  LODWORD(Size) = 0;
  v12 = a2;
  v34 = 0LL;
  v32 = 0;
  NumberOfBytes = 0LL;
  v37 = 0LL;
  v31 = 0LL;
  v36 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  *(_QWORD *)&Uuid.Data1 = 0LL;
  *(_QWORD *)Uuid.Data4 = 0LL;
  EfsStreamInfo = EfsGetEfsStreamInfo(Src, a2, 16);
  if ( EfsStreamInfo >= 0 )
  {
    if ( !EvaluateCurrentState((_DWORD **)&g_Feature_1291813178_62677453_FeatureDescriptorDetails) )
      goto LABEL_8;
    if ( v12 < 0x20 )
    {
      v15 = 5715LL;
LABEL_5:
      EfsStreamInfo = -1073741790;
      EfspTraceLogAssert(v14, 6LL, v15, 3221225506LL);
      goto LABEL_37;
    }
    EfsStreamInfo = EfspAquirePFileStream(Src, &v31);
    if ( EfsStreamInfo >= 0 )
    {
      v10 = v31;
      v11 = *(unsigned int *)(v31 + 14) + v31 + 18;
      EfsStreamInfo = EfspValidatePFileHeaderLayout(v31, v12 - 32);
      if ( EfsStreamInfo >= 0 )
      {
LABEL_8:
        EfsStreamInfo = EfspCreateFileLicenseHeaderAndKey(
                          v39,
                          v38,
                          a3,
                          (unsigned int)&v32,
                          (__int64)&v34,
                          (__int64)&Size,
                          (__int64)&Srca);
        if ( EfsStreamInfo >= 0 )
        {
          if ( !EvaluateCurrentState((_DWORD **)&g_Feature_1291813178_62677453_FeatureDescriptorDetails) )
          {
            EfsStreamInfo = EfspAquirePFileStream(Src, &v31);
            if ( EfsStreamInfo < 0 )
              goto LABEL_37;
            v10 = v31;
            v11 = *(unsigned int *)(v31 + 14) + v31 + 18;
          }
          v16 = *(_DWORD *)(v11 + 32);
          v17 = -1;
          v14 = v16 + *(_DWORD *)(v11 + 36);
          if ( (unsigned int)v14 >= v16 )
            v17 = v16 + *(_DWORD *)(v11 + 36);
          EfsStreamInfo = (unsigned int)v14 < v16 ? 0xC0000095 : 0;
          if ( (unsigned int)v14 >= v16 )
          {
            if ( v17 > v12 )
            {
              v15 = 5789LL;
              goto LABEL_5;
            }
            v31 = (unsigned int)Size - (unsigned __int64)(unsigned int)v39;
            EfsStreamInfo = RtlLongLongAdd(v17, v31, &NumberOfBytes);
            if ( EfsStreamInfo >= 0 )
            {
              EfsStreamInfo = RtlLongLongAdd(NumberOfBytes, 0x20uLL, &NumberOfBytes);
              if ( EfsStreamInfo >= 0 )
              {
                v20 = NumberOfBytes;
                if ( NumberOfBytes > v18 )
                {
                  EfsStreamInfo = v19;
                }
                else
                {
                  if ( (unsigned int)NumberOfBytes < 0x20 )
                  {
                    v15 = 5825LL;
                    goto LABEL_5;
                  }
                  PoolWithTag = (UUID *)ExAllocatePoolWithTag(PagedPool, (unsigned int)NumberOfBytes, 0x6D736645u);
                  v9 = PoolWithTag;
                  if ( PoolWithTag )
                  {
                    *PoolWithTag = *Src;
                    PoolWithTag[1] = Src[1];
                    PoolWithTag->Data1 = v20;
                    EfsStreamInfo = EfspAquirePFileStream(PoolWithTag, &v36);
                    if ( EfsStreamInfo >= 0 )
                    {
                      v22 = (char *)v36;
                      memmove(v36, (const void *)v10, *(unsigned int *)(v10 + 14) + 18LL);
                      v23 = *(unsigned int *)(v22 + 14);
                      v24 = v31;
                      *(_OWORD *)&v22[v23 + 18] = *(_OWORD *)v11;
                      *(_OWORD *)&v22[v23 + 34] = *(_OWORD *)(v11 + 16);
                      *(_QWORD *)&v22[v23 + 50] = *(_QWORD *)(v11 + 32);
                      v25 = Size;
                      *(_QWORD *)&v22[v23 + 42] = 0LL;
                      *(_DWORD *)&v22[v23 + 34] = v25;
                      *(_DWORD *)&v22[v23 + 38] = v20 - 32;
                      EfsStreamInfo = RtlLongLongAdd(*(unsigned int *)(v11 + 32), v24, &v37);
                      if ( EfsStreamInfo >= 0 )
                      {
                        v26 = v37;
                        if ( v37 > 0xFFFFFFFF )
                        {
                          EfsStreamInfo = -1073741675;
                          v26 = -1;
                        }
                        else
                        {
                          EfsStreamInfo = 0;
                        }
                        *(_DWORD *)&v22[v23 + 50] = v26;
                        if ( EfsStreamInfo >= 0 )
                        {
                          memmove(
                            &v22[v26],
                            (const void *)(v10 + *(unsigned int *)(v11 + 32)),
                            *(unsigned int *)&v22[v23 + 54]);
                          EfsStreamInfo = ExUuidCreate(&Uuid);
                          if ( EfsStreamInfo >= 0 )
                          {
                            v9[1] = Uuid;
                            EfsStreamInfo = EfspGetSetPFileInfo(
                                              v22,
                                              *(unsigned int *)&v22[v23 + 38],
                                              (__int64)&Uuid,
                                              16);
                            if ( EfsStreamInfo >= 0 )
                            {
                              memmove(&v22[*(unsigned int *)&v22[v23 + 30]], Srca, (unsigned int)Size);
                              if ( v40 )
                              {
                                v27 = (_DWORD *)v41;
                                if ( v41 )
                                {
                                  v28 = v34;
                                  v34 = 0LL;
                                  *v40 = v28;
                                  *v27 = v32;
                                }
                              }
                              *v42 = v9;
                              v9 = 0LL;
                              *v43 = v20;
                            }
                          }
                        }
                      }
                    }
                  }
                  else
                  {
                    EfsStreamInfo = -1073741670;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_37:
  if ( v34 )
    EfspClipSpFree();
  if ( Srca )
    EfspClipSpFree();
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  return (unsigned int)EfsStreamInfo;
}
