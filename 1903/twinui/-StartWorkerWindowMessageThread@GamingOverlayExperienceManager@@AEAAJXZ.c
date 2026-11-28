/*
 * XREFs of ?StartWorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1802563D8
 * Callers:
 *     ?add_TargetWindowMoved@GamingOverlayExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1802589C0 (-add_TargetWindowMoved@GamingOverlayExperienceManager@@UEAAJPEAU-$ITypedEventHandler@PEAUIGaming.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x180256AB4 (-StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::StartWorkerWindowMessageThread(GamingOverlayExperienceManager *this)
{
  HRESULT v2; // eax
  unsigned int v3; // edi
  HANDLE EventW; // rax
  const char *v6; // r9
  unsigned int v7; // edx
  GamingOverlayExperienceManager **v8; // rax
  GamingOverlayExperienceManager **v9; // rdx
  GamingOverlayExperienceManager *m_eventShutdownWorkerWindowMessageThread; // rax
  unsigned int v11; // ebx
  unsigned int v12; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = GamingOverlayExperienceManager::StopWorkerWindowMessageThread(this, 1);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4FAu,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v2);
    return v3;
  }
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  this->m_eventShutdownWorkerWindowMessageThread = EventW;
  if ( !EventW )
  {
    v7 = 1276;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v7,
             "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
             v6);
  }
  v8 = (GamingOverlayExperienceManager **)operator new(0x18uLL, &std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *v8 = this;
    m_eventShutdownWorkerWindowMessageThread = (GamingOverlayExperienceManager *)this->m_eventShutdownWorkerWindowMessageThread;
    v9[2] = 0LL;
    v9[1] = m_eventShutdownWorkerWindowMessageThread;
  }
  else
  {
    v9 = 0LL;
  }
  if ( !v9 )
  {
    v11 = -2147024882;
    v12 = 1281;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v11);
    return v11;
  }
  if ( !SHCreateThreadWithHandle(
          GamingOverlayExperienceManager::StaticWorkerWindowMessageThread,
          v9,
          0x1000u,
          GamingOverlayExperienceManager::StaticWorkerWindowMessageThreadSetup,
          &this->m_hWorkerWindowMessageThread.m_ptr) )
  {
    v7 = 1288;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v7,
             "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
             v6);
  }
  if ( !this->m_hwndWorker )
  {
    v11 = -2147024890;
    v12 = 1290;
    goto LABEL_11;
  }
  return 0LL;
}
