/*
 * XREFs of ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x1800A04D0
 * Callers:
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800A0374 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800A0B78 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800A0CF0 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     IsFilteredByProperty @ 0x1800A0D64 (IsFilteredByProperty.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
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
  __int64 v10; // r8
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE *v14; // [rsp+40h] [rbp-C0h]
  _BYTE v15[8]; // [rsp+4Ch] [rbp-B4h] BYREF
  int v16; // [rsp+54h] [rbp-ACh]
  _BYTE v17[4]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v18[12]; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v19; // [rsp+68h] [rbp-98h] BYREF
  struct IListControlHost *v20[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v21[528]; // [rsp+80h] [rbp-80h] BYREF

  v19 = a3;
  memset_0(&v11, 0, 0x38uLL);
  v7 = *((_QWORD *)this + 125);
  v11 = 239;
  (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, _BYTE *, __int64))(*(_QWORD *)v7 + 136LL))(
    v7,
    a2,
    v21,
    260LL);
  v8 = *((_QWORD *)this + 125);
  v14 = v21;
  v16 = a4;
  (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, int *))(*(_QWORD *)v8 + 144LL))(v8, a2, &v12);
  (*(void (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, _BYTE *))(**((_QWORD **)this + 125) + 160LL))(
    *((_QWORD *)this + 125),
    0LL,
    a2,
    v13);
  (*(void (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, _BYTE *))(**((_QWORD **)this + 125) + 160LL))(
    *((_QWORD *)this + 125),
    2LL,
    a2,
    v17);
  (*(void (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, _BYTE *))(**((_QWORD **)this + 125) + 160LL))(
    *((_QWORD *)this + 125),
    1LL,
    a2,
    v18);
  (*(void (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, _BYTE *))(**((_QWORD **)this + 125) + 216LL))(
    *((_QWORD *)this + 125),
    0LL,
    a2,
    v15);
  if ( (v12 & 0x8000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 108) + 648LL))(
      *((_QWORD *)this + 108),
      2LL,
      2LL,
      0LL);
    v12 &= ~0x8000u;
  }
  if ( (unsigned int)IsFilteredByProperty(*((_QWORD *)this + 104), *((_QWORD *)this + 100), a2) )
    v12 |= 0x2000000u;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, int *, unsigned int *))(**((_QWORD **)this + 108) + 528LL))(
         *((_QWORD *)this + 108),
         v19,
         &v11,
         &v19) >= 0 )
  {
    if ( *((_DWORD *)this + 247) != 4 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 108) + 576LL))(
        *((_QWORD *)this + 108),
        v19,
        4294967294LL);
    CListViewHost::_UpdateArrangeFeedback(this);
    v20[0] = 0LL;
    if ( (int)CListViewHost::_GetHost(this, v20) >= 0 )
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v20[0] + 176LL))(v20[0]);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v9, (__int64)&Shell32_DefView_AddColumn_Info, v10);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v20);
  }
}
