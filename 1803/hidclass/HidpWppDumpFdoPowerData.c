/*
 * XREFs of HidpWppDumpFdoPowerData @ 0x1C000D55C
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000D398 (HidpWppDumpFdo.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0015054 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     WPP_RECORDER_SF_qDDDDDDDDDDDLDLLLLLLLLDD @ 0x1C0002F7C (WPP_RECORDER_SF_qDDDDDDDDDDDLDLLLLLLLLDD.c)
 */

__int64 __fastcall HidpWppDumpFdoPowerData(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v4; // [rsp+20h] [rbp-128h]
  unsigned int v5; // [rsp+168h] [rbp+20h]

  v5 = a3[6];
  return WPP_RECORDER_SF_qDDDDDDDDDDDLDLLLLLLLLDD(
           a2,
           (v5 >> 2) & 1,
           (v5 >> 3) & 1,
           (v5 >> 4) & 3,
           v4,
           *(_QWORD *)a1,
           v5 & 1,
           (v5 & 2) != 0,
           (v5 & 4) != 0,
           (v5 & 8) != 0,
           (v5 >> 4) & 3,
           (v5 & 0x40) != 0,
           (v5 & 0x80) != 0,
           BYTE1(v5) & 1,
           (v5 & 0x200) != 0,
           (v5 & 0x400) != 0,
           (v5 & 0x800) != 0,
           *(_DWORD *)(a1 + 176),
           *(_BYTE *)(a1 + 1848),
           *(_DWORD *)(a1 + 268),
           *(_DWORD *)(a1 + 272),
           *a3 / 0x2710u,
           a3[1] / 0x2710u,
           a3[2] / 0x2710u,
           a3[3] / 0x2710u,
           a3[4] / 0x2710u,
           a3[5] / 0x2710u,
           a3[7],
           (v5 & 0x1000) != 0);
}
