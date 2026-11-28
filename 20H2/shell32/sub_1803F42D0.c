/*
 * XREFs of sub_1803F42D0 @ 0x1803F42D0
 * Callers:
 *     sub_1803F3F00 @ 0x1803F3F00 (sub_1803F3F00.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1803F35E8 @ 0x1803F35E8 (sub_1803F35E8.c)
 *     sub_1803F3840 @ 0x1803F3840 (sub_1803F3840.c)
 */

__int64 __fastcall sub_1803F42D0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), _DWORD *a3)
{
  __int64 *v6; // rdi
  int v7; // ebx
  int v8; // ecx

  *a3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 72));
  v6 = (__int64 *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 64) || (sub_18001D3AC((__int64 *)(a1 + 64)), v7 = sub_1803F35E8((_QWORD *)(a1 + 64)), v7 >= 0) )
  {
    if ( (v7 = sub_1803F3840(a2, *v6, *(_DWORD *)(a1 + 16), a3, 0LL), (unsigned int)(v7 + 2147023176) <= 7)
      && (v8 = 207, _bittest(&v8, v7 + 2147023176))
      || v7 == -2147220993
      || v7 == -2147220995
      || (unsigned int)(v7 + 2147418111) <= 0x121
      || v7 == -2146959354 )
    {
      sub_18001D3AC((__int64 *)(a1 + 64));
      v7 = sub_1803F35E8((_QWORD *)(a1 + 64));
      if ( v7 >= 0 )
        v7 = sub_1803F3840(a2, *v6, *(_DWORD *)(a1 + 16), a3, 0LL);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 72));
  return (unsigned int)v7;
}
