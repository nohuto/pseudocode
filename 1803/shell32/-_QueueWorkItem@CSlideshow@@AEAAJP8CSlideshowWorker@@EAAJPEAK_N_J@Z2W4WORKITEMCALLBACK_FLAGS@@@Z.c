/*
 * XREFs of ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x1804C0414
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180063988 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x1804BEE10 (-OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x1804BF8EC (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x1804C0378 (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x1804C09E8 (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 *     ?s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1804C0B30 (-s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Queue@CWorkItemQueue@@QEAAXPEAU_tagWORKITEMCALLBACKPARAM@@@Z @ 0x1804BF240 (-Queue@CWorkItemQueue@@QEAAXPEAU_tagWORKITEMCALLBACKPARAM@@@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1804BF448 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 */

__int64 __fastcall CSlideshow::_QueueWorkItem(__int64 a1, __int128 *a2, __int64 a3, int a4)
{
  unsigned int v4; // ebx
  _DWORD *v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rax
  struct _tagWORKITEMCALLBACKPARAM *v12; // rax
  struct _tagWORKITEMCALLBACKPARAM *v13; // rbp
  __int128 v14; // xmm0
  __int64 v15; // xmm1_8
  char *v16; // rdi
  char *v17; // rax

  v4 = 0;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    v9 = operator new((DirectUI *)0x270, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      v10 = *(_QWORD *)(a1 + 32);
      v11 = *(_QWORD *)(a1 + 24);
      *(_QWORD *)v9 = 1LL;
      v9[2] = 0;
      *((_QWORD *)v9 + 2) = 1800000LL;
      v9[6] = 1000;
      *((_QWORD *)v9 + 4) = 0LL;
      *((_QWORD *)v9 + 5) = 0LL;
      v9[12] = 0;
      *((_QWORD *)v9 + 7) = v11;
      *((_QWORD *)v9 + 8) = v10;
      *((_BYTE *)v9 + 592) = 0;
      *((_QWORD *)v9 + 75) = 0LL;
      *((_BYTE *)v9 + 608) = 0;
      *((_QWORD *)v9 + 77) = 0LL;
      *((_WORD *)v9 + 36) = 0;
    }
    else
    {
      v9 = 0LL;
    }
    *(_QWORD *)(a1 + 8) = v9;
    if ( !v9 )
      return (unsigned int)-2147024882;
  }
  v12 = (struct _tagWORKITEMCALLBACKPARAM *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    v14 = *a2;
    v15 = *((_QWORD *)a2 + 2);
    *((_QWORD *)v12 + 3) = *(_QWORD *)(a1 + 8);
    *(_OWORD *)v12 = v14;
    *((_QWORD *)v12 + 5) = a3;
    *((_QWORD *)v12 + 2) = v15;
    *((_DWORD *)v12 + 8) = a4 | ((*(_BYTE *)(a1 + 56) & 0x74) != 0);
    _InterlockedIncrement(*(volatile signed __int32 **)(a1 + 8));
    v16 = *(char **)(a1 + 16);
    if ( v16 )
      goto LABEL_14;
    v17 = (char *)operator new((DirectUI *)0x70, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v17;
    if ( v17 )
    {
      *(_DWORD *)v17 = 1;
      *((_QWORD *)v17 + 1) = 0LL;
      *((_QWORD *)v17 + 2) = 0LL;
      *((_QWORD *)v17 + 3) = CSlideshowWorker::s_WorkItemCallback;
      InitializeCriticalSection((LPCRITICAL_SECTION)(v17 + 32));
      InitializeCriticalSection((LPCRITICAL_SECTION)(v16 + 72));
    }
    else
    {
      v16 = 0LL;
    }
    *(_QWORD *)(a1 + 16) = v16;
    if ( v16 )
    {
LABEL_14:
      CWorkItemQueue::Queue((CWorkItemQueue *)v16, v13);
    }
    else
    {
      v4 = -2147024882;
      CSlideshowWorker::Release(*(CSlideshowWorker **)(a1 + 8));
      CZeroInitNew::operator delete(v13);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
