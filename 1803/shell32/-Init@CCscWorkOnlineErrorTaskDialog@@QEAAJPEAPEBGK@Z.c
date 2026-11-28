/*
 * XREFs of ?Init@CCscWorkOnlineErrorTaskDialog@@QEAAJPEAPEBGK@Z @ 0x1803B11EC
 * Callers:
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1803B0E24 (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180057B84 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CCscWorkOnlineErrorTaskDialog::Init(
        CCscWorkOnlineErrorTaskDialog *this,
        const unsigned __int16 **a2,
        unsigned int a3)
{
  LPVOID v6; // rax
  unsigned int v7; // ebx
  unsigned int v8; // r10d
  unsigned __int64 v9; // r9
  char *v10; // r8
  int v11; // eax
  __int64 result; // rax

  v6 = CoTaskMemAlloc(8LL * a3);
  *((_QWORD *)this + 22) = v6;
  v7 = 0;
  v8 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    do
    {
      if ( v7 >= a3 )
        break;
      v9 = -1LL;
      v10 = (char *)a2[v7];
      do
        ++v9;
      while ( *(_WORD *)&v10[2 * v9] );
      v11 = _AllocStringWorker<CTLocalAllocPolicy>(
              v7,
              *((_QWORD *)this + 22) + 8LL * v7,
              v10,
              v9,
              1LL,
              (wchar_t **)(*((_QWORD *)this + 22) + 8LL * v7));
      ++v7;
      v8 = v11;
    }
    while ( v11 >= 0 );
  }
  result = v8;
  *((_DWORD *)this + 46) = v7;
  return result;
}
