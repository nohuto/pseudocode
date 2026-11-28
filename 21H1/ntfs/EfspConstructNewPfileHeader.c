/*
 * XREFs of EfspConstructNewPfileHeader @ 0x1C0062650
 * Callers:
 *     EfsGenerateKey @ 0x1C028D824 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C028D8DC (GenerateDirEfs.c)
 * Callees:
 *     RtlLongLongAdd @ 0x1C002C9F4 (RtlLongLongAdd.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     EfsGetEfsStreamInfo @ 0x1C02859D0 (EfsGetEfsStreamInfo.c)
 *     EfspAquirePFileStream @ 0x1C028B68C (EfspAquirePFileStream.c)
 *     EfspGetSetPFileInfo @ 0x1C028C500 (EfspGetSetPFileInfo.c)
 *     EfspTraceLogAssert @ 0x1C028CB5C (EfspTraceLogAssert.c)
 *     EfspClipSpFree @ 0x1C028DB3C (EfspClipSpFree.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1C028DBA8 (EfspCreateFileLicenseHeaderAndKey.c)
 */

__int64 __fastcall EfspConstructNewPfileHeader(
        UUID *a1,
        size_t a2,
        int a3,
        _QWORD *a4,
        __int64 a5,
        UUID **a6,
        unsigned int *a7)
{
  unsigned int v8; // r14d
  UUID *v10; // rdi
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
  void *Src; // [rsp+58h] [rbp-69h] BYREF
  void *v31; // [rsp+60h] [rbp-61h] BYREF
  void *v32; // [rsp+68h] [rbp-59h] BYREF
  unsigned __int64 v33; // [rsp+70h] [rbp-51h] BYREF
  __int128 v34; // [rsp+78h] [rbp-49h]
  _QWORD *v35; // [rsp+88h] [rbp-39h]
  __int64 v36; // [rsp+90h] [rbp-31h]
  UUID **v37; // [rsp+98h] [rbp-29h]
  unsigned int *v38; // [rsp+A0h] [rbp-21h]
  UUID Uuid; // [rsp+A8h] [rbp-19h] BYREF

  v36 = a5;
  v8 = a2;
  v37 = a6;
  v38 = a7;
  v35 = a4;
  v10 = 0LL;
  v31 = 0LL;
  v34 = 0LL;
  Size = 0LL;
  v29 = 0LL;
  NumberOfBytes = 0LL;
  v33 = 0LL;
  Uuid = 0LL;
  Src = 0LL;
  v32 = 0LL;
  EfsStreamInfo = EfsGetEfsStreamInfo(a1, a2, 16);
  if ( EfsStreamInfo < 0 )
    goto LABEL_28;
  EfsStreamInfo = EfspCreateFileLicenseHeaderAndKey(
                    DWORD2(v34),
                    v34,
                    a3,
                    (unsigned int)&Size + 4,
                    (__int64)&v29,
                    (__int64)&Size,
                    (__int64)&v31);
  if ( EfsStreamInfo < 0 )
    goto LABEL_28;
  EfsStreamInfo = EfspAquirePFileStream(a1, &Src);
  if ( EfsStreamInfo < 0 )
    goto LABEL_28;
  v12 = (char *)Src;
  v13 = *(unsigned int *)((char *)Src + 14);
  v14 = *(unsigned int *)((char *)Src + v13 + 50);
  v15 = v14 + *(_DWORD *)((char *)Src + v13 + 54);
  if ( v15 < (unsigned int)v14 )
    goto LABEL_27;
  if ( v15 > v8 )
  {
    v16 = 5682LL;
LABEL_7:
    EfsStreamInfo = -1073741790;
    EfspTraceLogAssert(v14, 6LL, v16, 3221225506LL);
    goto LABEL_28;
  }
  Src = (void *)((unsigned int)Size - (unsigned __int64)DWORD2(v34));
  EfsStreamInfo = RtlLongLongAdd(v15, (unsigned __int64)Src, &NumberOfBytes);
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
          v16 = 5718LL;
          goto LABEL_7;
        }
        PoolWithTag = (UUID *)ExAllocatePoolWithTag(PagedPool, (unsigned int)NumberOfBytes, 0x6D736645u);
        v10 = PoolWithTag;
        if ( PoolWithTag )
        {
          *PoolWithTag = *a1;
          PoolWithTag[1] = a1[1];
          PoolWithTag->Data1 = v17;
          EfsStreamInfo = EfspAquirePFileStream(PoolWithTag, &v32);
          if ( EfsStreamInfo >= 0 )
          {
            v19 = (char *)v32;
            memmove(v32, v12, *(unsigned int *)(v12 + 14) + 18LL);
            v20 = *(unsigned int *)(v19 + 14);
            v21 = Src;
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
                  v10[1] = Uuid;
                  EfsStreamInfo = EfspGetSetPFileInfo(v19, *(unsigned int *)&v19[v20 + 38], (__int64)&Uuid, 16);
                  if ( EfsStreamInfo >= 0 )
                  {
                    memmove(&v19[*(unsigned int *)&v19[v20 + 30]], v31, (unsigned int)Size);
                    if ( v35 )
                    {
                      v24 = (_DWORD *)v36;
                      if ( v36 )
                      {
                        v25 = v29;
                        v29 = 0LL;
                        *v35 = v25;
                        *v24 = HIDWORD(Size);
                      }
                    }
                    *v37 = v10;
                    v10 = 0LL;
                    *v38 = v17;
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
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  return (unsigned int)EfsStreamInfo;
}
