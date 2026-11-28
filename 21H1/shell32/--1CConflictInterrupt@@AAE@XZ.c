/*
 * XREFs of ??1CConflictInterrupt@@AAE@XZ @ 0x69BD1090
 * Callers:
 *     ?Release@CConflictInterrupt@@UAGKXZ @ 0x69BD2F60 (-Release@CConflictInterrupt@@UAGKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CConflictInterrupt::~CConflictInterrupt(CConflictInterrupt *this)
{
  int v2; // ecx
  int v3; // ecx

  *(_DWORD *)this = &CConflictInterrupt::`vftable'{for `IConflictInterrupt'};
  *((_DWORD *)this + 1) = &CConflictInterrupt::`vftable'{for `IConflictInterruptFilter'};
  *((_DWORD *)this + 2) = &CConflictInterrupt::`vftable'{for `IConflictItemDataCallback'};
  v2 = *((_DWORD *)this + 9);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  v3 = *((_DWORD *)this + 8);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), *((_DWORD *)this + 8));
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 7);
}
