/*
 * XREFs of ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z @ 0x1801DD8F0
 * Callers:
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1801D2FBC (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z @ 0x1801D3E70 (-_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1801D4594 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C2A00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z @ 0x1801C4B98 (-GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?_AppendSortBuddies@CDefView@@AEAAXAEBU_tagpropertykey@@PEAUSORTCOLUMN@@IPEAI@Z @ 0x1801D2CDC (-_AppendSortBuddies@CDefView@@AEAAXAEBU_tagpropertykey@@PEAUSORTCOLUMN@@IPEAI@Z.c)
 */

__int64 __fastcall CDefView::_UpdateSortColumnArray(
        CDefView *this,
        const struct _tagpropertykey *a2,
        __int64 a3,
        struct SORTCOLUMN *a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v7; // ebx
  unsigned int v10; // r9d
  int v11; // r10d
  SORTDIRECTION *p_direction; // rdx
  int v13; // eax
  __int64 v14; // r9
  SORTDIRECTION DefaultSortDirection; // eax
  unsigned int v17; // [rsp+30h] [rbp-58h] BYREF
  int v18; // [rsp+34h] [rbp-54h] BYREF
  _BYTE v19[24]; // [rsp+38h] [rbp-50h] BYREF

  v7 = 0;
  if ( *a6 && (unsigned int)operator==((__int64)a2, (__int64)a4) )
  {
    if ( v11 && v10 )
    {
      p_direction = &a4->direction;
      do
      {
        if ( v7 >= 4 )
          break;
        v13 = -1;
        if ( *p_direction != 1 )
          v13 = 1;
        ++v7;
        *p_direction = v13;
        p_direction += 6;
      }
      while ( v7 < v10 );
    }
  }
  else
  {
    a4->propkey.fmtid = a2->fmtid;
    a4->propkey.pid = a2->pid;
    if ( (*(int (__fastcall **)(_QWORD, _BYTE *, int *))(**((_QWORD **)this + 163) + 24LL))(
           *((_QWORD *)this + 163),
           v19,
           &v18) >= 0
      && (unsigned int)operator==((__int64)v19, (__int64)a2) )
    {
      DefaultSortDirection = v18 != 0 ? 1 : -1;
    }
    else
    {
      DefaultSortDirection = GetDefaultSortDirection(a2);
    }
    a4->direction = DefaultSortDirection;
    v17 = 1;
    CDefView::_AppendSortBuddies(this, a2, a4, v14, &v17);
    v10 = v17;
  }
  *a6 = v10;
  return 0LL;
}
