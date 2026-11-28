/*
 * XREFs of ?Detach@PropVariant@wil@@QEAA?AUtagPROPVARIANT@@XZ @ 0x180244318
 * Callers:
 *     ?ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z @ 0x18024425C (-ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z.c)
 *     ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18047374C (-GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@P.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x180112ABA (_invalid_parameter_noinfo.c)
 */

struct tagPROPVARIANT *__fastcall wil::PropVariant::Detach(
        BYTE **this,
        struct tagPROPVARIANT *__return_ptr retstr,
        __int64 a3)
{
  BYTE *v5; // xmm1_8

  if ( !retstr )
    goto LABEL_5;
  if ( !this )
  {
    *(_OWORD *)&retstr->vt = 0LL;
    retstr->bstrblobVal.pData = 0LL;
LABEL_5:
    *(_DWORD *)_o__errno(this, retstr, a3) = 22;
    invalid_parameter_noinfo();
    goto LABEL_6;
  }
  v5 = this[2];
  *(_OWORD *)&retstr->vt = *(_OWORD *)this;
  retstr->bstrblobVal.pData = v5;
LABEL_6:
  *(_OWORD *)this = 0LL;
  this[2] = 0LL;
  return retstr;
}
