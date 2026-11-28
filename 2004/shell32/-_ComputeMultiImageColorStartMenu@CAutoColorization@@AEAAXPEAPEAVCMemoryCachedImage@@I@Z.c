/*
 * XREFs of ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804E08AC
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804E0368 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800995BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x1804DE35C (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x1804DF3DC (-Release@CAutoColorImageData@@QEAAIXZ.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x1804E0204 (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 *     ?s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z @ 0x1804E29F8 (-s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z.c)
 */

void __fastcall CAutoColorization::_ComputeMultiImageColorStartMenu(
        CAutoColorization *this,
        struct CMemoryCachedImage **a2,
        unsigned int a3)
{
  struct CMemoryCachedImage **v3; // r14
  __int64 v4; // rbp
  unsigned int v5; // ebx
  __int64 v6; // r13
  signed int v7; // eax
  struct CPixelBucket **v8; // rdi
  unsigned int v9; // esi
  CAutoColorImageData *v10; // rax
  struct CPixelBucket *v11; // rcx
  __int64 v12; // rax
  int v13; // r15d
  __int64 v14; // r12
  CAutoColorImageData *v15; // rbp
  struct CPixelBucket **v16; // rsi
  __int64 v17; // r14
  unsigned int v18; // edi
  bool v19; // al
  struct CPixelBucket *v20; // rcx
  __int64 v21; // rax
  void **v22; // rbx
  HLOCAL hMem; // [rsp+28h] [rbp-60h] BYREF
  struct CMemoryCachedImage **v24; // [rsp+30h] [rbp-58h]
  CAutoColorImageData *v25; // [rsp+38h] [rbp-50h] BYREF
  CAutoColorization *v26; // [rsp+40h] [rbp-48h]

  v24 = a2;
  v3 = a2;
  v4 = a3;
  v26 = this;
  hMem = 0LL;
  v5 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
  v6 = v5;
  if ( is_mul_ok(v5, 8uLL) )
  {
    v7 = CTLocalAllocPolicy::Alloc(
           this,
           64,
           8LL * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets,
           &hMem);
    if ( v7 >= 0 )
    {
      v8 = (struct CPixelBucket **)hMem;
      v9 = 0;
      do
      {
        if ( v9 >= v5 )
          break;
        v10 = (CAutoColorImageData *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
        v25 = v10;
        v11 = v10;
        if ( v10 )
        {
          *(_QWORD *)v10 = 0LL;
          *((_QWORD *)v10 + 1) = 0LL;
          *((_QWORD *)v10 + 2) = 0LL;
          *((_DWORD *)v10 + 6) = 0;
          *((_BYTE *)v10 + 28) = 1;
        }
        else
        {
          v11 = 0LL;
        }
        v12 = v9++;
        v8[v12] = v11;
        v7 = v11 == 0LL ? 0x8007000E : 0;
      }
      while ( v11 );
      if ( v7 >= 0 )
      {
        v13 = 0;
        if ( (_DWORD)v4 )
        {
          v14 = v4;
          do
          {
            if ( *v3 && (int)CMemoryCachedImage::GetImageColorizationData(*v3, &v25) >= 0 )
            {
              v15 = v25;
              v13 += *((_DWORD *)v25 + 4);
              if ( v5 )
              {
                v16 = v8;
                v17 = *((_QWORD *)v25 + 1) - (_QWORD)v8;
                v18 = *((_DWORD *)v25 + 4);
                do
                {
                  if ( *((_BYTE *)*v16 + 28) )
                  {
                    v19 = CAutoColorization::s_MeetsPixelThreshold(*(struct CPixelBucket **)((char *)v16 + v17), v18);
                    v20 = *v16;
                    if ( v19 )
                    {
                      v21 = *(__int64 *)((char *)v16 + v17);
                      *(double *)v20 = *(double *)v21 + *(double *)v20;
                      *((double *)v20 + 1) = *(double *)(v21 + 8) + *((double *)v20 + 1);
                      *((double *)v20 + 2) = *(double *)(v21 + 16) + *((double *)v20 + 2);
                      *((_DWORD *)v20 + 6) += *(_DWORD *)(v21 + 24);
                    }
                    else
                    {
                      *((_BYTE *)v20 + 28) = 0;
                    }
                  }
                  ++v16;
                  --v6;
                }
                while ( v6 );
                v8 = (struct CPixelBucket **)hMem;
                v6 = v5;
              }
              CAutoColorImageData::Release(v15);
              v3 = v24;
            }
            v24 = ++v3;
            --v14;
          }
          while ( v14 );
        }
        CAutoColorization::_ComputeColorAlgorithm(v26, v8, v5, v13);
      }
      if ( v5 )
      {
        v22 = (void **)v8;
        do
        {
          if ( *v22 )
            CZeroInitNew::operator delete(*v22, (const struct std::nothrow_t *)0x20);
          ++v22;
          --v6;
        }
        while ( v6 );
      }
      LocalFree(v8);
    }
  }
}
