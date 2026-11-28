/*
 * XREFs of StmReduceSize @ 0x1800EC260
 * Callers:
 *     PerfpAddQueryItemToStream @ 0x1800ECCD0 (PerfpAddQueryItemToStream.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 */

void __fastcall StmReduceSize(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi
  __int64 *v4; // r8
  __int64 *v5; // rcx
  __int64 **v6; // rax
  __int64 *v7; // r9

  v2 = *(_DWORD *)(a1 + 28);
  while ( 1 )
  {
    v2 -= a2;
    if ( !v2 )
      break;
    v4 = *(__int64 **)(a1 + 16);
    if ( !*((_DWORD *)v4 + 5) )
    {
      v5 = (__int64 *)*v4;
      if ( *(__int64 **)(*v4 + 8) != v4 || (v6 = (__int64 **)v4[1], *v6 != v4) )
        __fastfail(3u);
      *v6 = v5;
      v5[1] = (__int64)v6;
      (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 40))(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 48));
      v4 = *(__int64 **)(a1 + 8);
      *(_QWORD *)(a1 + 16) = v4;
    }
    a2 = v2;
    v7 = v4;
    if ( v2 >= *((_DWORD *)v4 + 5) )
    {
      a2 = *((_DWORD *)v4 + 5);
      v7 = v4;
    }
    *((_DWORD *)v7 + 5) = *((_DWORD *)v4 + 5) - a2;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) += a2;
    *(_DWORD *)(a1 + 28) -= a2;
  }
}
