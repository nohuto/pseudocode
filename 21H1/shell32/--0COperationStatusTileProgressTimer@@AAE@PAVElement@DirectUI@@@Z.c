/*
 * XREFs of ??0COperationStatusTileProgressTimer@@AAE@PAVElement@DirectUI@@@Z @ 0x69B1B2A7
 * Callers:
 *     ?s_CreateInstance@COperationStatusTileProgressTimer@@SGJPAVElement@DirectUI@@PAPAV1@@Z @ 0x69B2D030 (-s_CreateInstance@COperationStatusTileProgressTimer@@SGJPAVElement@DirectUI@@PAPAV1@@Z.c)
 * Callees:
 *     <none>
 */

COperationStatusTileProgressTimer *__thiscall COperationStatusTileProgressTimer::COperationStatusTileProgressTimer(
        COperationStatusTileProgressTimer *this,
        struct DirectUI::Element *a2)
{
  ULONGLONG TickCount64; // rax
  COperationStatusTileProgressTimer *result; // eax

  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_QWORD *)this + 4) = GetTickCount64();
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  TickCount64 = GetTickCount64();
  *((double *)this + 8) = 0.0;
  *((double *)this + 9) = 0.5;
  *((_DWORD *)this + 12) = TickCount64;
  *((double *)this + 11) = 0.0;
  *((double *)this + 12) = 0.0;
  *((_DWORD *)this + 21) = 20;
  *((double *)this + 14) = 0.5;
  *((_DWORD *)this + 31) = 20;
  result = this;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_WORD *)this + 78) = 0;
  *((_BYTE *)this + 158) = 0;
  *((double *)this + 16) = 0.0;
  *((_DWORD *)this + 13) = HIDWORD(TickCount64);
  *((_DWORD *)this + 38) = 1;
  return result;
}
