/*
 * XREFs of ?Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z @ 0x180419A88
 * Callers:
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x1804195D4 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180035CF8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CCscWorkOfflineTaskDialog::Init(
        CCscWorkOfflineTaskDialog *this,
        const unsigned __int16 **a2,
        unsigned int a3)
{
  LPVOID v6; // rax
  unsigned int v7; // ebx
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  const unsigned __int16 *v12; // r8
  unsigned __int64 v13; // r9

  v6 = CoTaskMemAlloc(8LL * a3);
  *((_QWORD *)this + 54) = v6;
  v7 = 0;
  if ( v6 )
  {
    result = 0LL;
    do
    {
      if ( v7 >= a3 )
        break;
      *(_QWORD *)(*((_QWORD *)this + 54) + 8LL * v7) = CoTaskMemAlloc(0x10uLL);
      v10 = *((_QWORD *)this + 54);
      v11 = *(_QWORD *)(v10 + 8LL * v7);
      if ( v11 )
      {
        v12 = a2[v7];
        v13 = -1LL;
        do
          ++v13;
        while ( v12[v13] );
        result = _AllocStringWorker<CTLocalAllocPolicy>(v11, v9, v12, v13, 1LL, *(STRSAFE_LPWSTR **)(v10 + 8LL * v7));
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 54) + 8LL * v7) + 8LL) = 0;
      }
      else
      {
        result = 2147942414LL;
      }
      ++v7;
    }
    while ( (int)result >= 0 );
  }
  else
  {
    result = 2147942414LL;
  }
  *((_DWORD *)this + 110) = v7;
  return result;
}
