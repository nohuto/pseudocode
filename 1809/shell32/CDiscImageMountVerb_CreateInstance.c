/*
 * XREFs of CDiscImageMountVerb_CreateInstance @ 0x180366690
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x180107C40 (-Release@CExecuteCommandBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ??0CDiscImageMountVerb@@QEAA@XZ @ 0x180364954 (--0CDiscImageMountVerb@@QEAA@XZ.c)
 *     ?QueryInterface@CDiscImageMountVerb@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803661B0 (-QueryInterface@CDiscImageMountVerb@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDiscImageMountVerb_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  CDiscImageMountVerb *v5; // rax
  CDiscImageMountVerb *v6; // rbx
  CDiscImageMountVerb *v7; // rdi
  unsigned int Interface; // ebx

  *a3 = 0LL;
  v5 = (CDiscImageMountVerb *)operator new((DirectUI *)0x98, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x98uLL);
    v7 = CDiscImageMountVerb::CDiscImageMountVerb(v6);
  }
  else
  {
    v7 = 0LL;
  }
  Interface = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    Interface = CDiscImageMountVerb::QueryInterface(v7, a2, a3);
    CExecuteCommandBase::Release(v7);
  }
  return Interface;
}
