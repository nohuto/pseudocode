/*
 * XREFs of sub_1803AF200 @ 0x1803AF200
 * Callers:
 *     sub_1803AFAB0 @ 0x1803AFAB0 (sub_1803AFAB0.c)
 * Callees:
 *     SHChangeNotification_Lock @ 0x1800AD960 (SHChangeNotification_Lock.c)
 *     SHChangeNotification_Unlock @ 0x1800B21B0 (SHChangeNotification_Unlock.c)
 *     sub_1803AF28C @ 0x1803AF28C (sub_1803AF28C.c)
 */

int __fastcall sub_1803AF200(__int64 a1, void *a2, DWORD a3)
{
  HANDLE v4; // rax
  void *v5; // rdi
  LPITEMIDLIST *pppidl; // [rsp+30h] [rbp-18h] BYREF
  LONG plEvent; // [rsp+68h] [rbp+20h] BYREF

  v4 = SHChangeNotification_Lock(a2, a3, &pppidl, &plEvent);
  v5 = v4;
  if ( v4 )
  {
    if ( (unsigned __int8)sub_1803AF28C(a1, (unsigned int)plEvent, *pppidl) )
    {
      *(_DWORD *)(a1 + 48) |= 4u;
      SetCoalescableTimer(*(HWND *)(a1 + 8), 1uLL, 0x1388u, 0LL, 0x3E8u);
    }
    LODWORD(v4) = SHChangeNotification_Unlock(v5);
  }
  return (int)v4;
}
