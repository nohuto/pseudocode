/*
 * XREFs of sub_1805572AC @ 0x1805572AC
 * Callers:
 *     sub_180557360 @ 0x180557360 (sub_180557360.c)
 * Callees:
 *     sub_18011D800 @ 0x18011D800 (sub_18011D800.c)
 *     sub_180556CCC @ 0x180556CCC (sub_180556CCC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805572AC(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  int v4; // ebx
  __int64 ProcessId; // rdi
  HANDLE Process; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  Process = 0LL;
  v3 = sub_180556CCC(a1, 0, &Process);
  v4 = 0;
  if ( v3 < 0 )
    v4 = v3;
  if ( v4 >= 0 )
  {
    ProcessId = GetProcessId(Process);
    v4 = twinapi_appcore_3(ProcessId, &unk_180626160);
    if ( v4 >= 0 )
      v4 = twinapi_appcore_2((unsigned int)ProcessId, &unk_180626160, &unk_180603F40, a2, -2LL);
  }
  sub_18011D800(&Process);
  return (unsigned int)v4;
}
