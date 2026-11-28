/*
 * XREFs of sub_18021463C @ 0x18021463C
 * Callers:
 *     sub_18020F004 @ 0x18020F004 (sub_18020F004.c)
 *     SHIsFileAvailableOffline @ 0x18021C4C0 (SHIsFileAvailableOffline.c)
 *     sub_1802658B4 @ 0x1802658B4 (sub_1802658B4.c)
 *     sub_180265A0C @ 0x180265A0C (sub_180265A0C.c)
 *     sub_18043C388 @ 0x18043C388 (sub_18043C388.c)
 *     sub_18043C524 @ 0x18043C524 (sub_18043C524.c)
 *     sub_18043C784 @ 0x18043C784 (sub_18043C784.c)
 *     sub_18052D8C0 @ 0x18052D8C0 (sub_18052D8C0.c)
 *     sub_18052DD9C @ 0x18052DD9C (sub_18052DD9C.c)
 * Callees:
 *     sub_180214D90 @ 0x180214D90 (sub_180214D90.c)
 *     sub_1802175A8 @ 0x1802175A8 (sub_1802175A8.c)
 */

__int64 __fastcall sub_18021463C(__int64 a1)
{
  int v2; // edi

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  *(_DWORD *)(a1 + 96) = GetCurrentThreadId();
  if ( (int)sub_1802175A8(a1, 0LL) < 0 )
  {
    v2 = 0;
  }
  else
  {
    v2 = sub_180214D90(a1, 1LL);
    if ( v2 >= 0 )
    {
      if ( WaitForSingleObject(*(HANDLE *)(a1 + 88), 0xFFFFFFFF) )
      {
        v2 = -2147467259;
      }
      else
      {
        CloseHandle(*(HANDLE *)(a1 + 88));
        *(_QWORD *)(a1 + 88) = 0LL;
      }
    }
  }
  *(_DWORD *)(a1 + 96) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  return (unsigned int)v2;
}
