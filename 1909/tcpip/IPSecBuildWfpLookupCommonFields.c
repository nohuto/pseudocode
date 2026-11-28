/*
 * XREFs of IPSecBuildWfpLookupCommonFields @ 0x1C019B2FC
 * Callers:
 *     IPSecBuildWfpLookup @ 0x1C019B208 (IPSecBuildWfpLookup.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecBuildWfpLookupCommonFields(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        char a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 result; // rax

  *(_WORD *)a12 = 0;
  *(_DWORD *)(a12 + 4) = 0;
  *(_DWORD *)(a12 + 8) = 1;
  *(_BYTE *)(a12 + 16) = 6;
  *(_DWORD *)(a12 + 28) = 0;
  *(_WORD *)(a12 + 24) = 4;
  *(_DWORD *)(a12 + 32) = 2;
  *(_WORD *)(a12 + 40) = __ROR2__(a3, 8);
  *(_WORD *)(a12 + 48) = 5;
  *(_DWORD *)(a12 + 52) = 0;
  *(_DWORD *)(a12 + 56) = 2;
  *(_WORD *)(a12 + 64) = __ROR2__(a5, 8);
  *(_BYTE *)(a12 + 88) = a7;
  result = a9;
  *(_DWORD *)(a12 + 76) = 0;
  *(_WORD *)(a12 + 72) = 2;
  *(_DWORD *)(a12 + 80) = 1;
  *(_DWORD *)(a12 + 100) = 0;
  *(_QWORD *)(a12 + 112) = a9;
  *(_WORD *)(a12 + 96) = 6;
  *(_DWORD *)(a12 + 104) = 4;
  return result;
}
