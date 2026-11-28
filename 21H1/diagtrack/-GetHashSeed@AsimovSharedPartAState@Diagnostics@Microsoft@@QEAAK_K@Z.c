/*
 * XREFs of ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x18012139C
 * Callers:
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801B3D80 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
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

  v3 = a2 / (600000000 * (unsigned __int64)*(unsigned int *)(*((_QWORD *)&xmmword_180380820 + 1) + 8LL));
  v4 = (Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 320);
  v5 = _Mtx_lock((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 320));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
    goto LABEL_6;
  }
  v6 = *((_DWORD *)this + 100);
  if ( v6 != (_DWORD)v3 )
    goto LABEL_7;
  while ( 1 )
  {
    v7 = _Mtx_unlock(v4);
    if ( !v7 )
      break;
LABEL_6:
    std::_Throw_C_error(v7);
LABEL_7:
    if ( v6 != (_DWORD)v3 + 1 )
    {
      *((_DWORD *)this + 100) = v3;
      *((_QWORD *)this + 51) = 0LL;
      *((_QWORD *)this + 52) = 0LL;
    }
  }
  return (unsigned int)v3;
}
