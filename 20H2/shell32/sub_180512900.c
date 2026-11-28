/*
 * XREFs of sub_180512900 @ 0x180512900
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180512900(_DWORD *a1, unsigned int a2, HMENU a3, HMENU a4, __int64 a5)
{
  unsigned int v9; // r14d
  __int64 v10; // rbx
  __int64 v11; // rcx
  UINT MenuItemID; // ebx
  UINT v14; // ebx
  __int64 v15; // rax
  UINT *i; // rcx
  __int64 v17; // rcx
  __int64 v19; // rcx
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-68h] BYREF

  v9 = -2147467259;
  switch ( a2 )
  {
    case 0x2Bu:
    case 0x2Cu:
      MenuItemID = *((_DWORD *)a4 + 2);
      goto LABEL_18;
    case 0x117u:
      MenuItemID = GetMenuItemID(a3, 0);
      goto LABEL_18;
    case 0x11Fu:
      MenuItemID = (unsigned __int16)a3;
      if ( (BYTE2(a3) & 0x10) != 0 )
      {
        memset(&mii, 0, sizeof(mii));
        mii.cbSize = 80;
        mii.fMask = 2;
        if ( !GetMenuItemInfoW(a4, (unsigned __int16)a3, 1, &mii) )
          return v9;
        MenuItemID = mii.wID;
      }
LABEL_18:
      if ( MenuItemID < a1[15] )
        return v9;
      v14 = MenuItemID - a1[15];
      v15 = 0LL;
      if ( !a1[14] )
        return v9;
      for ( i = a1 + 16; v14 > *i; ++i )
      {
        v15 = (unsigned int)(v15 + 1);
        if ( (unsigned int)v15 >= a1[14] )
          return v9;
      }
      v17 = *(_QWORD *)&a1[2 * v15 + 42];
      if ( v17 )
      {
        return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, HMENU, HMENU, __int64))(*(_QWORD *)v17 + 56LL))(
                               v17,
                               a2,
                               a3,
                               a4,
                               a5);
      }
      else
      {
        v19 = *(_QWORD *)&a1[2 * v15 + 32];
        if ( !v19 || a5 )
          return v9;
        return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, HMENU, HMENU))(*(_QWORD *)v19 + 48LL))(
                               v19,
                               a2,
                               a3,
                               a4);
      }
  }
  if ( a2 != 288 )
    return v9;
  if ( !a5 )
    return v9;
  v10 = 0LL;
  if ( !a1[14] )
    return v9;
  while ( 1 )
  {
    v11 = *(_QWORD *)&a1[2 * v10 + 42];
    if ( v11 )
    {
      if ( !(*(unsigned int (__fastcall **)(__int64, __int64, HMENU, HMENU, __int64))(*(_QWORD *)v11 + 56LL))(
              v11,
              288LL,
              a3,
              a4,
              a5) )
        break;
    }
    v10 = (unsigned int)(v10 + 1);
    if ( (unsigned int)v10 >= a1[14] )
      return v9;
  }
  return 0LL;
}
