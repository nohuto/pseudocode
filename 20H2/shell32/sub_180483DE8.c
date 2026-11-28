/*
 * XREFs of sub_180483DE8 @ 0x180483DE8
 * Callers:
 *     sub_180483460 @ 0x180483460 (sub_180483460.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     SHChangeNotifyRegister @ 0x180049C30 (SHChangeNotifyRegister.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180422C18 @ 0x180422C18 (sub_180422C18.c)
 *     sub_180483894 @ 0x180483894 (sub_180483894.c)
 */

__int64 __fastcall sub_180483DE8(__int64 a1, const ITEMIDLIST *a2)
{
  int v4; // ebx
  HWND v5; // rcx
  ULONG v6; // eax
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-28h] BYREF

  v4 = sub_180422C18(a1 + 24);
  if ( v4 >= 0 )
  {
    v5 = *(HWND *)(a1 + 32);
    pshcne.fRecursive = 0;
    pshcne.pidl = a2;
    v6 = SHChangeNotifyRegister(v5, 32771, 67254303, 0x4D0u, 1, &pshcne);
    *(_DWORD *)(a1 + 48) = v6;
    if ( v6 )
    {
      return 0;
    }
    else
    {
      v4 = sub_180036360();
      if ( v4 < 0 )
        sub_180483894(a1);
    }
  }
  return (unsigned int)v4;
}
