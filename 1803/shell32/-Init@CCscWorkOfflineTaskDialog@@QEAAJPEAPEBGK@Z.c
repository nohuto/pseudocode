/*
 * XREFs of ?Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z @ 0x1803B1104
 * Callers:
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x1803B0C04 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180057B84 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CCscWorkOfflineTaskDialog::Init(
        CCscWorkOfflineTaskDialog *this,
        const unsigned __int16 **a2,
        unsigned int a3)
{
  LPVOID v6; // rax
  unsigned int v7; // ebx
  signed int v8; // r10d
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  char *v12; // r8
  unsigned __int64 v13; // r9
  __int64 result; // rax

  v6 = CoTaskMemAlloc(8LL * a3);
  *((_QWORD *)this + 54) = v6;
  v7 = 0;
  v8 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    do
    {
      if ( v7 >= a3 )
        break;
      *(_QWORD *)(*((_QWORD *)this + 54) + 8LL * v7) = CoTaskMemAlloc(0x10uLL);
      v10 = *((_QWORD *)this + 54);
      v11 = *(_QWORD *)(v10 + 8LL * v7);
      if ( v11 )
      {
        v12 = (char *)a2[v7];
        v13 = -1LL;
        do
          ++v13;
        while ( *(_WORD *)&v12[2 * v13] );
        v8 = _AllocStringWorker<CTLocalAllocPolicy>(v11, v9, v12, v13, 1LL, *(wchar_t ***)(v10 + 8LL * v7));
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 54) + 8LL * v7) + 8LL) = 0;
      }
      else
      {
        v8 = -2147024882;
      }
      ++v7;
    }
    while ( v8 >= 0 );
  }
  result = (unsigned int)v8;
  *((_DWORD *)this + 110) = v7;
  return result;
}
