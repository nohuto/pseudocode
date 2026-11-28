/*
 * XREFs of ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x180062830
 * Callers:
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x1800769B8 (-_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x180078600 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x180062BC8 (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180065C3C (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x180076C3C (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_OnVisibleColumnsChanged(CListViewHost *this)
{
  __int64 v2; // rcx
  unsigned int ListViewColumnCount; // ebx
  unsigned int i; // ebx
  unsigned int v5; // r8d
  __int64 v6; // rax
  signed int v7; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8; // [rsp+38h] [rbp-48h] BYREF
  struct _tagpropertykey v9; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v10[2]; // [rsp+58h] [rbp-28h] BYREF
  int v11; // [rsp+68h] [rbp-18h]

  CListViewHost::_SetRedraw(this, 0);
  v2 = *((_QWORD *)this + 125);
  v8 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v2 + 120LL))(
         v2,
         1LL,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v8) >= 0 )
  {
    ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
    (*(void (__fastcall **)(__int64, signed int *))(*(_QWORD *)v8 + 24LL))(v8, &v7);
    while ( (--ListViewColumnCount & 0x80000000) == 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 108) + 536LL))(
        *((_QWORD *)this + 108),
        ListViewColumnCount);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 125) + 208LL))(
      *((_QWORD *)this + 125),
      0LL,
      0LL,
      v10);
    for ( i = 0; (int)i < v7; ++i )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v8 + 32LL))(v8, i, &v9) >= 0 )
      {
        if ( v9.pid != v11 )
          goto LABEL_8;
        v6 = *(_QWORD *)&v9.fmtid.Data1 - v10[0];
        if ( *(_QWORD *)&v9.fmtid.Data1 == v10[0] )
          v6 = *(_QWORD *)v9.fmtid.Data4 - v10[1];
        if ( v6 )
LABEL_8:
          v5 = i;
        else
          v5 = 0;
        CListViewHost::_AddColumnToListView(this, &v9, v5, i);
      }
    }
  }
  CListViewHost::_SetRedraw(this, 1);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
}
