/*
 * XREFs of ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1801D2FBC
 * Callers:
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x1801C18B0 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 *     ?OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z @ 0x1801CA870 (-OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z.c)
 *     ?Rearrange@CDefView@@UEAAJ_J@Z @ 0x1801CBAE0 (-Rearrange@CDefView@@UEAAJ_J@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1801D4594 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x1801DA27C (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 * Callees:
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x180061FE0 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C2A00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z @ 0x1801C4B98 (-GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x1801D2E48 (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 *     ?_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z @ 0x1801D3528 (-_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z @ 0x1801D3E70 (-_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1801D4594 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x1801D67CC (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z @ 0x1801DD8F0 (-_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     IsStackableProperty @ 0x1804ED748 (IsStackableProperty.c)
 */

void __fastcall CDefView::_ArrangeByMode(__int64 a1, __int64 a2, const struct _tagpropertykey *a3, int a4)
{
  int v7; // r14d
  unsigned int v8; // r8d
  int ArrangeMode; // r12d
  unsigned int v10; // r15d
  int v11; // ebx
  GUID fmtid; // xmm0
  const struct _tagpropertykey *v13; // rdx
  int v14; // r8d
  bool v15; // zf
  __int64 v16; // rcx
  GUID v17; // xmm0
  bool v18; // zf
  int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // [rsp+20h] [rbp-A9h]
  unsigned int v22; // [rsp+30h] [rbp-99h] BYREF
  struct ISortColumnArray *v23; // [rsp+38h] [rbp-91h] BYREF
  int v24; // [rsp+40h] [rbp-89h] BYREF
  struct _tagpropertykey v25; // [rsp+48h] [rbp-81h] BYREF
  struct _tagpropertykey v26; // [rsp+60h] [rbp-69h] BYREF
  _BYTE v27[24]; // [rsp+78h] [rbp-51h] BYREF
  struct SORTCOLUMN v28; // [rsp+90h] [rbp-39h] BYREF

  v7 = 1;
  ArrangeMode = CDefView::_GetArrangeMode((CDefView *)a1);
  if ( a4 == 1 && !CDefView::_CanGroupBy((CDefView *)a1, a3) || a4 == 2 && !(unsigned int)IsStackableProperty(a3) )
    a4 = 0;
  v10 = 1;
  v23 = 0LL;
  memset(&v26, 0, sizeof(v26));
  memset(&v25, 0, sizeof(v25));
  if ( a4 )
  {
    v11 = a4 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
        goto LABEL_32;
      fmtid = a3->fmtid;
      v13 = (const struct _tagpropertykey *)&PKEY_DefaultGroupOrder;
      v14 = 0;
      v26.pid = a3->pid;
      v26.fmtid = fmtid;
      v15 = ArrangeMode == 2;
      goto LABEL_29;
    }
    v16 = *(_QWORD *)(a1 + 1216);
    if ( v16 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 376LL))(v16, 0LL);
    v17 = a3->fmtid;
    v25.pid = a3->pid;
    v25.fmtid = v17;
    CDefView::_GetCurrentSortColumnArray((CDefView *)a1, &v28, v8, &v22);
    if ( ArrangeMode == 1
      && (*(int (__fastcall **)(_QWORD, _BYTE *, int *))(**(_QWORD **)(a1 + 1304) + 24LL))(
           *(_QWORD *)(a1 + 1304),
           v27,
           &v24) >= 0
      && (unsigned int)operator==((__int64)a3, (__int64)v27) )
    {
      v10 = v24 == 0;
    }
    else
    {
      if ( v22 && (unsigned int)operator==((__int64)&v28, (__int64)a3) )
      {
        v10 = 0;
        v18 = v28.direction == 1;
      }
      else
      {
        v10 = 0;
        v18 = (unsigned int)GetDefaultSortDirection(&v25) == 1;
      }
      LOBYTE(v10) = v18;
      if ( ArrangeMode != 1 )
        goto LABEL_22;
    }
    if ( (unsigned int)operator==((__int64)a3, (__int64)v27) )
    {
LABEL_23:
      CDefView::_UpdateSortColumnArray((CDefView *)a1, a3, v7, &v28, v21, &v22);
      v19 = CreateSortColumnArray(0LL, &v28, v22, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v23);
      goto LABEL_30;
    }
LABEL_22:
    v7 = 0;
    goto LABEL_23;
  }
  if ( ArrangeMode == 1 )
  {
    CDefView::_DoColumnClicked((CDefView *)a1, a3);
    goto LABEL_32;
  }
  v20 = *(_QWORD *)(a1 + 1216);
  if ( v20 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 376LL))(v20, 0LL);
  v14 = 0;
  v13 = a3;
  v15 = ArrangeMode == 0;
LABEL_29:
  LOBYTE(v14) = v15;
  v19 = CDefView::_CreateSortColumnArray((CDefView *)a1, v13, v14, &v23);
LABEL_30:
  if ( v19 >= 0 )
    CDefView::_ApplyArrangeBy((CDefView *)a1, v23, &v25, v10, &v26);
LABEL_32:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v23);
}
