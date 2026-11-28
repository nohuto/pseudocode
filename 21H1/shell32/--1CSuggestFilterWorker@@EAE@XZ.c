/*
 * XREFs of ??1CSuggestFilterWorker@@EAE@XZ @ 0x69B4243F
 * Callers:
 *     ??_ECSuggestFilterWorker@@EAEPAXI@Z @ 0x69B42544 (--_ECSuggestFilterWorker@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ @ 0x69A3D4AA (-Destroy@-$CDPA_Base@UIQueueItem2@@V-$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ.c)
 */

void __thiscall CSuggestFilterWorker::~CSuggestFilterWorker(CSuggestFilterWorker *this)
{
  int v2; // ecx
  void *v3; // [esp-4h] [ebp-1Ch]

  v3 = (void *)*((_DWORD *)this + 18);
  *(_DWORD *)this = &CSuggestFilterWorker::`vftable'{for `ISuggestFilterWorker'};
  *((_DWORD *)this + 1) = &CSuggestFilterWorker::`vftable'{for `CFrameWorkItem'};
  CoTaskMemFree(v3);
  v2 = *((_DWORD *)this + 19);
  *((_DWORD *)this + 19) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 20);
  SafeRelease<ICapabilities>((int *)this + 28);
  if ( *((_DWORD *)this + 27) )
    CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy((HDPA *)this + 27);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 26);
  *((_DWORD *)this + 1) = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 20));
}
