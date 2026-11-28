/*
 * XREFs of ?ShowContextMenu@CListViewHost@@UEAAJPEBUtagPOINT@@@Z @ 0x18040C3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180079EF8 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::ShowContextMenu(CListViewHost *this, const struct tagPOINT *a2)
{
  HWND v3; // rcx
  HWND Focus; // rax
  int v6; // eax
  int v7; // ecx
  bool v8; // zf
  int v9; // eax
  __int64 v10; // r8
  int v11; // eax
  LONG v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int Host; // ebx
  __int64 v17; // rax
  int v18; // eax
  tagPOINT Points; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-40h] BYREF
  __int64 v23; // [rsp+48h] [rbp-38h] BYREF
  int v24; // [rsp+50h] [rbp-30h]
  int v25; // [rsp+54h] [rbp-2Ch]
  struct IListControlHost *v26; // [rsp+58h] [rbp-28h] BYREF
  LONG v27; // [rsp+60h] [rbp-20h] BYREF
  LONG v28; // [rsp+64h] [rbp-1Ch]
  int v29; // [rsp+68h] [rbp-18h]
  int v30; // [rsp+6Ch] [rbp-14h]

  v3 = (HWND)*((_QWORD *)this + 94);
  v21 = -1LL;
  if ( IsWindowVisible(v3) )
  {
    Focus = GetFocus();
    if ( !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 94), Focus) )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)this + 99) + 328LL))(
             *((_QWORD *)this + 99),
             v21,
             2LL,
             &v21);
      v7 = v21;
      if ( v6 < 0 )
        v7 = -1;
      LODWORD(v21) = v7;
    }
  }
  Points = 0LL;
  if ( a2 )
  {
    Points = *a2;
    goto LABEL_27;
  }
  v8 = (*((_DWORD *)this + 192) & 0x200) == 0;
  v22 = -1;
  if ( v8 )
    goto LABEL_15;
  v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 99) + 880LL))(
         *((_QWORD *)this + 99),
         &v22);
  v10 = v22;
  if ( v9 < 0 )
    v10 = 0xFFFFFFFFLL;
  v22 = v10;
  if ( (_DWORD)v10 == -1 )
  {
LABEL_15:
    if ( (_DWORD)v21 == -1 )
    {
      if ( (*((_BYTE *)this + 912) & 0x20) == 0
        || (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 99) + 752LL))(*((_QWORD *)this + 99), &v23) < 0
        || (int)v23 <= 0
        || (*(int (__fastcall **)(_QWORD, __int64, LONG *))(**((_QWORD **)this + 99) + 736LL))(
             *((_QWORD *)this + 99),
             1LL,
             &v27) < 0 )
      {
        goto LABEL_26;
      }
      Points.x = v27;
      v12 = v28;
      goto LABEL_25;
    }
    v13 = *((_QWORD *)this + 99);
    v23 = -1LL;
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v13 + 328LL))(v13, -1LL, 3LL, &v23);
    v14 = v23;
    v15 = *((_QWORD *)this + 99);
    if ( (_DWORD)v23 == -1 )
      v14 = v21;
    v23 = v14;
    if ( (*(int (__fastcall **)(__int64, __int64, __int64, LONG *))(*(_QWORD *)v15 + 280LL))(v15, v14, 1LL, &v27) < 0 )
      goto LABEL_26;
    Points.x = (v27 + v29) / 2;
    v11 = v28 + v30;
LABEL_14:
    v12 = v11 / 2;
LABEL_25:
    Points.y = v12;
    goto LABEL_26;
  }
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64 *))(**((_QWORD **)this + 99) + 808LL))(
         *((_QWORD *)this + 99),
         1LL,
         v10,
         2LL,
         &v23) >= 0 )
  {
    Points.x = ((int)v23 + v24) / 2;
    v11 = HIDWORD(v23) + v25;
    goto LABEL_14;
  }
LABEL_26:
  MapWindowPoints(*((HWND *)this + 94), 0LL, &Points, 1u);
LABEL_27:
  v26 = 0LL;
  Host = CListViewHost::_GetHost((CListViewHost *)((char *)this - 72), &v26);
  if ( Host >= 0 )
  {
    v17 = *(_QWORD *)v26;
    if ( (_DWORD)v21 == -1 )
      v18 = (*(__int64 (__fastcall **)(struct IListControlHost *, tagPOINT *))(v17 + 40))(v26, &Points);
    else
      v18 = (*(__int64 (__fastcall **)(struct IListControlHost *, tagPOINT *))(v17 + 32))(v26, &Points);
    Host = v18;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v26);
  return (unsigned int)Host;
}
