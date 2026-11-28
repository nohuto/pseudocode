/*
 * XREFs of ?Initialize@CBrowserProgressAggregator@@UEAAJPEAUHWND__@@IPEAUIUnknown@@@Z @ 0x18004F1E0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Create @ 0x180031520 (DSA_Create.c)
 */

HRESULT __fastcall CBrowserProgressAggregator::Initialize(
        CBrowserProgressAggregator *this,
        HWND a2,
        int a3,
        struct IUnknown *a4)
{
  HRESULT result; // eax
  HDSA v7; // rax
  __int64 v8; // rax

  *((_QWORD *)this + 12) = a2;
  *((_DWORD *)this + 26) = a3;
  result = CoCreateFreeThreadedMarshaler((LPUNKNOWN)this - 1, (LPUNKNOWN *)this + 7);
  if ( result >= 0 )
  {
    v7 = g_pfn_DSA_Create(16, 2);
    *((_QWORD *)this + 19) = v7;
    if ( v7
      && (v8 = SHCreateWorkerWindowW(CBrowserProgressAggregator::s_WndProc, -3LL, 0LL),
          (*((_QWORD *)this + 8) = v8) != 0LL) )
    {
      result = 0;
      *((_QWORD *)this + 16) = a4;
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
