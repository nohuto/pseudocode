/*
 * XREFs of ?NameSpace@CShellDispatch@@UEAAJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x180500E10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x1805018F0 (-CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x18050308C (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 *     VariantToIDList @ 0x180539300 (VariantToIDList.c)
 */

__int64 __fastcall CShellDispatch::NameSpace(CShellDispatch *this, struct tagVARIANT *a2, struct Folder **a3)
{
  signed int SafeForScripting; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  SafeForScripting = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
  {
    if ( (int)VariantToIDList(a2, &pv) < 0 )
    {
      return 1;
    }
    else
    {
      SafeForScripting = CFolder_Create(
                           0LL,
                           (const struct _ITEMIDLIST_RELATIVE *)pv,
                           0LL,
                           &GUID_bbcbde60_c3ff_11ce_8350_444553540000,
                           (void **)a3);
      if ( SafeForScripting >= 0 )
      {
        IUnknown_SetSite((IUnknown *)*a3, *((IUnknown **)this + 9));
        if ( *((_DWORD *)this + 4) )
          SafeForScripting = MakeSafeForScripting((struct IUnknown **)a3);
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)SafeForScripting;
}
