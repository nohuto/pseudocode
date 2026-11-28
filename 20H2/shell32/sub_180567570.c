/*
 * XREFs of sub_180567570 @ 0x180567570
 * Callers:
 *     <none>
 * Callees:
 *     sub_180568BE4 @ 0x180568BE4 (sub_180568BE4.c)
 */

__int64 __fastcall sub_180567570(__int64 a1, _DWORD *a2, char a3)
{
  *a2 = 0;
  *(_BYTE *)(a1 + 592) = 1;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_180568BE4(a1, (_DWORD)a2, (unsigned int)L"CSlideshowWorker::StopWorkItem", 0, *a2, a3);
  return 0LL;
}
