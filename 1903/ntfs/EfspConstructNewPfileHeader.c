/*
 * XREFs of EfspConstructNewPfileHeader @ 0x1C005D788
 * Callers:
 *     EfsGenerateKey @ 0x1C0261B60 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C0261C14 (GenerateDirEfs.c)
 * Callees:
 *     RtlLongLongAdd @ 0x1C0026F28 (RtlLongLongAdd.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     EfsGetEfsStreamInfo @ 0x1C0259D30 (EfsGetEfsStreamInfo.c)
 *     EfspAquirePFileStream @ 0x1C025FA14 (EfspAquirePFileStream.c)
 *     EfspGetSetPFileInfo @ 0x1C0260878 (EfspGetSetPFileInfo.c)
 *     EfspTraceLogAssert @ 0x1C0260EEC (EfspTraceLogAssert.c)
 *     EfspClipSpFree @ 0x1C0261EE4 (EfspClipSpFree.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1C0261F50 (EfspCreateFileLicenseHeaderAndKey.c)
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
  unsigned int v10; // r14d
  int EfsStreamInfo; // ebx
  char *v12; // r15
  __int64 v13; // r13
  __int64 v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // r8
  unsigned int v17; // r12d
  UUID *PoolWithTag; // rax
  char *v19; // rsi
  __int64 v20; // r14
  void *v21; // rdx
  int v22; // eax
  unsigned int v23; // eax
  _DWORD *v24; // rcx
  __int64 v25; // rax
  size_t Size; // [rsp+40h] [rbp-81h] BYREF
  SIZE_T NumberOfBytes; // [rsp+48h] [rbp-79h] BYREF
  __int64 v29; // [rsp+50h] [rbp-71h] BYREF
  void *Srca; // [rsp+58h] [rbp-69h] BYREF
  void *v31; // [rsp+60h] [rbp-61h] BYREF
  void *v32; // [rsp+68h] [rbp-59h] BYREF
  unsigned __int64 v33; // [rsp+70h] [rbp-51h] BYREF
  __int64 v34; // [rsp+78h] [rbp-49h]
  __int64 v35; // [rsp+80h] [rbp-41h]
  _QWORD *v36; // [rsp+88h] [rbp-39h]
  __int64 v37; // [rsp+90h] [rbp-31h]
  UUID **v38; // [rsp+98h] [rbp-29h]
  unsigned int *v39; // [rsp+A0h] [rbp-21h]
  UUID Uuid; // [rsp+A8h] [rbp-19h] BYREF

  v37 = a5;
  v38 = a6;
  v9 = 0LL;
  v10 = a2;
  v39 = a7;
  v36 = a4;
  v31 = 0LL;
  Size = 0LL;
  v29 = 0LL;
  NumberOfBytes = 0LL;
  v33 = 0LL;
  Srca = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  *(_QWORD *)&Uuid.Data1 = 0LL;
  *(_QWORD *)Uuid.Data4 = 0LL;
  EfsStreamInfo = EfsGetEfsStreamInfo(Src, a2, 16);
  if ( EfsStreamInfo < 0 )
    goto LABEL_28;
  EfsStreamInfo = EfspCreateFileLicenseHeaderAndKey(
                    v35,
                    v34,
                    a3,
                    (unsigned int)&Size + 4,
                    (__int64)&v29,
                    (__int64)&Size,
                    (__int64)&v31);
  if ( EfsStreamInfo < 0 )
    goto LABEL_28;
  EfsStreamInfo = EfspAquirePFileStream(Src, &Srca);
  if ( EfsStreamInfo < 0 )
    goto LABEL_28;
  v12 = (char *)Srca;
  v13 = *(unsigned int *)((char *)Srca + 14);
  v14 = *(unsigned int *)((char *)Srca + v13 + 50);
  v15 = v14 + *(_DWORD *)((char *)Srca + v13 + 54);
  if ( v15 < (unsigned int)v14 )
    goto LABEL_27;
  if ( v15 > v10 )
  {
    v16 = 5678LL;
LABEL_7:
    EfsStreamInfo = -1073741790;
    EfspTraceLogAssert(v14, 6LL, v16, 3221225506LL);
    goto LABEL_28;
  }
  Srca = (void *)((unsigned int)Size - (unsigned __int64)(unsigned int)v35);
  EfsStreamInfo = RtlLongLongAdd(v15, (unsigned __int64)Srca, &NumberOfBytes);
  if ( EfsStreamInfo >= 0 )
  {
    EfsStreamInfo = RtlLongLongAdd(NumberOfBytes, 0x20uLL, &NumberOfBytes);
    if ( EfsStreamInfo >= 0 )
    {
      v17 = NumberOfBytes;
      if ( NumberOfBytes <= 0xFFFFFFFF )
      {
        if ( (unsigned int)NumberOfBytes < 0x20 )
        {
          v16 = 5714LL;
          goto LABEL_7;
        }
        PoolWithTag = (UUID *)ExAllocatePoolWithTag(PagedPool, (unsigned int)NumberOfBytes, 0x6D736645u);
        v9 = PoolWithTag;
        if ( PoolWithTag )
        {
          *PoolWithTag = *Src;
          PoolWithTag[1] = Src[1];
          PoolWithTag->Data1 = v17;
          EfsStreamInfo = EfspAquirePFileStream(PoolWithTag, &v32);
          if ( EfsStreamInfo >= 0 )
          {
            v19 = (char *)v32;
            memmove(v32, v12, *(unsigned int *)(v12 + 14) + 18LL);
            v20 = *(unsigned int *)(v19 + 14);
            v21 = Srca;
            *(_OWORD *)&v19[v20 + 18] = *(_OWORD *)&v12[v13 + 18];
            *(_OWORD *)&v19[v20 + 34] = *(_OWORD *)&v12[v13 + 34];
            *(_QWORD *)&v19[v20 + 50] = *(_QWORD *)&v12[v13 + 50];
            v22 = Size;
            *(_QWORD *)&v19[v20 + 42] = 0LL;
            *(_DWORD *)&v19[v20 + 34] = v22;
            *(_DWORD *)&v19[v20 + 38] = v17 - 32;
            EfsStreamInfo = RtlLongLongAdd(*(unsigned int *)&v12[v13 + 50], (unsigned __int64)v21, &v33);
            if ( EfsStreamInfo >= 0 )
            {
              v23 = v33;
              if ( v33 > 0xFFFFFFFF )
              {
                EfsStreamInfo = -1073741675;
                v23 = -1;
              }
              else
              {
                EfsStreamInfo = 0;
              }
              *(_DWORD *)&v19[v20 + 50] = v23;
              if ( EfsStreamInfo >= 0 )
              {
                memmove(&v19[v23], &v12[*(unsigned int *)&v12[v13 + 50]], *(unsigned int *)&v19[v20 + 54]);
                EfsStreamInfo = ExUuidCreate(&Uuid);
                if ( EfsStreamInfo >= 0 )
                {
                  v9[1] = Uuid;
                  EfsStreamInfo = EfspGetSetPFileInfo(v19, *(unsigned int *)&v19[v20 + 38], (__int64)&Uuid, 16);
                  if ( EfsStreamInfo >= 0 )
                  {
                    memmove(&v19[*(unsigned int *)&v19[v20 + 30]], v31, (unsigned int)Size);
                    if ( v36 )
                    {
                      v24 = (_DWORD *)v37;
                      if ( v37 )
                      {
                        v25 = v29;
                        v29 = 0LL;
                        *v36 = v25;
                        *v24 = HIDWORD(Size);
                      }
                    }
                    *v38 = v9;
                    v9 = 0LL;
                    *v39 = v17;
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
        goto LABEL_28;
      }
LABEL_27:
      EfsStreamInfo = -1073741675;
    }
  }
LABEL_28:
  if ( v29 )
    EfspClipSpFree();
  if ( v31 )
    EfspClipSpFree();
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  return (unsigned int)EfsStreamInfo;
}
