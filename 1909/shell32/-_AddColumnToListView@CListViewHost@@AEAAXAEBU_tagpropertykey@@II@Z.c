/*
 * XREFs of ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x180062BC8
 * Callers:
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x180062830 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     IsFilteredByProperty @ 0x18006298C (IsFilteredByProperty.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180062B54 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180065B48 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_AddColumnToListView(
        CListViewHost *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        int a4)
{
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v12[8]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE *v13; // [rsp+40h] [rbp-C0h]
  _BYTE v14[8]; // [rsp+4Ch] [rbp-B4h] BYREF
  int v15; // [rsp+54h] [rbp-ACh]
  _BYTE v16[4]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v17[12]; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v18; // [rsp+68h] [rbp-98h] BYREF
  struct IListControlHost *v19[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v20[528]; // [rsp+80h] [rbp-80h] BYREF

  v18 = a3;
  memset_0(&v10, 0, 0x38uLL);
  v7 = *((_QWORD *)this + 125);
  v10 = 239;
  (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, _BYTE *, __int64))(*(_QWORD *)v7 + 136LL))(
    v7,
    a2,
    v20,
    260LL);
  v8 = *((_QWORD *)this + 125);
  v13 = v20;
  v15 = a4;
  (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, int *))(*(_QWORD *)v8 + 144LL))(v8, a2, &v11);
  (*(void (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, _BYTE *))(**((_QWORD **)this + 125) + 160LL))(
    *((_QWORD *)this + 125),
    0LL,
    a2,
    v12);
  (*(void (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, _BYTE *))(**((_QWORD **)this + 125) + 160LL))(
    *((_QWORD *)this + 125),
    2LL,
    a2,
    v16);
  (*(void (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, _BYTE *))(**((_QWORD **)this + 125) + 160LL))(
    *((_QWORD *)this + 125),
    1LL,
    a2,
    v17);
  (*(void (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, _BYTE *))(**((_QWORD **)this + 125) + 216LL))(
    *((_QWORD *)this + 125),
    0LL,
    a2,
    v14);
  if ( (v11 & 0x8000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 108) + 648LL))(
      *((_QWORD *)this + 108),
      2LL,
      2LL,
      0LL);
    v11 &= ~0x8000u;
  }
  if ( (unsigned int)IsFilteredByProperty(
                       *((const struct _ITEMIDLIST_ABSOLUTE **)this + 104),
                       *((_QWORD *)this + 100),
                       a2) )
    v11 |= 0x2000000u;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, int *, unsigned int *))(**((_QWORD **)this + 108) + 528LL))(
         *((_QWORD *)this + 108),
         v18,
         &v10,
         &v18) >= 0 )
  {
    if ( *((_DWORD *)this + 247) != 4 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 108) + 576LL))(
        *((_QWORD *)this + 108),
        v18,
        4294967294LL);
    CListViewHost::_UpdateArrangeFeedback(this);
    v19[0] = 0LL;
    if ( (int)CListViewHost::_GetHost(this, v19) >= 0 )
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v19[0] + 176LL))(v19[0]);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v9, &Shell32_DefView_AddColumn_Info);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v19);
  }
}
