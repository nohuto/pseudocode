/*
 * XREFs of ?Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180071500
 * Callers:
 *     <none>
 * Callees:
 *     SHGetItemFromDataObject @ 0x1800715A0 (SHGetItemFromDataObject.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall COpenWithMenu::Initialize(
        COpenWithMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  __int64 v6; // rdx
  HRESULT result; // eax

  IUnknown_Set((IUnknown **)this + 10, a3);
  SafeRelease<IUpdatableItemSet>((char *)this + 72, v6);
  result = SHGetItemFromDataObject(
             (IDataObject *)a3,
             DOGIF_ONLY_IF_ONE,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             (void **)this + 9);
  if ( result >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 11));
    return (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, char *))(**((_QWORD **)this + 9) + 136LL))(
             *((_QWORD *)this + 9),
             &PKEY_ItemType,
             (char *)this + 88);
  }
  return result;
}
