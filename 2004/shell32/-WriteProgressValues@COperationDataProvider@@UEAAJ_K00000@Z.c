/*
 * XREFs of ?WriteProgressValues@COperationDataProvider@@UEAAJ_K00000@Z @ 0x18030A620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationDataProvider::WriteProgressValues(
        COperationDataProvider *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *((_QWORD *)this + 12) = a2;
  *((_QWORD *)this + 13) = a3;
  *((_QWORD *)this + 14) = a4;
  *((_QWORD *)this + 15) = a5;
  *((_QWORD *)this + 16) = a6;
  *((_QWORD *)this + 17) = a7;
  *((_DWORD *)this + 16) |= 4u;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return 0LL;
}
