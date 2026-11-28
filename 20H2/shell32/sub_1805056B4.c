/*
 * XREFs of sub_1805056B4 @ 0x1805056B4
 * Callers:
 *     sub_1805031A0 @ 0x1805031A0 (sub_1805031A0.c)
 *     sub_180505760 @ 0x180505760 (sub_180505760.c)
 * Callees:
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_180504368 @ 0x180504368 (sub_180504368.c)
 *     sub_18052102C @ 0x18052102C (sub_18052102C.c)
 */

__int64 __fastcall sub_1805056B4(HWND hWnd, __int64 a2)
{
  unsigned int v3; // edi
  LONG_PTR WindowLongPtrW; // rax
  __int64 v5; // rbx
  unsigned int v6; // eax
  __int64 v7; // rcx

  v3 = -2147418113;
  if ( a2 == 1 )
  {
    v3 = 0;
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v5 = WindowLongPtrW;
    if ( (qword_1806DA480 & 1) != 0 )
    {
      v6 = sub_18052102C(*(_QWORD *)(WindowLongPtrW + 248));
      sub_1802019B4(v7, &stru_1806224D0, v6);
    }
    KillTimer(hWnd, 1uLL);
    if ( !*(_DWORD *)(v5 + 324) )
    {
      *(_DWORD *)(v5 + 324) = 1;
      v3 = sub_180504368(v5);
    }
    *(_DWORD *)(v5 + 320) = 1;
  }
  return v3;
}
