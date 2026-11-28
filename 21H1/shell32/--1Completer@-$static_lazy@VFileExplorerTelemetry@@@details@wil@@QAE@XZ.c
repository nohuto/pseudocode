/*
 * XREFs of ??1Completer@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QAE@XZ @ 0x6990AFB1
 * Callers:
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QAEPAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x6990B3E4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QAEPAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Initialize@FavoritesTelemetry@@MAEXXZ @ 0x6990AF50 (-Initialize@FavoritesTelemetry@@MAEXXZ.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 */

BOOL __thiscall wil::details::static_lazy<FileExplorerTelemetry>::Completer::~Completer(int this)
{
  LPINIT_ONCE v2; // esi
  _RTL_RUN_ONCE v3; // eax
  void (__thiscall *v4)(FavoritesTelemetry *); // ebx

  if ( !*(_DWORD *)(this + 4) )
  {
    v2 = *(LPINIT_ONCE *)this;
    v2[2].Ptr = *(PVOID *)((char *)FileExplorerLogging::Instance() + 4);
    v3.Ptr = v2[1].Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    v2[4].Ptr = (PVOID)1;
    v4 = (void (__thiscall *)(FavoritesTelemetry *))*((_DWORD *)v3.Ptr + 1);
    if ( v4 == FavoritesTelemetry::Initialize )
      FavoritesTelemetry::Initialize((FavoritesTelemetry *)&v2[1]);
    else
      v4((FavoritesTelemetry *)&v2[1]);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)this, *(_DWORD *)(this + 4), (LPVOID)(*(_DWORD *)this + 4));
}
