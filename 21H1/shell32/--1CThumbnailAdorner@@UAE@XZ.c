/*
 * XREFs of ??1CThumbnailAdorner@@UAE@XZ @ 0x698C58CB
 * Callers:
 *     ??_GCThumbnailAdorner@@UAEPAXI@Z @ 0x698C6070 (--_GCThumbnailAdorner@@UAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CThumbnailAdorner::~CThumbnailAdorner(CThumbnailAdorner *this)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 12);
  if ( v2 )
  {
    *((_DWORD *)this + 12) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 11);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 10);
  *(_DWORD *)this = &CAdornerBase::`vftable';
}
