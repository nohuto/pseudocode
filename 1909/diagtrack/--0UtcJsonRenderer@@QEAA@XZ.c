/*
 * XREFs of ??0UtcJsonRenderer@@QEAA@XZ @ 0x18005F720
 * Callers:
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x180133980 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     <none>
 */

UtcJsonRenderer *__fastcall UtcJsonRenderer::UtcJsonRenderer(UtcJsonRenderer *this)
{
  UtcJsonRenderer *result; // rax
  __int128 v2; // [rsp+0h] [rbp-18h]

  *(_QWORD *)&v2 = "\r\n";
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_BYTE *)this + 24) = 0;
  *((_BYTE *)this + 56) = 0;
  *((_QWORD *)&v2 + 1) = 2LL;
  *(_QWORD *)this = &UtcJsonRenderer::`vftable';
  result = this;
  *((_DWORD *)this + 12) = 2;
  *((_OWORD *)this + 2) = v2;
  return result;
}
