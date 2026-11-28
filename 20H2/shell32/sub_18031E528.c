/*
 * XREFs of sub_18031E528 @ 0x18031E528
 * Callers:
 *     sub_18031EA98 @ 0x18031EA98 (sub_18031EA98.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18031E528(__int64 a1, HMENU a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, UINT *a7)
{
  int v10; // ebx
  signed int v11; // edi
  int MenuItemCount; // esi
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszStr1[80]; // [rsp+A0h] [rbp-60h] BYREF

  *a7 = -1;
  if ( *(_DWORD *)(a1 + 112) )
  {
    v10 = -2147023728;
    v11 = 0;
    MenuItemCount = GetMenuItemCount(a2);
    if ( MenuItemCount > 0 )
    {
      do
      {
        if ( v10 >= 0 )
          break;
        memset(&mii, 0, sizeof(mii));
        mii.cbSize = 80;
        mii.fMask = 19;
        if ( GetMenuItemInfoW(a2, v11, 1024, &mii) )
        {
          if ( (mii.fType & 0x800) == 0 && (mii.wID & 0xFFFF0000) == 0 )
          {
            if ( mii.wID )
            {
              if ( (mii.fState & 3) == 0 )
              {
                memset(pszStr1, 0, sizeof(pszStr1));
                if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64, int, __int64, WCHAR *))(*(_QWORD *)a4 + 24LL))(
                       a4,
                       0LL,
                       a3,
                       a5,
                       15,
                       (unsigned __int16)(LOWORD(mii.wID) - 1) | 0x500000LL,
                       pszStr1) >= 0
                  && !StrCmpICW(pszStr1, *(LPCWSTR *)(a1 + 104)) )
                {
                  v10 = 0;
                  *a7 = mii.wID;
                }
              }
            }
          }
        }
        ++v11;
      }
      while ( v11 < MenuItemCount );
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v10;
}
