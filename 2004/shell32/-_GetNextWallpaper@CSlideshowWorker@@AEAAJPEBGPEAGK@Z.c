/*
 * XREFs of ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180567280
 * Callers:
 *     ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z @ 0x180566F58 (-_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x180567A2C (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x18056846C (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?GetCount@CWallpaperCollection@@QEAAKXZ @ 0x180568614 (-GetCount@CWallpaperCollection@@QEAAKXZ.c)
 *     ?Pop@CWallpaperCollection@@QEAAJPEAPEAG@Z @ 0x1805687B8 (-Pop@CWallpaperCollection@@QEAAJPEAPEAG@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1805689A4 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?Release@CWallpaperCollection@@QEAAKXZ @ 0x180568A48 (-Release@CWallpaperCollection@@QEAAKXZ.c)
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x180568CF0 (-Shuffle@CWallpaperCollection@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall CSlideshowWorker::_GetNextWallpaper(CSlideshowWorker *this, unsigned __int64 a2, char *a3, int a4)
{
  CWallpaperCollection **v4; // rsi
  CWallpaperCollection *v6; // rcx
  CWallpaperCollection *v9; // r9
  CWallpaperCollection *v10; // rcx
  volatile signed __int32 *v11; // rdi
  CFileSource *v12; // rdi
  int Candidates; // ebx
  int v14; // r14d
  CWallpaperCollection *v15; // rcx
  CWallpaperCollection *v16; // r8
  CWallpaperCollection *v17; // rcx
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  int v20; // [rsp+78h] [rbp+20h] BYREF

  v20 = a4;
  v4 = (CWallpaperCollection **)((char *)this + 600);
  v6 = (CWallpaperCollection *)*((_QWORD *)this + 75);
  v9 = v6;
  if ( v6 && !CWallpaperCollection::GetCount(v6) )
  {
    CWallpaperCollection::Release(v10);
    *v4 = 0LL;
    v9 = 0LL;
  }
  if ( v9 )
  {
    Candidates = 0;
    goto LABEL_19;
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 4);
  if ( !v11 )
    return (unsigned int)-2147467259;
  _InterlockedIncrement(v11);
  if ( (v12 = (CFileSource *)*((_QWORD *)this + 4)) == 0LL )
    return (unsigned int)-2147467259;
  v14 = *((_DWORD *)this + 5);
  Candidates = CFileSource::GetCandidates(v12, a2, (unsigned int)(v14 != 0) + 2, &v20, v4);
  if ( Candidates >= 0 )
  {
    if ( CWallpaperCollection::GetCount(*v4) || !a2 )
    {
LABEL_14:
      if ( Candidates >= 0 && v14 )
        CWallpaperCollection::Shuffle(v16, (const unsigned __int16 *)(a2 & -(__int64)(v20 != 0)));
      goto LABEL_17;
    }
    CWallpaperCollection::Release(v15);
    Candidates = CFileSource::GetCandidates(v12, a2, 3LL, &v20, v4);
    if ( Candidates >= 0 )
    {
      if ( !CWallpaperCollection::GetCount(*v4) )
      {
        CWallpaperCollection::Release(v17);
        *v4 = 0LL;
        Candidates = -2147467259;
        v16 = 0LL;
      }
      goto LABEL_14;
    }
  }
LABEL_17:
  CFileSource::Release(v12);
LABEL_19:
  if ( Candidates >= 0 )
  {
    Candidates = CWallpaperCollection::Pop(*v4, (unsigned __int16 **)&pv);
    if ( Candidates >= 0 )
    {
      Candidates = StringCchCopyW(a3, 260LL, (char *)pv);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)Candidates;
}
