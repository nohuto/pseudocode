/*
 * XREFs of ??0StartSnapshotActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802367B8
 * Callers:
 *     ??$make_unique@VStartSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18013DBE0 (--$make_unique@VStartSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSt.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::StartSnapshotActionDef *__fastcall Microsoft::Diagnostics::StartSnapshotActionDef::StartSnapshotActionDef(
        Microsoft::Diagnostics::StartSnapshotActionDef *this)
{
  Microsoft::Diagnostics::StartSnapshotActionDef *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  *((_BYTE *)this + 56) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 7LL;
  *((_WORD *)this + 32) = 0;
  *((_WORD *)this + 48) = 21;
  *(_QWORD *)this = &Microsoft::Diagnostics::StartSnapshotActionDef::`vftable';
  *((_QWORD *)this + 13) = 0LL;
  result = this;
  *((_BYTE *)this + 104) = 0;
  *((_BYTE *)this + 108) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 7LL;
  *((_WORD *)this + 56) = 0;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 7LL;
  *((_WORD *)this + 72) = 0;
  *((_QWORD *)this + 22) = 0LL;
  *((_WORD *)this + 92) = 0;
  return result;
}
