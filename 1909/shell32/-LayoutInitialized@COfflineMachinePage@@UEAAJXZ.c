/*
 * XREFs of ?LayoutInitialized@COfflineMachinePage@@UEAAJXZ @ 0x1803FDC60
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030E9C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x1800765A0 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetHomeGroupWakeTimeout@@YAKXZ @ 0x18035D20C (-GetHomeGroupWakeTimeout@@YAKXZ.c)
 */

__int64 __fastcall COfflineMachinePage::LayoutInitialized(COfflineMachinePage *this, HWND a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  void *v5; // rcx
  char *v6; // rdi
  HLOCAL hMem; // [rsp+50h] [rbp+8h] BYREF

  if ( (int)CImpWorkerWndProc::HrCreateWorkerWindow((COfflineMachinePage *)((char *)this + 48), a2) >= 0 )
  {
    v3 = StrToID(L"wakesection");
    Descendent = DirectUI::Element::FindDescendent((COfflineMachinePage *)((char *)this - 224), v3);
    if ( Descendent )
      DirectUI::Element::SetLayoutPos(Descendent, -3);
    if ( (int)CTLocalAllocPolicy::Alloc(v5, 64, 0x28uLL, &hMem) >= 0 )
    {
      v6 = (char *)hMem;
      *(_QWORD *)hMem = *((_QWORD *)this + 7);
      if ( (int)StringCchCopyW(v6 + 8, 16LL, *((char **)this + 3)) >= 0
        && (unsigned int)SHQueueUserWorkItem(COfflineMachinePage::_s_CheckWakeStatus, v6, 0LL, 0LL, 0LL, 0LL, 16) )
      {
        v6 = 0LL;
      }
      LocalFree(v6);
    }
    *((_DWORD *)this + 16) = GetHomeGroupWakeTimeout();
  }
  return CBarrierPage::LayoutInitialized(this);
}
