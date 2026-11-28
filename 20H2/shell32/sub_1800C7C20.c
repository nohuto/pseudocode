/*
 * XREFs of sub_1800C7C20 @ 0x1800C7C20
 * Callers:
 *     sub_1801FF6FC @ 0x1801FF6FC (sub_1801FF6FC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C7C20(__int64 a1)
{
  HWND v3; // rcx

  if ( *(_DWORD *)(a1 + 1064) )
  {
    *(_DWORD *)(a1 + 1068) = 0;
    *(_DWORD *)(a1 + 1088) = 0;
    *(_DWORD *)(a1 + 1064) = 0;
    LocalFree(*(HLOCAL *)(a1 + 1080));
    v3 = *(HWND *)(a1 + 304);
    *(_QWORD *)(a1 + 1080) = 0LL;
    KillTimer(v3, 0xBuLL);
  }
  return 0LL;
}
