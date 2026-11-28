/*
 * XREFs of ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804B7F20
 * Callers:
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804B7258 (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18002D604 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019D628 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x1804B5E90 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x1804B6F34 (-Release@CAutoColorImageData@@QEAAIXZ.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x1804B7DCC (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804B8428 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ConstrainHSB@CAutoColorization@@AEAAXXZ @ 0x1804B8620 (-_ConstrainHSB@CAutoColorization@@AEAAXXZ.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x1804B9BDC (-_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV-$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@.c)
 *     ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x1804BA3E0 (-s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z.c)
 *     ?s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z @ 0x1804BA584 (-s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z.c)
 */

void __fastcall CAutoColorization::_ComputeImageColorizationColor(
        CAutoColorization *this,
        struct CMemoryCachedImage **a2,
        __int64 a3)
{
  CAutoColorImageData *v3; // rbx
  CAutoColorization *v5; // r12
  unsigned int v6; // eax
  struct CPixelBucket *v7; // r14
  CAutoColorImageData *v8; // rbx
  struct CPixelBucket **v9; // rsi
  unsigned int v10; // r13d
  unsigned int v11; // ecx
  __int64 v12; // r15
  unsigned int v13; // edx
  double v14; // xmm6_8
  DWORD SysColor; // eax
  _QWORD *v16; // rdx
  unsigned int v17; // r13d
  __int64 v18; // rax
  bool v19; // cf
  __int64 v20; // rax
  char *v21; // rax
  char *v22; // rsi
  unsigned int v23; // ecx
  double v24; // xmm7_8
  CAutoColorImageData *v25; // r15
  struct CPixelBucket **v26; // r12
  unsigned int v27; // r15d
  char *v28; // rbx
  __int64 v29; // rax
  struct CPixelBucket *v30; // rax
  char *v31; // r14
  unsigned int v32; // r15d
  _BYTE *v33; // r12
  unsigned int v34; // r8d
  __int64 v35; // rcx
  __int64 v36; // r8
  unsigned int v37; // [rsp+28h] [rbp-79h]
  CAutoColorImageData *v38; // [rsp+30h] [rbp-71h] BYREF
  unsigned int v39; // [rsp+38h] [rbp-69h]
  __int64 v40; // [rsp+40h] [rbp-61h]
  CAutoColorization *v41; // [rsp+48h] [rbp-59h]
  CAutoColorImageData *v42; // [rsp+50h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-49h] BYREF
  __int64 v44; // [rsp+60h] [rbp-41h]
  __int64 v45; // [rsp+68h] [rbp-39h]
  __int64 v46; // [rsp+70h] [rbp-31h]
  double v47[3]; // [rsp+78h] [rbp-29h] BYREF
  int v48; // [rsp+90h] [rbp-11h]
  char v49; // [rsp+94h] [rbp-Dh]

  v3 = (CAutoColorImageData *)(unsigned int)a3;
  v5 = this;
  v41 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_AutoColorization_Analysis_Start, a3);
  if ( (_DWORD)v3 == 1 )
  {
    if ( *a2 && (int)CMemoryCachedImage::GetImageColorizationData(*a2, &v38) >= 0 )
    {
      v6 = CAutoColorization::s_uBuckets;
      v7 = 0LL;
      v8 = v38;
      v9 = (struct CPixelBucket **)*((_QWORD *)v38 + 1);
      v10 = *((_DWORD *)v38 + 4);
      v11 = v6 * v6 * v6;
      if ( v11 )
      {
        v12 = v11;
        do
        {
          if ( CAutoColorization::s_IsBrighterBucket(*v9, v7, v10) )
            v7 = *v9;
          ++v9;
          --v12;
        }
        while ( v12 );
        if ( v7 )
        {
          *(_DWORD *)v5 = (unsigned __int8)(int)(*((double *)v7 + 2) / (double)*((int *)v7 + 6)) | ((((unsigned __int8)(int)(*(double *)v7 / (double)*((int *)v7 + 6)) << 8) | (unsigned __int8)(int)(*((double *)v7 + 1) / (double)*((int *)v7 + 6))) << 8);
          v13 = CAutoColorization::s_uAlphaLow + (int)(*((double *)v8 + 3) / (double)*((int *)v8 + 8));
          if ( CAutoColorization::s_uAlphaHigh < v13 )
            LOBYTE(v13) = CAutoColorization::s_uAlphaHigh;
          *((_BYTE *)v5 + 3) = v13;
        }
        v6 = CAutoColorization::s_uBuckets;
      }
      CAutoColorization::_ComputeColorAlgorithm(
        v5,
        *((struct CPixelBucket ***)v8 + 1),
        v6 * v6 * v6,
        *((_DWORD *)v8 + 4));
      CAutoColorImageData::Release(v8);
    }
  }
  else
  {
    v14 = 0.0;
    if ( (_DWORD)v3 )
    {
      CAutoColorization::_ComputeMultiImageColorStartMenu(v5, a2, (unsigned int)v3);
    }
    else
    {
      SysColor = GetSysColor(1);
      pv = 0LL;
      v44 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      v49 = 1;
      v48 = 1;
      v47[0] = (double)((unsigned int)(BYTE2(SysColor) | ((((unsigned __int8)SysColor << 8) | BYTE1(SysColor)) << 8)) >> 16)
             + 0.0;
      v47[1] = (double)BYTE1(SysColor) + 0.0;
      v47[2] = (double)BYTE2(SysColor) + 0.0;
      if ( (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                  (__int64)&pv,
                  1uLL) >= 0 )
      {
        ++v44;
        v16 = (char *)pv + 8 * v44 - 8;
        if ( v16 )
          *v16 = v47;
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
    v21 = (char *)operator new((DirectUI *)v20, (const struct std::nothrow_t *)&std::nothrow);
    if ( v21 )
    {
      v22 = v21 + 8;
      *(_QWORD *)v21 = v17;
      `vector constructor iterator'(v21 + 8, 32LL, v17, (void (__fastcall *)(char *))CPixelBucket::CPixelBucket);
    }
    else
    {
      v22 = 0LL;
    }
    if ( v22 )
    {
      v23 = 0;
      v24 = 0.0;
      v37 = 0;
      if ( (_DWORD)v3 )
      {
        v38 = v3;
        do
        {
          if ( *a2 && (int)CMemoryCachedImage::GetImageColorizationData(*a2, &v42) >= 0 )
          {
            v25 = v42;
            v37 += *((_DWORD *)v42 + 4);
            v26 = (struct CPixelBucket **)*((_QWORD *)v42 + 1);
            v39 = *((_DWORD *)v42 + 4);
            v24 = v24 + *((double *)v42 + 3);
            v14 = v14 + (double)*((int *)v42 + 8);
            if ( v17 )
            {
              v27 = v39;
              v28 = v22 + 16;
              v29 = v17;
              v40 = v17;
              do
              {
                if ( v28[12] )
                {
                  if ( CAutoColorization::s_MeetsPixelThreshold(*v26, v27) )
                  {
                    v30 = *v26;
                    *((double *)v28 - 2) = *((double *)v28 - 2) + *(double *)*v26;
                    *((double *)v28 - 1) = *((double *)v30 + 1) + *((double *)v28 - 1);
                    *(double *)v28 = *((double *)v30 + 2) + *(double *)v28;
                    *((_DWORD *)v28 + 2) += *((_DWORD *)v30 + 6);
                  }
                  else
                  {
                    v28[12] = 0;
                  }
                  v29 = v40;
                }
                v28 += 32;
                ++v26;
                v40 = --v29;
              }
              while ( v29 );
              v25 = v42;
              v3 = v38;
            }
            CAutoColorImageData::Release(v25);
          }
          ++a2;
          v3 = (CAutoColorImageData *)((char *)v3 - 1);
          v38 = v3;
        }
        while ( v3 );
        v5 = v41;
        v23 = v37;
      }
      v31 = 0LL;
      v32 = 0;
      if ( v17 )
      {
        v33 = v22 + 28;
        do
        {
          if ( *v33
            && CAutoColorization::s_IsBrighterBucket(
                 (struct CPixelBucket *)&v22[32 * v32],
                 (struct CPixelBucket *)v31,
                 v23) )
          {
            v31 = &v22[32 * v32];
          }
          v23 = v37;
          ++v32;
          v33 += 32;
        }
        while ( v32 < v17 );
        v5 = v41;
        if ( v31 )
        {
          v34 = CAutoColorization::s_uAlphaLow + (int)(v24 / v14);
          v19 = CAutoColorization::s_uAlphaHigh < v34;
          *(_DWORD *)v41 = (unsigned __int8)(int)(*((double *)v31 + 2) / (double)*((int *)v31 + 6)) | (((unsigned __int8)(int)(*((double *)v31 + 1) / (double)*((int *)v31 + 6)) | ((unsigned __int8)(int)(*(double *)v31 / (double)*((int *)v31 + 6)) << 8)) << 8);
          if ( v19 )
            LOBYTE(v34) = CAutoColorization::s_uAlphaHigh;
          *((_BYTE *)v5 + 3) = v34;
        }
      }
      `vector destructor iterator'(
        v22,
        32LL,
        *((_QWORD *)v22 - 1),
        (void (__fastcall *)(char *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
      CZeroInitNew::operator delete(v22 - 8);
    }
  }
  CAutoColorization::_ConstrainHSB(v5);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v35, (__int64)&Shell32_AutoColorization_Analysis_Stop, v36);
}
