/*
 * XREFs of sub_180232124 @ 0x180232124
 * Callers:
 *     sub_1800790E0 @ 0x1800790E0 (sub_1800790E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022F110 @ 0x18022F110 (sub_18022F110.c)
 *     sub_180231680 @ 0x180231680 (sub_180231680.c)
 */

int __fastcall sub_180232124(__int64 a1, HMENU a2, int a3, int a4)
{
  __int64 v6; // rcx
  int result; // eax
  UINT v10; // edi
  int v11; // r14d
  int v12; // [rsp+40h] [rbp-99h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-91h] BYREF
  int v14; // [rsp+50h] [rbp-89h] BYREF
  __int64 v15; // [rsp+58h] [rbp-81h] BYREF
  _BYTE v16[16]; // [rsp+60h] [rbp-79h] BYREF
  WCHAR pszStr1[64]; // [rsp+70h] [rbp-69h] BYREF

  v6 = *(_QWORD *)(a1 + 120);
  v15 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64 *))(*(_QWORD *)v6 + 24LL))(
         v6,
         *(_QWORD *)(a1 + 152),
         *(_QWORD *)(a1 + 160),
         *(_QWORD *)(a1 + 128),
         14,
         0LL,
         &v15) >= 0
    && (int)sub_18022F110(v15, &v12) >= 0 )
  {
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F50C0, &stru_18060DAD0, &ppvOut) < 0 )
    {
      SetMenuDefaultItem(a2, a3 + v12, 0);
    }
    else
    {
      if ( (*(int (__fastcall **)(void *, int *, _BYTE *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v14, v16) >= 0 )
        SetMenuDefaultItem(a2, v12 + v14, 0);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  result = GetMenuDefaultItem(a2, 0x400u, 0);
  if ( result == -1 && (*(_DWORD *)(a1 + 1296) & 0x2000) == 0 )
  {
    v10 = 0;
    result = GetMenuItemCount(a2);
    v11 = result;
    if ( result > 0 )
    {
      while ( 1 )
      {
        result = sub_180231680(a1, a2, a3, a4, v10, pszStr1);
        if ( !result )
        {
          if ( pszStr1[0] )
          {
            result = StrCmpICW(pszStr1, L"openas");
            if ( !result )
              break;
          }
        }
        if ( (int)++v10 >= v11 )
          goto LABEL_17;
      }
      result = SetMenuDefaultItem(a2, v10, 0x400u);
    }
LABEL_17:
    if ( v10 == v11 )
    {
      result = GetMenuItemID(a2, 0);
      if ( (unsigned int)result >= *(_DWORD *)(a1 + 176) )
        return SetMenuDefaultItem(a2, 0, 0x400u);
    }
  }
  return result;
}
