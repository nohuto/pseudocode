/*
 * XREFs of sub_180566930 @ 0x180566930
 * Callers:
 *     <none>
 * Callees:
 *     sub_180568BE4 @ 0x180568BE4 (sub_180568BE4.c)
 */

__int64 __fastcall sub_180566930(__int64 a1, _DWORD *a2, char a3, __int64 a4)
{
  void *v5; // rcx

  *a2 = 0;
  v5 = *(void **)(a1 + 616);
  if ( v5 )
    CoTaskMemFree(v5);
  *(_QWORD *)(a1 + 616) = a4;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_180568BE4((_DWORD)v5, (_DWORD)a2, (unsigned int)L"CSlideshowWorker::BeginWallpaperChangeWorkItem", 0, *a2, a3);
  return 0LL;
}
