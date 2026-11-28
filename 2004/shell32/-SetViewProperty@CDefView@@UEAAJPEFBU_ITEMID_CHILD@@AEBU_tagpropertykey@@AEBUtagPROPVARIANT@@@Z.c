/*
 * XREFs of ?SetViewProperty@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1801F0B70
 * Callers:
 *     ?_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z @ 0x1801FF7B4 (-_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::SetViewProperty(
        CDefView *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        const struct tagPROPVARIANT *a4)
{
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // r9
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 153);
  v8 = 0LL;
  v11 = 0LL;
  if ( v7 )
  {
    v9 = (**v7)(v7, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v11);
    v8 = v11;
  }
  else
  {
    v9 = -2147467259;
  }
  if ( v9 >= 0 )
    v9 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, const struct tagPROPVARIANT *))(*(_QWORD *)v8 + 80LL))(
           v8,
           a2,
           a3,
           a4);
  if ( v9 == -2147467262 )
    v9 = -2147467263;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
  return (unsigned int)v9;
}
