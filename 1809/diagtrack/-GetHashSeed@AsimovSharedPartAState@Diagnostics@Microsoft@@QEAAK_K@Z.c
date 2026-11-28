/*
 * XREFs of ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x18006128C
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800683A8 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1800D01C0 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetHashSeed(
        Microsoft::Diagnostics::AsimovSharedPartAState *this,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rsi
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  int v6; // ecx
  int v7; // eax

  v3 = a2 / (600000000 * (unsigned __int64)*(unsigned int *)(xmmword_180344F90 + 8));
  v4 = (Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 208);
  v5 = _Mtx_lock((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 208));
  if ( v5 )
    std::_Throw_C_error(v5);
  v6 = *((_DWORD *)this + 72);
  if ( v6 != (_DWORD)v3 && v6 != (_DWORD)v3 + 1 )
  {
    *((_DWORD *)this + 72) = v3;
    *((_QWORD *)this + 37) = 0LL;
    *((_QWORD *)this + 38) = 0LL;
  }
  v7 = _Mtx_unlock(v4);
  if ( v7 )
    std::_Throw_C_error(v7);
  return (unsigned int)v3;
}
