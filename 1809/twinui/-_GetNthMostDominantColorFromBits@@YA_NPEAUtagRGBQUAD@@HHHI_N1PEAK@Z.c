/*
 * XREFs of ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x180421794
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x1803F4C30 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B878 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180052E80 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     DPA_InsertPtr @ 0x180065610 (DPA_InsertPtr.c)
 *     DPA_Grow @ 0x1800656E4 (DPA_Grow.c)
 *     DPA_CreateEx @ 0x180092BC0 (DPA_CreateEx.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18009EA27 (memcpy_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800F9D58 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     DPA_Destroy @ 0x180405A70 (DPA_Destroy.c)
 *     ??$SortEx@VCBucketComparator@@@?$CTSimpleArray@PEAUBUCKET@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBUCKET@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBUCKET@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBUCKET@@@@@@QEAAJAEBVCBucketComparator@@@Z @ 0x1804210EC (--$SortEx@VCBucketComparator@@@-$CTSimpleArray@PEAUBUCKET@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUB.c)
 *     ??0BUCKET@@QEAA@XZ @ 0x180421360 (--0BUCKET@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@UtagRGBQUAD@@V?$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ @ 0x180421408 (-Destroy@-$CDPA_Base@UtagRGBQUAD@@V-$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ.c)
 */

char __fastcall _GetNthMostDominantColorFromBits(
        struct tagRGBQUAD *p,
        unsigned int a2,
        int a3,
        int a4,
        unsigned int a5,
        bool a6,
        bool a7,
        unsigned int *a8)
{
  __int64 v9; // rsi
  char v12; // r12
  void *v13; // r8
  int v14; // r13d
  __int64 v15; // r15
  __int64 v16; // rdi
  __int64 v17; // r14
  HDPA *v18; // r14
  __int64 v19; // r12
  BUCKET *v20; // rax
  HDPA *v21; // rsi
  HDPA v22; // rbx
  int v23; // r15d
  int *v24; // rdi
  void *v25; // r8
  void *v26; // rcx
  unsigned __int64 v27; // rcx
  HDPA **v28; // rdx
  unsigned __int64 v29; // rax
  int **v30; // rdx
  int v31; // edi
  int v32; // r10d
  int v33; // ebx
  int v34; // r11d
  int v35; // r9d
  int v36; // esi
  __int64 v37; // r8
  int v38; // r14d
  unsigned __int8 **v39; // rdx
  unsigned __int8 *v40; // rcx
  unsigned int v41; // esi
  __int64 v42; // rdi
  HDPA *v43; // rbx
  __int64 v45; // [rsp+28h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v47; // [rsp+38h] [rbp-D0h]
  __int64 v48; // [rsp+40h] [rbp-C8h]
  __int64 v49; // [rsp+48h] [rbp-C0h]
  unsigned int *v50; // [rsp+50h] [rbp-B8h]
  HDPA hdpa[28]; // [rsp+58h] [rbp-B0h] BYREF

  v9 = a2;
  v50 = a8;
  v12 = 0;
  `vector constructor iterator'((char *)hdpa, 8LL, 27LL, (void (__fastcall *)(char *))BUCKET::BUCKET);
  v14 = 0;
  if ( a3 > 0 )
  {
    v15 = (unsigned int)a3;
    v16 = 4LL * (a4 - (int)v9);
    do
    {
      if ( (int)v9 > 0 )
      {
        v17 = v9;
        do
        {
          if ( p->rgbReserved )
          {
            DPA_InsertPtr(hdpa[p->rgbBlue / 0x56u + 3 * (p->rgbGreen / 0x56u + 3 * (p->rgbRed / 0x56u))], 0x7FFFFFFF, p);
            ++v14;
          }
          ++p;
          --v17;
        }
        while ( v17 );
      }
      p = (struct tagRGBQUAD *)((char *)p + v16);
      --v15;
    }
    while ( v15 );
  }
  pv = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  if ( (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
              (__int64)&pv,
              0x1BuLL,
              v13) < 0 )
    goto LABEL_48;
  v18 = hdpa;
  v19 = 27LL;
  do
  {
    v20 = (BUCKET *)operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v20 )
      v21 = (HDPA *)BUCKET::BUCKET(v20);
    else
      v21 = 0LL;
    if ( !v21 )
      goto LABEL_27;
    v22 = *v21;
    v23 = 0;
    v24 = (int *)*v18;
    if ( *v21 )
      goto LABEL_18;
    v22 = DPA_CreateEx(v24[7], *((HANDLE *)v24 + 2));
    if ( v22 )
    {
      v23 = 1;
LABEL_18:
      if ( DPA_Grow(v22, v24[6]) )
      {
        v26 = (void *)*((_QWORD *)v22 + 1);
        *(_DWORD *)v22 = *v24;
        memcpy_0(v26, *((const void **)v24 + 1), 8LL * *v24);
      }
      else if ( v23 )
      {
        DPA_Destroy(v22);
      }
    }
    v27 = v47;
    if ( v47 == v49 )
    {
      if ( (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  (__int64)&pv,
                  v47 + 1,
                  v25) < 0 )
        goto LABEL_27;
      v27 = v47;
    }
    v47 = v27 + 1;
    v28 = (HDPA **)((char *)pv + 8 * v27);
    if ( v28 )
      *v28 = v21;
LABEL_27:
    ++v18;
    --v19;
  }
  while ( v19 );
  if ( (int)CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *>>::SortEx<CBucketComparator>(
              (__int64)&pv,
              (__int64)&v45 + 1) < 0 )
    goto LABEL_39;
  v29 = v47;
  v30 = (int **)*((_QWORD *)pv + v47 - 1);
  if ( !v30 )
  {
LABEL_40:
    v12 = 0;
    goto LABEL_41;
  }
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  if ( *v30 )
    v35 = **v30;
  else
    v35 = 0;
  v36 = 0;
  v37 = v35;
  v38 = 0;
  if ( v35 > 0 )
  {
    v31 = v35;
    v39 = (unsigned __int8 **)*((_QWORD *)*v30 + 1);
    do
    {
      v40 = *v39++;
      v34 += v40[2];
      v33 += v40[1];
      v38 = v34;
      v32 += *v40;
      v36 = v32;
      --v37;
    }
    while ( v37 );
  }
  if ( MulDiv(v35, 100, v14) < 7 || v14 < 5 )
  {
LABEL_39:
    v29 = v47;
    goto LABEL_40;
  }
  v12 = 1;
  *v50 = (unsigned __int8)(v38 / v31) | ((unsigned __int8)(v36 / v31) << 16) | ((unsigned __int8)(v33 / v31) << 8);
  v29 = v47;
LABEL_41:
  v41 = 0;
  if ( v29 )
  {
    v42 = 0LL;
    do
    {
      v43 = (HDPA *)*((_QWORD *)pv + v42);
      if ( v43 )
      {
        CDPA_Base<tagRGBQUAD,CTContainer_PolicyUnOwned<tagRGBQUAD>>::Destroy(*((HDPA **)pv + v42));
        if ( *v43 )
          CDPA_Base<tagRGBQUAD,CTContainer_PolicyUnOwned<tagRGBQUAD>>::Destroy(v43);
        operator delete(v43);
      }
      ++v41;
      *((_QWORD *)pv + v42) = 0LL;
      v42 = v41;
    }
    while ( v41 < v47 );
  }
LABEL_48:
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v47 = 0LL;
  v49 = 0LL;
  `vector destructor iterator'((char *)hdpa, 8LL, 27LL, (void (__fastcall *)(char *))BUCKET::~BUCKET);
  return v12;
}
