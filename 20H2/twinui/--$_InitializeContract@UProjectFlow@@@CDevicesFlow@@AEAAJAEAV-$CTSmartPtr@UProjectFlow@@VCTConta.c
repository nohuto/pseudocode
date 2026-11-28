/*
 * XREFs of ??$_InitializeContract@UProjectFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x180364850
 * Callers:
 *     ?_InitializeProjectContract@CDevicesFlow@@AEAAJXZ @ 0x180366F00 (-_InitializeProjectContract@CDevicesFlow@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDevicesFlow::_InitializeContract<ProjectFlow>(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int v5; // r8d
  _OWORD *v6; // rax
  _OWORD *v7; // rdi
  void *v8; // rcx

  v2 = 0LL;
  v5 = 0;
  if ( *(_QWORD *)a2 )
  {
    *(_BYTE *)(*(_QWORD *)a2 + 12LL) = 0;
  }
  else
  {
    v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      *v6 = 0LL;
      v6[1] = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = *(void **)a2;
    *(_QWORD *)a2 = 0LL;
    operator delete(v8);
    *(_QWORD *)a2 = v7;
    if ( v7 )
    {
      v5 = 0;
      do
      {
        *(_BYTE *)(v2 + *(_QWORD *)(a1 + 144)) = 1;
        ++v2;
      }
      while ( v2 < 2 );
      *(_BYTE *)(a1 + 128) = 1;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v5;
}
