/*
 * XREFs of ?_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z @ 0x1801D3528
 * Callers:
 *     ?_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z @ 0x1801D0ED8 (-_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1801D2FBC (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 * Callees:
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z @ 0x180024AC4 (-GetPropertyTypeFlags@@YA-AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_CanGroupBy(CDefView *this, const struct _tagpropertykey *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 67) + 64LL))(
    *((_QWORD *)this + 67),
    0LL,
    &GUID_9af64809_5864_4c26_a720_c1f78c086ee3,
    &v8);
  (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, int *))(**((_QWORD **)this + 163) + 152LL))(
    *((_QWORD *)this + 163),
    a2,
    &v9);
  v4 = v8;
  v5 = 1;
  if ( v8 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, const struct _tagpropertykey *))(*(_QWORD *)v8 + 24LL))(v8, a2) == 1 )
    {
LABEL_10:
      v4 = v8;
      goto LABEL_11;
    }
    v4 = v8;
  }
  if ( (v9 & 0x40000) != 0 )
  {
LABEL_11:
    v5 = 0;
    goto LABEL_12;
  }
  v6 = *(_QWORD *)&a2->fmtid.Data1 - PSGUID_FOLDER_COLUMNID;
  if ( *(_QWORD *)&a2->fmtid.Data1 == PSGUID_FOLDER_COLUMNID )
    v6 = *(_QWORD *)a2->fmtid.Data4 - 0x2319B0B80447F794LL;
  if ( v6 )
  {
    if ( (GetPropertyTypeFlags(a2, 8u) & 8) != 0 )
    {
      v4 = v8;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
LABEL_12:
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v5;
}
