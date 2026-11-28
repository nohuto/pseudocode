/*
 * XREFs of ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x18043BDCC
 * Callers:
 *     ?TryGetDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@_N1PEAKPEA_N@Z @ 0x18043BC7C (-TryGetDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@_N1PEAKPEA_N@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B1F4 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     DPA_InsertPtr @ 0x1800412C0 (DPA_InsertPtr.c)
 *     DPA_Grow @ 0x180041340 (DPA_Grow.c)
 *     DPA_CreateEx @ 0x1800489B0 (DPA_CreateEx.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18005FA1C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     DPA_Destroy @ 0x1804208B0 (DPA_Destroy.c)
 *     ??$SortEx@VCBucketComparator@@@?$CTSimpleArray@PEAUBUCKET@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBUCKET@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBUCKET@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBUCKET@@@@@@QEAAJAEBVCBucketComparator@@@Z @ 0x18043B6AC (--$SortEx@VCBucketComparator@@@-$CTSimpleArray@PEAUBUCKET@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUB.c)
 *     ??0BUCKET@@QEAA@XZ @ 0x18043B920 (--0BUCKET@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@UtagRGBQUAD@@V?$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ @ 0x18043B9C8 (-Destroy@-$CDPA_Base@UtagRGBQUAD@@V-$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ.c)
 */

char __fastcall _GetNthMostDominantColorFromBits(
        tagRGBQUAD *pBits,
        unsigned int cxIcon,
        unsigned int cyIcon,
        int cxRow,
        unsigned int pcr,
        bool pBits_0,
        bool cxIcon_0,
        _DPA *cyIcon_0)
{
  __int64 v9; // rsi
  char v12; // r12
  BUCKET **v13; // r8
  int v14; // r13d
  __int64 v15; // r15
  __int64 v16; // rdi
  __int64 v17; // r14
  BUCKET *v18; // r14
  __int64 v19; // r12
  BUCKET *v20; // rax
  BUCKET **v21; // r8
  unsigned __int64 v22; // r9
  _DPA **v23; // rax
  _DPA **v24; // rsi
  _DPA *v25; // rbx
  int v26; // r15d
  _DPA *m_hdpa; // rdi
  void **pp; // rcx
  BUCKET **parrayT; // rcx
  _DPA ***v30; // rdx
  BUCKET **v31; // rax
  int **v32; // r8
  int v33; // edi
  int v34; // r10d
  int v35; // ebx
  int v36; // r11d
  int v37; // r9d
  int v38; // esi
  __int64 v39; // rdx
  int v40; // r14d
  unsigned __int8 **v41; // r8
  unsigned __int8 *v42; // rcx
  unsigned int v43; // esi
  __int64 v44; // rdi
  CDPA_Base<tagRGBQUAD,CTContainer_PolicyUnOwned<tagRGBQUAD> > *v45; // rbx
  CCoSimpleArray<BUCKET *,4294967294,CSimpleArrayStandardCompareHelper<BUCKET *> > srgBuckets; // [rsp+28h] [rbp-E0h] BYREF
  BUCKET **v48; // [rsp+48h] [rbp-C0h]
  BUCKET rgBucket[27]; // [rsp+50h] [rbp-B8h] BYREF

  v9 = cxIcon;
  rgBucket[0]._dpa.m_hdpa = cyIcon_0;
  v12 = 0;
  `vector constructor iterator'((char *)&rgBucket[1], 8uLL, 0x1BuLL, (void *(__fastcall *)(void *))BUCKET::BUCKET);
  v14 = 0;
  if ( (int)cyIcon > 0 )
  {
    v15 = cyIcon;
    v16 = 4LL * (cxRow - (int)v9);
    do
    {
      if ( (int)v9 > 0 )
      {
        v17 = v9;
        do
        {
          if ( pBits->rgbReserved )
          {
            DPA_InsertPtr(
              rgBucket[(int)(pBits->rgbBlue / 0x56u + 3 * (pBits->rgbGreen / 0x56u + 3 * (pBits->rgbRed / 0x56u))) + 1]._dpa.m_hdpa,
              0x7FFFFFFF,
              pBits);
            ++v14;
          }
          ++pBits;
          --v17;
        }
        while ( v17 );
      }
      pBits = (tagRGBQUAD *)((char *)pBits + v16);
      --v15;
    }
    while ( v15 );
  }
  memset(&srgBuckets._celem, 0, 24);
  v48 = 0LL;
  if ( (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
              (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&srgBuckets._celem,
              0x1BuLL,
              v13) < 0 )
    goto LABEL_48;
  v18 = &rgBucket[1];
  v19 = 27LL;
  do
  {
    v20 = (BUCKET *)operator new(8uLL, &std::nothrow);
    if ( v20 )
    {
      BUCKET::BUCKET(v20);
      v24 = v23;
    }
    else
    {
      v24 = 0LL;
    }
    if ( !v24 )
      goto LABEL_27;
    v25 = *v24;
    v26 = 0;
    m_hdpa = v18->_dpa.m_hdpa;
    if ( *v24 )
      goto LABEL_18;
    v25 = DPA_CreateEx(m_hdpa->cpGrow, m_hdpa->hheap);
    if ( v25 )
    {
      v26 = 1;
LABEL_18:
      if ( (unsigned int)DPA_Grow(v25, m_hdpa->cpAlloc, (__int64)v21, v22) )
      {
        pp = v25->pp;
        v25->cp = m_hdpa->cp;
        memcpy_0(pp, m_hdpa->pp, 8LL * m_hdpa->cp);
      }
      else if ( v26 )
      {
        DPA_Destroy(v25);
      }
    }
    parrayT = srgBuckets._parrayT;
    if ( srgBuckets._parrayT == v48 )
    {
      if ( (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&srgBuckets._celem,
                  (unsigned __int64)srgBuckets._parrayT + 1,
                  v21) < 0 )
        goto LABEL_27;
      parrayT = srgBuckets._parrayT;
    }
    srgBuckets._parrayT = (BUCKET **)((char *)parrayT + 1);
    v30 = (_DPA ***)(srgBuckets._celem - 8 + 8LL * ((_QWORD)parrayT + 1));
    if ( v30 )
      *v30 = v24;
LABEL_27:
    ++v18;
    --v19;
  }
  while ( v19 );
  if ( (int)CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *>>::SortEx<CBucketComparator>(
              (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&srgBuckets._celem,
              (const CBucketComparator *)&srgBuckets._parray + 1) < 0 )
    goto LABEL_39;
  v31 = srgBuckets._parrayT;
  v32 = *(int ***)(srgBuckets._celem + 8 * (__int64)srgBuckets._parrayT - 8);
  if ( !v32 )
  {
LABEL_40:
    v12 = 0;
    goto LABEL_41;
  }
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  if ( *v32 )
    v37 = **v32;
  else
    v37 = 0;
  v38 = 0;
  v39 = v37;
  v40 = 0;
  if ( v37 > 0 )
  {
    v33 = v37;
    v41 = (unsigned __int8 **)*((_QWORD *)*v32 + 1);
    do
    {
      v42 = *v41++;
      v36 += v42[2];
      v35 += v42[1];
      v40 = v36;
      v34 += *v42;
      v38 = v34;
      --v39;
    }
    while ( v39 );
  }
  if ( MulDiv(v37, 100, v14) < 7 || v14 < 5 )
  {
LABEL_39:
    v31 = srgBuckets._parrayT;
    goto LABEL_40;
  }
  v12 = 1;
  rgBucket[0]._dpa.m_hdpa->cp = (unsigned __int8)(v40 / v33) | ((unsigned __int8)(v38 / v33) << 16) | ((unsigned __int8)(v35 / v33) << 8);
  v31 = srgBuckets._parrayT;
LABEL_41:
  v43 = 0;
  if ( v31 )
  {
    v44 = 0LL;
    do
    {
      v45 = *(CDPA_Base<tagRGBQUAD,CTContainer_PolicyUnOwned<tagRGBQUAD> > **)(srgBuckets._celem + 8 * v44);
      if ( v45 )
      {
        CDPA_Base<tagRGBQUAD,CTContainer_PolicyUnOwned<tagRGBQUAD>>::Destroy(*(CDPA_Base<tagRGBQUAD,CTContainer_PolicyUnOwned<tagRGBQUAD> > **)(srgBuckets._celem + 8 * v44));
        if ( v45->m_hdpa )
          CDPA_Base<tagRGBQUAD,CTContainer_PolicyUnOwned<tagRGBQUAD>>::Destroy(v45);
        operator delete(v45);
      }
      ++v43;
      *(_QWORD *)(srgBuckets._celem + 8 * v44) = 0LL;
      v44 = v43;
    }
    while ( (BUCKET **)v43 < srgBuckets._parrayT );
  }
LABEL_48:
  if ( srgBuckets._celem )
  {
    CoTaskMemFree((LPVOID)srgBuckets._celem);
    srgBuckets._celem = 0LL;
  }
  srgBuckets._parrayT = 0LL;
  v48 = 0LL;
  `vector destructor iterator'((char *)&rgBucket[1], 8uLL, 0x1BuLL, (void (__fastcall *)(void *))BUCKET::~BUCKET);
  return v12;
}
