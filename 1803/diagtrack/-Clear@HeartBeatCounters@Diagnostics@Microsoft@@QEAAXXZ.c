/*
 * XREFs of ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x180199FDC
 * Callers:
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$bitset@$06@4@_N@Z @ 0x1801992B0 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019A3B8 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeatCounters::Clear(Microsoft::Diagnostics::HeartBeatCounters *this)
{
  _QWORD *v2; // rax
  bool v3; // cf

  memset_0(this, 0, 0xC8uLL);
  v2 = (_QWORD *)((char *)this + 200);
  v3 = *((_QWORD *)this + 28) < 8uLL;
  *((_QWORD *)this + 27) = 0LL;
  if ( !v3 )
    v2 = (_QWORD *)*v2;
  *(_WORD *)v2 = 0;
  Microsoft::Diagnostics::ModeEstimator<std::wstring>::Clear((__int64)this + 232);
}
