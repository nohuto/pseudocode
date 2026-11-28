/*
 * XREFs of ?_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z @ 0x180194F24
 * Callers:
 *     ?SetExtendedTileViewProperties@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z @ 0x180186520 (-SetExtendedTileViewProperties@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?SetTileViewProperties@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z @ 0x180186AD0 (-SetTileViewProperties@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z.c)
 * Callees:
 *     InitPropVariantFromStringEx @ 0x180052B94 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SetColumnInfo@CDefView@@UEAAJAEBU_tagpropertykey@@PEBUCM_COLUMNINFO@@@Z @ 0x1801860B0 (-SetColumnInfo@CDefView@@UEAAJAEBU_tagpropertykey@@PEBUCM_COLUMNINFO@@@Z.c)
 *     ?SetViewProperty@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x180186C20 (-SetViewProperty@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CDefView::_SetTileViewProperties(
        CDefView *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        unsigned __int16 *a4)
{
  WCHAR *wszName; // rcx
  __int64 v9; // rdx
  WCHAR v10; // ax
  WCHAR *v11; // rax
  __int64 result; // rax
  unsigned int v13; // ebx
  _BYTE v14[8]; // [rsp+30h] [rbp-118h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-110h] BYREF
  CM_COLUMNINFO v16; // [rsp+50h] [rbp-F8h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, _BYTE *))(**((_QWORD **)this + 163) + 216LL))(
         *((_QWORD *)this + 163),
         0LL,
         a3,
         v14) >= 0 )
    goto LABEL_9;
  memset_0(&v16, 0, sizeof(v16));
  v16.cbSize = 184;
  v16.dwMask = 8;
  wszName = v16.wszName;
  v9 = 80LL;
  do
  {
    if ( v9 == -2147483566 )
      break;
    v10 = *(WCHAR *)((char *)wszName + (char *)L"TileView Columns" - (char *)v16.wszName);
    if ( !v10 )
      break;
    *wszName++ = v10;
    --v9;
  }
  while ( v9 );
  v11 = wszName - 1;
  if ( v9 )
    v11 = wszName;
  *v11 = 0;
  result = CDefView::SetColumnInfo((CDefView *)((char *)this + 16), a3, &v16);
  if ( (int)result >= 0 )
  {
LABEL_9:
    result = InitPropVariantFromStringEx(a4, 8LL, &pvar);
    if ( (int)result >= 0 )
    {
      v13 = CDefView::SetViewProperty((CDefView *)((char *)this + 8), a2, a3, &pvar);
      PropVariantClear(&pvar);
      return v13;
    }
  }
  return result;
}
