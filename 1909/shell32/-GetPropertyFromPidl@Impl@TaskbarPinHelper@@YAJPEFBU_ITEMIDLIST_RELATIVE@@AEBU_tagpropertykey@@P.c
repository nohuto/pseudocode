/*
 * XREFs of ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18044E7C0
 * Callers:
 *     ?IsPlaceholderPin@TaskbarPinHelper@@YA_NPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18044F668 (-IsPlaceholderPin@TaskbarPinHelper@@YA_NPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?Detach@PropVariant@wil@@QEAA?AUtagPROPVARIANT@@XZ @ 0x18021DBC4 (-Detach@PropVariant@wil@@QEAA-AUtagPROPVARIANT@@XZ.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18044E70C (-GetPropertyFromIDList@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEB.c)
 */

__int64 __fastcall TaskbarPinHelper::Impl::GetPropertyFromPidl(
        TaskbarPinHelper::Impl *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  int v6; // edi
  __int64 v7; // r8
  __int64 v8; // r9
  struct tagPROPVARIANT v10; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF

  memset(&pvar, 0, sizeof(pvar));
  v6 = 0;
  a3->fmtid = 0uLL;
  *(_QWORD *)&a3->pid = 0LL;
  while ( 1 )
  {
    if ( !*(_WORD *)this )
      return 2147647531LL;
    pvar.vt = 0;
    if ( (int)CItemIDFactory<APPITEM,1397772353>::GetPropertyFromIDList((unsigned __int16 *)this, (DWORD)a2, &pvar) >= 0 )
      break;
    PropVariantClear(&pvar);
    ++v6;
    this = (TaskbarPinHelper::Impl *)((char *)this + *(unsigned __int16 *)this);
    if ( v6 >= 100 )
      return 2147647531LL;
  }
  *(struct tagPROPVARIANT *)&a3->fmtid.Data1 = *wil::PropVariant::Detach((BYTE **)&pvar, &v10, v7, v8);
  PropVariantClear(&pvar);
  return 0LL;
}
