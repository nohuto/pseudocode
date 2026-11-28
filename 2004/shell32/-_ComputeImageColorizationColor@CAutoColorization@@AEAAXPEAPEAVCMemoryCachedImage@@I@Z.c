/*
 * XREFs of ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804E0368
 * Callers:
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804DF704 (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180112418 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112490 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801BFE24 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??_ECPixelBucket@@QEAAPEAXI@Z @ 0x1804DD1F4 (--_ECPixelBucket@@QEAAPEAXI@Z.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x1804DE35C (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x1804DF3DC (-Release@CAutoColorImageData@@QEAAIXZ.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x1804E0204 (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804E08AC (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ConstrainHSB@CAutoColorization@@AEAAXXZ @ 0x1804E0AAC (-_ConstrainHSB@CAutoColorization@@AEAAXXZ.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x1804E204C (-_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV-$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@.c)
 *     ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x1804E285C (-s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z.c)
 *     ?s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z @ 0x1804E29F8 (-s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CAutoColorization::_ComputeImageColorizationColor(
        CAutoColorization *this,
        struct CMemoryCachedImage **a2,
        __int64 a3)
{
  unsigned __int64 v3; // rbx
  CAutoColorization *v5; // r12
  LPVOID v6; // rbx
  struct CPixelBucket **v7; // rsi
  unsigned int v8; // r13d
  struct CPixelBucket *v9; // r14
  unsigned int v10; // eax
  unsigned int v11; // ecx
  __int64 v12; // r15
  unsigned int v13; // edx
  double v14; // xmm6_8
  DWORD SysColor; // eax
  _QWORD *v16; // rdx
  unsigned int v17; // r13d
  __int64 v18; // rax
  bool v19; // cf
  SIZE_T v20; // rax
  char *v21; // rax
  CPixelBucket *v22; // r14
  double v23; // xmm7_8
  unsigned int v24; // ecx
  CAutoColorImageData *v25; // r15
  struct CPixelBucket **v26; // r12
  double *v27; // rbx
  __int64 v28; // rax
  struct CPixelBucket *v29; // rax
  struct CPixelBucket *v30; // rsi
  unsigned int v31; // r15d
  _BYTE *v32; // r12
  unsigned int v33; // r8d
  __int64 v34; // rcx
  __int64 v35; // r8
  unsigned int v36; // [rsp+38h] [rbp-69h]
  unsigned int v37; // [rsp+3Ch] [rbp-65h]
  __int64 v38; // [rsp+40h] [rbp-61h]
  CAutoColorImageData *v40; // [rsp+50h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-49h] BYREF
  __int64 v42; // [rsp+60h] [rbp-41h]
  __int64 v43; // [rsp+68h] [rbp-39h]
  __int64 v44; // [rsp+70h] [rbp-31h]
  double v45[3]; // [rsp+78h] [rbp-29h] BYREF
  int v46; // [rsp+90h] [rbp-11h]
  char v47; // [rsp+94h] [rbp-Dh]

  v3 = (unsigned int)a3;
  v5 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_AutoColorization_Analysis_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pv);
  if ( (_DWORD)v3 == 1 )
  {
    if ( *a2 && (int)CMemoryCachedImage::GetImageColorizationData(*a2, (struct CAutoColorImageData **)&pv) >= 0 )
    {
      v6 = pv;
      v7 = (struct CPixelBucket **)*((_QWORD *)pv + 1);
      v8 = *((_DWORD *)pv + 4);
      v9 = 0LL;
      v10 = CAutoColorization::s_uBuckets;
      v11 = v10 * v10 * v10;
      if ( v11 )
      {
        v12 = v11;
        do
        {
          if ( CAutoColorization::s_IsBrighterBucket(*v7, v9, v8) )
            v9 = *v7;
          ++v7;
          --v12;
        }
        while ( v12 );
        if ( v9 )
        {
          *(_DWORD *)v5 = (unsigned __int8)(int)(*((double *)v9 + 2) / (double)*((int *)v9 + 6)) | ((((unsigned __int8)(int)(*(double *)v9 / (double)*((int *)v9 + 6)) << 8) | (unsigned __int8)(int)(*((double *)v9 + 1) / (double)*((int *)v9 + 6))) << 8);
          v13 = CAutoColorization::s_uAlphaLow + (int)(*((double *)v6 + 3) / (double)*((int *)v6 + 8));
          if ( CAutoColorization::s_uAlphaHigh < v13 )
            LOBYTE(v13) = CAutoColorization::s_uAlphaHigh;
          *((_BYTE *)v5 + 3) = v13;
        }
        v10 = CAutoColorization::s_uBuckets;
      }
      CAutoColorization::_ComputeColorAlgorithm(
        v5,
        *((struct CPixelBucket ***)v6 + 1),
        v10 * v10 * v10,
        *((_DWORD *)v6 + 4));
      CAutoColorImageData::Release((CAutoColorImageData *)v6);
    }
  }
  else
  {
    v14 = 0.0;
    if ( (_DWORD)v3 )
    {
      CAutoColorization::_ComputeMultiImageColorStartMenu(v5, a2, v3);
    }
    else
    {
      SysColor = GetSysColor(1);
      v47 = 1;
      v45[0] = (double)((unsigned int)(BYTE2(SysColor) | ((((unsigned __int8)SysColor << 8) | BYTE1(SysColor)) << 8)) >> 16)
             + 0.0;
      v45[1] = (double)BYTE1(SysColor) + 0.0;
      v45[2] = (double)BYTE2(SysColor) + 0.0;
      v46 = 1;
      pv = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      v44 = 0LL;
      if ( (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                  (__int64)&pv,
                  1uLL) >= 0 )
      {
        ++v42;
        v16 = (char *)pv + 8 * v42 - 8;
        if ( v16 )
          *v16 = v45;
        CAutoColorization::_ProcessColorBuckets(v5, &pv);
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    v17 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
    v18 = 32LL * v17;
    if ( !is_mul_ok(v17, 0x20uLL) )
      v18 = -1LL;
    v19 = __CFADD__(v18, 8LL);
    v20 = v18 + 8;
    if ( v19 )
      v20 = -1LL;
    v21 = (char *)operator new[](v20, (const struct std::nothrow_t *)&std::nothrow);
    pv = v21;
    if ( v21 )
    {
      *(_QWORD *)v21 = v17;
      v22 = (CPixelBucket *)(v21 + 8);
      `eh vector constructor iterator'(v21 + 8, 32LL, v17, (void (*)(void *))CPixelBucket::CPixelBucket);
    }
    else
    {
      v22 = 0LL;
    }
    if ( v22 )
    {
      v23 = 0.0;
      v24 = 0;
      v36 = 0;
      if ( (_DWORD)v3 )
      {
        pv = (LPVOID)v3;
        do
        {
          if ( *a2 && (int)CMemoryCachedImage::GetImageColorizationData(*a2, &v40) >= 0 )
          {
            v25 = v40;
            v37 = *((_DWORD *)v40 + 4);
            v36 += v37;
            v14 = v14 + (double)*((int *)v40 + 8);
            v23 = v23 + *((double *)v40 + 3);
            v26 = (struct CPixelBucket **)*((_QWORD *)v40 + 1);
            if ( v17 )
            {
              v27 = (double *)((char *)v22 + 16);
              v28 = v17;
              v38 = v17;
              do
              {
                if ( *((_BYTE *)v27 + 12) )
                {
                  if ( CAutoColorization::s_MeetsPixelThreshold(*v26, v37) )
                  {
                    v29 = *v26;
                    *(v27 - 2) = *(double *)*v26 + *(v27 - 2);
                    *(v27 - 1) = *((double *)v29 + 1) + *(v27 - 1);
                    *v27 = *((double *)v29 + 2) + *v27;
                    *((_DWORD *)v27 + 2) += *((_DWORD *)v29 + 6);
                  }
                  else
                  {
                    *((_BYTE *)v27 + 12) = 0;
                  }
                  v28 = v38;
                }
                v27 += 4;
                ++v26;
                v38 = --v28;
              }
              while ( v28 );
              v25 = v40;
              v3 = (unsigned __int64)pv;
            }
            CAutoColorImageData::Release(v25);
          }
          ++a2;
          pv = (LPVOID)--v3;
        }
        while ( v3 );
        v5 = this;
        v24 = v36;
      }
      v30 = 0LL;
      v31 = 0;
      if ( v17 )
      {
        v32 = (char *)v22 + 28;
        do
        {
          if ( *v32 && CAutoColorization::s_IsBrighterBucket((CPixelBucket *)((char *)v22 + 32 * v31), v30, v24) )
            v30 = (CPixelBucket *)((char *)v22 + 32 * v31);
          ++v31;
          v32 += 32;
          v24 = v36;
        }
        while ( v31 < v17 );
        v5 = this;
        if ( v30 )
        {
          *(_DWORD *)this = (unsigned __int8)(int)(*((double *)v30 + 2) / (double)*((int *)v30 + 6)) | ((((unsigned __int8)(int)(*(double *)v30 / (double)*((int *)v30 + 6)) << 8) | (unsigned __int8)(int)(*((double *)v30 + 1) / (double)*((int *)v30 + 6))) << 8);
          v33 = CAutoColorization::s_uAlphaLow + (int)(v23 / v14);
          if ( CAutoColorization::s_uAlphaHigh < v33 )
            LOBYTE(v33) = CAutoColorization::s_uAlphaHigh;
          *((_BYTE *)this + 3) = v33;
        }
      }
      CPixelBucket::`vector deleting destructor'(v22);
    }
  }
  CAutoColorization::_ConstrainHSB(v5);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v34,
      &Shell32_AutoColorization_Analysis_Stop,
      v35,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pv);
}
