/*
 * XREFs of sub_140057484 @ 0x140057484
 * Callers:
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_140057780 @ 0x140057780 (sub_140057780.c)
 *     sub_14005786C @ 0x14005786C (sub_14005786C.c)
 *     sub_14005BF60 @ 0x14005BF60 (sub_14005BF60.c)
 *     sub_14005C2A0 @ 0x14005C2A0 (sub_14005C2A0.c)
 *     sub_14005C760 @ 0x14005C760 (sub_14005C760.c)
 *     sub_1400632E0 @ 0x1400632E0 (sub_1400632E0.c)
 *     sub_140063640 @ 0x140063640 (sub_140063640.c)
 * Callees:
 *     sub_14000DF40 @ 0x14000DF40 (sub_14000DF40.c)
 */

__int64 __fastcall sub_140057484(__int64 a1, int a2, const wchar_t *a3)
{
  DWORD v6; // esi
  __int64 result; // rax

  v6 = 0;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  if ( a2 && !*(_QWORD *)(a1 + 136) )
    v6 = sub_14000DF40(a3, (DWORD **)(a1 + 136));
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  result = *(_QWORD *)(a1 + 136);
  if ( !result )
  {
    SetLastError(v6);
    return *(_QWORD *)(a1 + 136);
  }
  return result;
}
