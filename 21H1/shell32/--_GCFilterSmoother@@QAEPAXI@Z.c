/*
 * XREFs of ??_GCFilterSmoother@@QAEPAXI@Z @ 0x69B1BD79
 * Callers:
 *     ?_Uninitialize@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2B377 (-_Uninitialize@COperationStatusTileRateChart@@AAEXXZ.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CFilterSmoother *__thiscall CFilterSmoother::`scalar deleting destructor'(CFilterSmoother *this, unsigned int a2)
{
  void *v3; // ecx
  void *v4; // ecx

  v3 = (void *)*((_DWORD *)this + 13);
  if ( v3 )
  {
    CTContainer_PolicyLocalMem::DestroyMem(v3);
    *((_DWORD *)this + 13) = 0;
  }
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 16) = 0;
  v4 = (void *)*((_DWORD *)this + 9);
  if ( v4 )
  {
    CTContainer_PolicyLocalMem::DestroyMem(v4);
    *((_DWORD *)this + 9) = 0;
  }
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 12) = 0;
  operator delete(this);
  return this;
}
