/*
 * XREFs of ??$_InitializeContract@UProjectFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x18036F32C
 * Callers:
 *     ?_InitializeProjectContract@CDevicesFlow@@AEAAJXZ @ 0x180371BF0 (-_InitializeProjectContract@CDevicesFlow@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 */

__int64 __fastcall CDevicesFlow::_InitializeContract<ProjectFlow>(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  char *v5; // rax
  char *v6; // rdi
  void *v7; // rcx
  int v8; // ecx

  v2 = 0LL;
  if ( *(_QWORD *)a2 )
  {
    *(_BYTE *)(*(_QWORD *)a2 + 12LL) = 0;
  }
  else
  {
    v5 = (char *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      memset_0(v5, 0, 0x20uLL);
      *(_WORD *)v6 = 0;
      v6[2] = 0;
      *(_QWORD *)(v6 + 4) = 0LL;
      v6[12] = 0;
      *((_DWORD *)v6 + 4) = 0;
    }
    else
    {
      v6 = 0LL;
    }
    v7 = *(void **)a2;
    *(_QWORD *)a2 = 0LL;
    operator delete(v7);
    *(_QWORD *)a2 = v6;
    v8 = 0;
    if ( v6 )
    {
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
      v8 = -2147024882;
    }
    LODWORD(v2) = v8;
  }
  return (unsigned int)v2;
}
