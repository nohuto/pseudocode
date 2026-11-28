/*
 * XREFs of ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x180325CC0
 * Callers:
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x180322250 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1800A44CC (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1800A54BC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_6303bdb98b014513756cb7844297cea0___ @ 0x180325134 (DirectUI--SimpleTimer--SetHandler__lambda_6303bdb98b014513756cb7844297cea0___.c)
 */

__int64 __fastcall ProgressTile::StartDelayedAction(ProgressTile *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx
  void **v4; // rdi
  signed int v5; // edi
  ProgressTile *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (__int64)v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    *((_DWORD *)v2 + 5) = 0;
    *((_DWORD *)v2 + 4) = 1065353216;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = (void **)*((_QWORD *)this + 57);
  *((_QWORD *)this + 57) = 0LL;
  if ( v4 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v4);
    operator delete(v4[1]);
    operator delete(v4);
  }
  *((_QWORD *)this + 57) = v3;
  v5 = v3 == 0 ? 0x8007000E : 0;
  if ( v3 )
  {
    v7 = this;
    v5 = DirectUI::SimpleTimer::SetHandler__lambda_6303bdb98b014513756cb7844297cea0___(v3, &v7);
    if ( v5 >= 0 )
      DirectUI::SimpleTimer::DelayedStart(
        *((DirectUI::SimpleTimer **)this + 57),
        *(float *)(*((_QWORD *)this + 57) + 16LL));
  }
  return (unsigned int)v5;
}
