/*
 * XREFs of sub_1803C038C @ 0x1803C038C
 * Callers:
 *     sub_1803C12F0 @ 0x1803C12F0 (sub_1803C12F0.c)
 * Callees:
 *     SHChangeNotifyRegister @ 0x180049C30 (SHChangeNotifyRegister.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803BFBE0 @ 0x1803BFBE0 (sub_1803BFBE0.c)
 *     sub_1803C0500 @ 0x1803C0500 (sub_1803C0500.c)
 */

__int64 __fastcall sub_1803C038C(__int64 a1, IUnknown *a2, int a3)
{
  HRESULT v6; // ebx
  ULONG v7; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  __int128 pshcne; // [rsp+38h] [rbp-18h] BYREF

  v6 = SHGetIDListFromObject(a2, &ppidl);
  if ( v6 >= 0 )
  {
    *(_QWORD *)&pshcne = ppidl;
    DWORD2(pshcne) = a3 != 0;
    v7 = SHChangeNotifyRegister(
           *(HWND *)(a1 + 24),
           (-DWORD2(pshcne) & 0x1000) + 40963,
           (-DWORD2(pshcne) & 0xFFFFD1D1) + 143391,
           0x401u,
           1,
           (const SHChangeNotifyEntry *)&pshcne);
    if ( v7 )
    {
      pshcne = 0LL;
      DWORD2(pshcne) = v7;
      v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int128 *))a2->lpVtbl[1].Release)(a2, 2147647488LL, &pshcne);
      if ( v6 >= 0 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
        if ( !(unsigned int)sub_1803C0500(a1, a2) )
        {
          if ( (unsigned int)sub_1800A25B0(*(_QWORD *)(a1 + 80), 0x7FFFFFFF, &pshcne) == -1 )
          {
            v6 = -2147024882;
          }
          else
          {
            v6 = 0;
            pshcne = 0LL;
          }
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
      }
      sub_1803BFBE0((__int64)&pshcne);
    }
    else
    {
      v6 = -2147467259;
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v6;
}
